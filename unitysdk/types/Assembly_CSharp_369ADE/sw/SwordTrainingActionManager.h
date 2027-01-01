#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MICOBPAJFBF.h"

#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF608980)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF6074F0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF607860)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_SYNC_OFFSET UNITYSDK_OFFSET(0xF607900)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_CLEARALLHIGHLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xF607A80)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_GETACTIONDATAENUMERATOR_OFFSET UNITYSDK_OFFSET(0xF607BD0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_GETACTIONDATA_OFFSET UNITYSDK_OFFSET(0xF605060)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_CONFIRMSELECTEDACTIONS_OFFSET UNITYSDK_OFFSET(0xF607C90)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_UPDATEINFOAFTERSERVERCONFIRMSELECTEDACTIONS_OFFSET UNITYSDK_OFFSET(0xF6083F0)
#define RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_INITTRAININGACTIONINFOS_OFFSET UNITYSDK_OFFSET(0xF607540)

namespace RPG::Client::SwordTraining {
namespace offsets {
struct SwordTrainingActionManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78633u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllActionInfos = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF608980u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF6074F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF607860u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF607900u;
    static constexpr ::std::uintptr_t kRva_ClearAllHighlightState = 0xF607A80u;
    static constexpr ::std::uintptr_t kRva_GetActionDataEnumerator = 0xF607BD0u;
    static constexpr ::std::uintptr_t kRva_GetActionData = 0xF605060u;
    static constexpr ::std::uintptr_t kRva_ConfirmSelectedActions = 0xF607C90u;
    static constexpr ::std::uintptr_t kRva_UpdateInfoAfterServerConfirmSelectedActions = 0xF6083F0u;
    static constexpr ::std::uintptr_t kRva_m_InitTrainingActionInfos = 0xF607540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingActionManager_TypeDefinitionIndex = 78633u;
#pragma pack(push, 1)
class SwordTrainingActionManager : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::SwordTraining::SwordTrainingActionData*>* m_AllActionInfos; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF608980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF6074F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF607860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HFMLKIIOGBP*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF607900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HFMLKIIOGBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFMLKIIOGBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAllHighlightState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAllHighlightState { static constexpr ::std::uintptr_t rva = 0xF607A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllHighlightState"; using Fn = Fn_ClearAllHighlightState; };
    ::System::Void ClearAllHighlightState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_CLEARALLHIGHLIGHTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_CLEARALLHIGHLIGHTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActionDataEnumerator = ::MICOBPAJFBF (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionDataEnumerator { static constexpr ::std::uintptr_t rva = 0xF607BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActionDataEnumerator"; using Fn = Fn_GetActionDataEnumerator; };
    ::MICOBPAJFBF GetActionDataEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_GETACTIONDATAENUMERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MICOBPAJFBF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_GETACTIONDATAENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActionData = ::RPG::Client::SwordTraining::SwordTrainingActionData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActionData { static constexpr ::std::uintptr_t rva = 0xF605060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActionData"; using Fn = Fn_GetActionData; };
    ::RPG::Client::SwordTraining::SwordTrainingActionData* GetActionData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_GETACTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SwordTraining::SwordTrainingActionData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_GETACTIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConfirmSelectedActions = ::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingActionSelection*, const ::MethodInfo*);
    struct Hook_ConfirmSelectedActions { static constexpr ::std::uintptr_t rva = 0xF607C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConfirmSelectedActions"; using Fn = Fn_ConfirmSelectedActions; };
    ::System::Void ConfirmSelectedActions(::RPG::Client::SwordTraining::SwordTrainingActionSelection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_CONFIRMSELECTEDACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTraining::SwordTrainingActionSelection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_CONFIRMSELECTEDACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateInfoAfterServerConfirmSelectedActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateInfoAfterServerConfirmSelectedActions { static constexpr ::std::uintptr_t rva = 0xF6083F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInfoAfterServerConfirmSelectedActions"; using Fn = Fn_UpdateInfoAfterServerConfirmSelectedActions; };
    ::System::Void UpdateInfoAfterServerConfirmSelectedActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_UPDATEINFOAFTERSERVERCONFIRMSELECTEDACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_UPDATEINFOAFTERSERVERCONFIRMSELECTEDACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTrainingActionInfos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTrainingActionInfos { static constexpr ::std::uintptr_t rva = 0xF607540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTrainingActionInfos"; using Fn = Fn_m_InitTrainingActionInfos; };
    ::System::Void m_InitTrainingActionInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_INITTRAININGACTIONINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWORDTRAINING_SWORDTRAININGACTIONMANAGER_INITTRAININGACTIONINFOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingActionManager) == 0x18, "SwordTrainingActionManager size mismatch");
static_assert(offsetof(SwordTrainingActionManager, m_AllActionInfos) == 0x10, "SwordTrainingActionManager.m_AllActionInfos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SwordTraining
