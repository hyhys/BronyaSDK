#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BasePixAirPendingAction.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xEF557C0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_START_OFFSET UNITYSDK_OFFSET(0xEF557E0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_ONDIALOGEXIT_OFFSET UNITYSDK_OFFSET(0xEF55980)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_FINISH_OFFSET UNITYSDK_OFFSET(0xEF55A20)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_GET_NODECASE_OFFSET UNITYSDK_OFFSET(0xEF55AA0)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipShowUpgradeViewAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83974u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipList = 0x18u;
    static constexpr ::std::size_t kField_m_GameSession = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF557C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEF557E0u;
    static constexpr int kSlot_Start = 8;
    static constexpr ::std::uintptr_t kRva_m_OnDialogExit = 0xEF55980u;
    static constexpr ::std::uintptr_t kRva_Finish = 0xEF55A20u;
    static constexpr int kSlot_Finish = 9;
    static constexpr ::std::uintptr_t kRva_get_NodeCase = 0xEF55AA0u;
    static constexpr int kSlot_get_NodeCase = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipShowUpgradeViewAction_TypeDefinitionIndex = 83974u;
#pragma pack(push, 1)
class PixAirEquipShowUpgradeViewAction : public ::RPG::Client::PixAir::BasePixAirPendingAction {
public:
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipInstance*>* m_EquipList; // 0x18
    ::RPG::Client::PixAir::PixAirGameSession* m_GameSession; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirEquipInstance*>*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF557C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::RPG::Client::PixAir::PixAirEquipInstance*>* a1, ::RPG::Client::PixAir::PixAirGameSession* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PixAir::PixAirEquipInstance*>*, ::RPG::Client::PixAir::PixAirGameSession*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEF557E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnDialogExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDialogExit { static constexpr ::std::uintptr_t rva = 0xEF55980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDialogExit"; using Fn = Fn_m_OnDialogExit; };
    ::System::Void m_OnDialogExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_ONDIALOGEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_ONDIALOGEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0xEF55A20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Void Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_FINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_FINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_NodeCase = ::RPG::Client::PixAir::PixAirNodeCase (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeCase { static constexpr ::std::uintptr_t rva = 0xEF55AA0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_NodeCase"; using Fn = Fn_get_NodeCase; };
    ::RPG::Client::PixAir::PixAirNodeCase get_NodeCase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_GET_NODECASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirNodeCase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPSHOWUPGRADEVIEWACTION_GET_NODECASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PixAir::PixAirNodeCase CallVirtual_get_NodeCase() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PixAir::PixAirNodeCase>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipShowUpgradeViewAction) == 0x28, "PixAirEquipShowUpgradeViewAction size mismatch");
static_assert(offsetof(PixAirEquipShowUpgradeViewAction, m_EquipList) == 0x18, "PixAirEquipShowUpgradeViewAction.m_EquipList offset mismatch");
static_assert(offsetof(PixAirEquipShowUpgradeViewAction, m_GameSession) == 0x20, "PixAirEquipShowUpgradeViewAction.m_GameSession offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
