#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightPreparationPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE47A020)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_GET_REFDATA_OFFSET UNITYSDK_OFFSET(0xE47A000)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_SET_REFDATA_OFFSET UNITYSDK_OFFSET(0xE47A010)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE47A030)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE47A1E0)
#define RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_ONSTART_B_6_0_OFFSET UNITYSDK_OFFSET(0xE47A240)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipTrackGuideSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68299u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleUI = 0x20u;
    static constexpr ::std::size_t kField_m_RefData_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47A020u;
    static constexpr ::std::uintptr_t kRva_get_RefData = 0xE47A000u;
    static constexpr ::std::uintptr_t kRva_set_RefData = 0xE47A010u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE47A030u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE47A1E0u;
    static constexpr int kSlot_m_OnFinish = 7;
    static constexpr ::std::uintptr_t kRva_u_u_OnStart_b_u_6_0 = 0xE47A240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipTrackGuideSelectAction_TypeDefinitionIndex = 68299u;
#pragma pack(push, 1)
class GridFightEquipTrackGuideSelectAction : public ::RPG::Client::GridFightPreparationPendingAction {
public:
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x20
    ::Il2CppObject* m_RefData_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefData { static constexpr ::std::uintptr_t rva = 0xE47A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefData"; using Fn = Fn_get_RefData; };
    ::Il2CppObject* get_RefData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_GET_REFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_GET_REFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RefData { static constexpr ::std::uintptr_t rva = 0xE47A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefData"; using Fn = Fn_set_RefData; };
    ::System::Void set_RefData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_SET_REFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_SET_REFDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE47A030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE47A1E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_u_u_OnStart_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnStart_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xE47A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnStart>b__6_0"; using Fn = Fn_u_u_OnStart_b_u_6_0; };
    ::System::Void u_u_OnStart_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_ONSTART_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPTRACKGUIDESELECTACTION_ONSTART_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipTrackGuideSelectAction) == 0x30, "GridFightEquipTrackGuideSelectAction size mismatch");
static_assert(offsetof(GridFightEquipTrackGuideSelectAction, m_HandleUI) == 0x20, "GridFightEquipTrackGuideSelectAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightEquipTrackGuideSelectAction, m_RefData_k_u_BackingField) == 0x28, "GridFightEquipTrackGuideSelectAction.m_RefData_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
