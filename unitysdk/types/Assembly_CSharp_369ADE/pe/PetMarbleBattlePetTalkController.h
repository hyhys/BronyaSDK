#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEDF1B0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_CREATE_OFFSET UNITYSDK_OFFSET(0xEEDF100)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEEDF370)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_TRIGGERTALK_OFFSET UNITYSDK_OFFSET(0xEEDF4A0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xEEDF320)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ADDNTFHANDLERS_OFFSET UNITYSDK_OFFSET(0xEEDFFA0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONMARBLESHOWCHARGEUI_OFFSET UNITYSDK_OFFSET(0xEEE01C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONMARBLETRIGGERLAUNCHUI_OFFSET UNITYSDK_OFFSET(0xEEE02A0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONMARBLEBATTLETURNUPDATE_OFFSET UNITYSDK_OFFSET(0xEEE0380)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONPETMARBLESTARTTALK_OFFSET UNITYSDK_OFFSET(0xEEE0870)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_PICKSPEAKERENTITYIDFORTALK_OFFSET UNITYSDK_OFFSET(0xEEE0BE0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONPETMARBLESPECIALTALK_OFFSET UNITYSDK_OFFSET(0xEEE10D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONPETMARBLEBATTLESHOWSPECIALKILL_OFFSET UNITYSDK_OFFSET(0xEEE1190)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_GETORCREATETALKCONFIGBYTALK_OFFSET UNITYSDK_OFFSET(0xEEE0FA0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_GETORCREATETALKCONFIG_OFFSET UNITYSDK_OFFSET(0xEEDF520)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xEEE07E0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleBattlePetTalkController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78095u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TalkDict = 0x10u;
    static constexpr ::std::size_t kField_m_Random = 0x18u;
    static constexpr ::std::size_t kField_m_BondDict = 0x20u;
    static constexpr ::std::size_t kField_m_CurRound = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEDF1B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEDF100u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEEDF370u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_TriggerTalk = 0xEEDF4A0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEEDF320u;
    static constexpr ::std::uintptr_t kRva_m_AddNtfHandlers = 0xEEDFFA0u;
    static constexpr ::std::uintptr_t kRva_m_OnMarbleShowChargeUI = 0xEEE01C0u;
    static constexpr ::std::uintptr_t kRva_m_OnMarbleTriggerLaunchUI = 0xEEE02A0u;
    static constexpr ::std::uintptr_t kRva_m_OnMarbleBattleTurnUpdate = 0xEEE0380u;
    static constexpr ::std::uintptr_t kRva_m_OnPetMarbleStartTalk = 0xEEE0870u;
    static constexpr ::std::uintptr_t kRva_m_PickSpeakerEntityIdForTalk = 0xEEE0BE0u;
    static constexpr ::std::uintptr_t kRva_m_OnPetMarbleSpecialTalk = 0xEEE10D0u;
    static constexpr ::std::uintptr_t kRva_m_OnPetMarbleBattleShowSpecialKill = 0xEEE1190u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreateTalkConfigByTalk = 0xEEE0FA0u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreateTalkConfig = 0xEEDF520u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xEEE07E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleBattlePetTalkController_TypeDefinitionIndex = 78095u;
#pragma pack(push, 1)
class PetMarbleBattlePetTalkController : public ::Il2CppObject {
public:
    using PetMarbleBattlePetTalkConfig = ::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__u_u_c_u_DisplayClass14_0;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::RPG::GameCore::PetMarbleTalkTriggerType, ::Il2CppList<::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig*>*>*>* m_TalkDict; // 0x10
    ::System::Random* m_Random; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_BondDict; // 0x20
    ::std::uint8_t m_CurRound[0x8]; // 0x28 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEDF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PetMarble::PetMarbleBattlePetTalkController* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEDF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PetMarble::PetMarbleBattlePetTalkController* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleBattlePetTalkController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEEDF370u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerTalk = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PetMarbleTalkTriggerType, const ::MethodInfo*);
    struct Hook_TriggerTalk { static constexpr ::std::uintptr_t rva = 0xEEDF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerTalk"; using Fn = Fn_TriggerTalk; };
    ::System::Void TriggerTalk(::System::UInt32 a1, ::RPG::GameCore::PetMarbleTalkTriggerType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_TRIGGERTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::PetMarbleTalkTriggerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_TRIGGERTALK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEEDF320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNtfHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNtfHandlers { static constexpr ::std::uintptr_t rva = 0xEEDFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNtfHandlers"; using Fn = Fn_m_AddNtfHandlers; };
    ::System::Void m_AddNtfHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ADDNTFHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ADDNTFHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMarbleShowChargeUI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMarbleShowChargeUI { static constexpr ::std::uintptr_t rva = 0xEEE01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMarbleShowChargeUI"; using Fn = Fn_m_OnMarbleShowChargeUI; };
    ::System::Void m_OnMarbleShowChargeUI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONMARBLESHOWCHARGEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONMARBLESHOWCHARGEUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMarbleTriggerLaunchUI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMarbleTriggerLaunchUI { static constexpr ::std::uintptr_t rva = 0xEEE02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMarbleTriggerLaunchUI"; using Fn = Fn_m_OnMarbleTriggerLaunchUI; };
    ::System::Void m_OnMarbleTriggerLaunchUI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONMARBLETRIGGERLAUNCHUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONMARBLETRIGGERLAUNCHUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnMarbleBattleTurnUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMarbleBattleTurnUpdate { static constexpr ::std::uintptr_t rva = 0xEEE0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMarbleBattleTurnUpdate"; using Fn = Fn_m_OnMarbleBattleTurnUpdate; };
    ::System::Void m_OnMarbleBattleTurnUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONMARBLEBATTLETURNUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONMARBLEBATTLETURNUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPetMarbleStartTalk = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetMarbleStartTalk { static constexpr ::std::uintptr_t rva = 0xEEE0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetMarbleStartTalk"; using Fn = Fn_m_OnPetMarbleStartTalk; };
    ::System::Void m_OnPetMarbleStartTalk(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONPETMARBLESTARTTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONPETMARBLESTARTTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PickSpeakerEntityIdForTalk = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_PickSpeakerEntityIdForTalk { static constexpr ::std::uintptr_t rva = 0xEEE0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PickSpeakerEntityIdForTalk"; using Fn = Fn_m_PickSpeakerEntityIdForTalk; };
    ::System::UInt32 m_PickSpeakerEntityIdForTalk(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_PICKSPEAKERENTITYIDFORTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_PICKSPEAKERENTITYIDFORTALK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnPetMarbleSpecialTalk = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetMarbleSpecialTalk { static constexpr ::std::uintptr_t rva = 0xEEE10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetMarbleSpecialTalk"; using Fn = Fn_m_OnPetMarbleSpecialTalk; };
    ::System::Void m_OnPetMarbleSpecialTalk(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONPETMARBLESPECIALTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONPETMARBLESPECIALTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPetMarbleBattleShowSpecialKill = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPetMarbleBattleShowSpecialKill { static constexpr ::std::uintptr_t rva = 0xEEE1190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPetMarbleBattleShowSpecialKill"; using Fn = Fn_m_OnPetMarbleBattleShowSpecialKill; };
    ::System::Void m_OnPetMarbleBattleShowSpecialKill(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONPETMARBLEBATTLESHOWSPECIALKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_ONPETMARBLEBATTLESHOWSPECIALKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrCreateTalkConfigByTalk = ::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetOrCreateTalkConfigByTalk { static constexpr ::std::uintptr_t rva = 0xEEE0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreateTalkConfigByTalk"; using Fn = Fn_m_GetOrCreateTalkConfigByTalk; };
    ::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig* m_GetOrCreateTalkConfigByTalk(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_GETORCREATETALKCONFIGBYTALK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_GETORCREATETALKCONFIGBYTALK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetOrCreateTalkConfig = ::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig* (*)(void*, ::System::UInt32, ::RPG::GameCore::PetMarbleTalkTriggerType, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetOrCreateTalkConfig { static constexpr ::std::uintptr_t rva = 0xEEDF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreateTalkConfig"; using Fn = Fn_m_GetOrCreateTalkConfig; };
    ::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig* m_GetOrCreateTalkConfig(::System::UInt32 a1, ::RPG::GameCore::PetMarbleTalkTriggerType a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_GETORCREATETALKCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig* (*)(void*, ::System::UInt32, ::RPG::GameCore::PetMarbleTalkTriggerType, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_GETORCREATETALKCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::MarbleModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xEEE07E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::MarbleModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleBattlePetTalkController) == 0x30, "PetMarbleBattlePetTalkController size mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController, m_TalkDict) == 0x10, "PetMarbleBattlePetTalkController.m_TalkDict offset mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController, m_Random) == 0x18, "PetMarbleBattlePetTalkController.m_Random offset mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController, m_BondDict) == 0x20, "PetMarbleBattlePetTalkController.m_BondDict offset mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController, m_CurRound) == 0x28, "PetMarbleBattlePetTalkController.m_CurRound offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
