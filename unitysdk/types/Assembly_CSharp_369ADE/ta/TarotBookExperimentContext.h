#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF654B60)
#define RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_GET_ISFIRSTTIME_OFFSET UNITYSDK_OFFSET(0xF654B00)
#define RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_MARKHASFINISHED_OFFSET UNITYSDK_OFFSET(0xF654E70)
#define RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_GETALLSENTENCES_OFFSET UNITYSDK_OFFSET(0xF654F00)
#define RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_INITDATA_OFFSET UNITYSDK_OFFSET(0xF654BC0)

namespace RPG::Client {
namespace offsets {
struct TarotBookExperimentContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71209u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SentenceData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF654B60u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstTime = 0xF654B00u;
    static constexpr ::std::uintptr_t kRva_MarkHasFinished = 0xF654E70u;
    static constexpr ::std::uintptr_t kRva_GetAllSentences = 0xF654F00u;
    static constexpr ::std::uintptr_t kRva_m_InitData = 0xF654BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookExperimentContext_TypeDefinitionIndex = 71209u;
#pragma pack(push, 1)
class TarotBookExperimentContext : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TarotExperimentSentence*>* m_SentenceData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF654B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstTime { static constexpr ::std::uintptr_t rva = 0xF654B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstTime"; using Fn = Fn_get_IsFirstTime; };
    ::System::Boolean get_IsFirstTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_GET_ISFIRSTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_GET_ISFIRSTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkHasFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHasFinished { static constexpr ::std::uintptr_t rva = 0xF654E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHasFinished"; using Fn = Fn_MarkHasFinished; };
    ::System::Void MarkHasFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_MARKHASFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_MARKHASFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllSentences = ::Il2CppList<::RPG::Client::TarotExperimentSentence*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllSentences { static constexpr ::std::uintptr_t rva = 0xF654F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSentences"; using Fn = Fn_GetAllSentences; };
    ::Il2CppList<::RPG::Client::TarotExperimentSentence*>* GetAllSentences(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_GETALLSENTENCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TarotExperimentSentence*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_GETALLSENTENCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitData { static constexpr ::std::uintptr_t rva = 0xF654BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitData"; using Fn = Fn_m_InitData; };
    ::System::Void m_InitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_INITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKEXPERIMENTCONTEXT_INITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookExperimentContext) == 0x18, "TarotBookExperimentContext size mismatch");
static_assert(offsetof(TarotBookExperimentContext, m_SentenceData) == 0x10, "TarotBookExperimentContext.m_SentenceData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
