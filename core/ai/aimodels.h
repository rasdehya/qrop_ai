/*
 * Available AI models configuration
 * Based on OpenRouter free models
 */

#ifndef AIMODELS_H
#define AIMODELS_H

#include <QMap>
#include <QStringList>

struct AIModel {
    QString id;
    QString name;
    QString provider;
    bool isFree;
    QString description;
};

class AIModels
{
public:
    static QList<AIModel> getAllModels() {
        return {
            // Anthropic
            { "anthropic/claude-3.5-sonnet", "Claude 3.5 Sonnet", "Anthropic", true, "Latest Claude model" },
            { "anthropic/claude-3-haiku", "Claude 3 Haiku", "Anthropic", true, "Fast and efficient" },
            
            // Meta (Llama)
            { "meta-llama/llama-3.3-70b-instruct", "Llama 3.3 70B", "Meta", true, "Powerful open model" },
            { "meta-llama/llama-3.1-8b-instruct", "Llama 3.1 8B", "Meta", true, "Efficient open model" },
            { "meta-llama/llama-3.1-70b-instruct", "Llama 3.1 70B", "Meta", true, "Large efficient model" },
            
            // Mistral
            { "mistralai/mistral-7b-instruct", "Mistral 7B", "Mistral", true, "Fast French support" },
            { "mistralai/mixtral-8x7b-instruct", "Mixtral 8x7B", "Mistral", true, "Mixture of experts" },
            
            // Google
            { "google/gemma-2-9b-it", "Gemma 2 9B", "Google", true, "Google's efficient model" },
            
            // OpenAI (not free)
            { "openai/gpt-4o", "GPT-4o", "OpenAI", false, "OpenAI's flagship model" },
            { "openai/gpt-4o-mini", "GPT-4o Mini", "OpenAI", false, "Fast GPT-4" },
            
            // Others
            { "qwen/qwen-2.5-72b-instruct", "Qwen 2.5 72B", "Qwen", true, "Alibaba's powerful model" },
            { "cognitivecomputations/dolphin-mixtral-8x7b", "Dolphin Mixtral", "Mistral", true, "Fine-tuned Mixtral" }
        };
    }

    static QList<AIModel> getFreeModels() {
        QList<AIModel> all = getAllModels();
        QList<AIModel> free;
        for (const AIModel &model : all) {
            if (model.isFree) {
                free.append(model);
            }
        }
        return free;
    }

    static QStringList getFreeModelIds() {
        QList<AIModel> free = getFreeModels();
        QStringList ids;
        for (const AIModel &model : free) {
            ids.append(model.id);
        }
        return ids;
    }
    
    static QStringList getFreeModelNames() {
        QList<AIModel> free = getFreeModels();
        QStringList names;
        for (const AIModel &model : free) {
            names.append(model.name);
        }
        return names;
    }
};

#endif // AIMODELS_H
