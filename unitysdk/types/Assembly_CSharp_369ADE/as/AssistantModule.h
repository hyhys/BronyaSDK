#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ASSISTANTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8EDC90)
#define RPG_CLIENT_ASSISTANTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD8EC5D0)
#define RPG_CLIENT_ASSISTANTMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8ECB90)
#define RPG_CLIENT_ASSISTANTMODULE_GETASSISTANTTIPSSHOWCASEDATA_OFFSET UNITYSDK_OFFSET(0xD8ECC90)
#define RPG_CLIENT_ASSISTANTMODULE_GETASSISTANTTIPSDATA_OFFSET UNITYSDK_OFFSET(0xD8ECD40)
#define RPG_CLIENT_ASSISTANTMODULE_GETSHOWCASEALLTIPS_OFFSET UNITYSDK_OFFSET(0xD8ECDF0)
#define RPG_CLIENT_ASSISTANTMODULE_GETSHOWTIPS_OFFSET UNITYSDK_OFFSET(0xD8ED9D0)
#define RPG_CLIENT_ASSISTANTMODULE_INITTIPSDATADICT_OFFSET UNITYSDK_OFFSET(0xD8EC630)
#define RPG_CLIENT_ASSISTANTMODULE_INITTIPSSHOWCASEDATADICT_OFFSET UNITYSDK_OFFSET(0xD8EC8E0)

namespace RPG::Client {
namespace offsets {
struct AssistantModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65027u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TipsShowCaseDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_TipsDataDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8EDC90u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8EC5D0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD8ECB90u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_GetAssistantTipsShowCaseData = 0xD8ECC90u;
    static constexpr ::std::uintptr_t kRva_GetAssistantTipsData = 0xD8ECD40u;
    static constexpr ::std::uintptr_t kRva_GetShowCaseAllTips = 0xD8ECDF0u;
    static constexpr ::std::uintptr_t kRva_GetShowTips = 0xD8ED9D0u;
    static constexpr ::std::uintptr_t kRva_m_InitTipsDataDict = 0xD8EC630u;
    static constexpr ::std::uintptr_t kRva_m_InitTipsShowCaseDataDict = 0xD8EC8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssistantModule_TypeDefinitionIndex = 65027u;
#pragma pack(push, 1)
class AssistantModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AssistantTipShowCaseData*>* m_TipsShowCaseDataDict; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::AssistantTipsData*>* m_TipsDataDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8EDC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTANTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTANTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8EC5D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTANTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTANTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD8ECB90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTANTMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTANTMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetAssistantTipsShowCaseData = ::RPG::Client::AssistantTipShowCaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAssistantTipsShowCaseData { static constexpr ::std::uintptr_t rva = 0xD8ECC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssistantTipsShowCaseData"; using Fn = Fn_GetAssistantTipsShowCaseData; };
    ::RPG::Client::AssistantTipShowCaseData* GetAssistantTipsShowCaseData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTANTMODULE_GETASSISTANTTIPSSHOWCASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssistantTipShowCaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTANTMODULE_GETASSISTANTTIPSSHOWCASEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAssistantTipsData = ::RPG::Client::AssistantTipsData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAssistantTipsData { static constexpr ::std::uintptr_t rva = 0xD8ECD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssistantTipsData"; using Fn = Fn_GetAssistantTipsData; };
    ::RPG::Client::AssistantTipsData* GetAssistantTipsData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTANTMODULE_GETASSISTANTTIPSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssistantTipsData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTANTMODULE_GETASSISTANTTIPSDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShowCaseAllTips = ::Il2CppList<::RPG::Client::AssistantTipsData*>* (*)(void*, ::RPG::GameCore::AssistantShowCaseType, const ::MethodInfo*);
    struct Hook_GetShowCaseAllTips { static constexpr ::std::uintptr_t rva = 0xD8ECDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowCaseAllTips"; using Fn = Fn_GetShowCaseAllTips; };
    ::Il2CppList<::RPG::Client::AssistantTipsData*>* GetShowCaseAllTips(::RPG::GameCore::AssistantShowCaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTANTMODULE_GETSHOWCASEALLTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AssistantTipsData*>* (*)(void*, ::RPG::GameCore::AssistantShowCaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTANTMODULE_GETSHOWCASEALLTIPS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShowTips = ::RPG::Client::AssistantTipsData* (*)(void*, ::RPG::GameCore::AssistantShowCaseType, const ::MethodInfo*);
    struct Hook_GetShowTips { static constexpr ::std::uintptr_t rva = 0xD8ED9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowTips"; using Fn = Fn_GetShowTips; };
    ::RPG::Client::AssistantTipsData* GetShowTips(::RPG::GameCore::AssistantShowCaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTANTMODULE_GETSHOWTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssistantTipsData* (*)(void*, ::RPG::GameCore::AssistantShowCaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTANTMODULE_GETSHOWTIPS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitTipsDataDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTipsDataDict { static constexpr ::std::uintptr_t rva = 0xD8EC630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTipsDataDict"; using Fn = Fn_m_InitTipsDataDict; };
    ::System::Void m_InitTipsDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTANTMODULE_INITTIPSDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTANTMODULE_INITTIPSDATADICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTipsShowCaseDataDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTipsShowCaseDataDict { static constexpr ::std::uintptr_t rva = 0xD8EC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTipsShowCaseDataDict"; using Fn = Fn_m_InitTipsShowCaseDataDict; };
    ::System::Void m_InitTipsShowCaseDataDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSISTANTMODULE_INITTIPSSHOWCASEDATADICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSISTANTMODULE_INITTIPSSHOWCASEDATADICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssistantModule) == 0x20, "AssistantModule size mismatch");
static_assert(offsetof(AssistantModule, m_TipsShowCaseDataDict) == 0x10, "AssistantModule.m_TipsShowCaseDataDict offset mismatch");
static_assert(offsetof(AssistantModule, m_TipsDataDict) == 0x18, "AssistantModule.m_TipsDataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
