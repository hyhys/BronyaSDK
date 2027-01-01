#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB3420)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDDB3570)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_INITCHIMERALIST_OFFSET UNITYSDK_OFFSET(0xDDB38A0)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDDB3BE0)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_DESTROYCHIMERACONTROL_OFFSET UNITYSDK_OFFSET(0xDDB3D50)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_B_3_0_OFFSET UNITYSDK_OFFSET(0xDDB3EA0)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_B_3_1_OFFSET UNITYSDK_OFFSET(0xDDB3F50)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_B_3_2_OFFSET UNITYSDK_OFFSET(0xDDB4000)

namespace RPG::Client::ChimeraDuel {
namespace offsets {
struct ChimeraDuelBattleWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86692u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChimeraControlMap = 0x68u;
    static constexpr ::std::size_t kField_m_BtnSwitchAutoMode = 0x70u;
    static constexpr ::std::size_t kField_m_BtnExit = 0x78u;
    static constexpr ::std::size_t kField_m_BtnApplyAccelerate = 0x80u;
    static constexpr ::std::size_t kField_m_DynamicControlMeta = 0x88u;
    static constexpr ::std::size_t kField_m_ChimeraMetaIndex = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB3420u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDDB3570u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
    static constexpr ::std::uintptr_t kRva_m_InitChimeraList = 0xDDB38A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDDB3BE0u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_DestroyChimeraControl = 0xDDB3D50u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_3_0 = 0xDDB3EA0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_3_1 = 0xDDB3F50u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBindViewModel_b_u_3_2 = 0xDDB4000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattleWindow_TypeDefinitionIndex = 86692u;
#pragma pack(push, 1)
class ChimeraDuelBattleWindow : public ::Sofa::BaseSofaWindow {
public:
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::ChimeraDuel::ChimeraDuelBattleChimeraControl*>* m_ChimeraControlMap; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnSwitchAutoMode; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnExit; // 0x78
    ::RPG::Client::AnimatorButton* m_BtnApplyAccelerate; // 0x80
    ::RPG::Client::PrefabLoadMeta* m_DynamicControlMeta; // 0x88
    ::System::Int32 m_ChimeraMetaIndex; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuel::ChimeraDuelBattleViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB3420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ChimeraDuel::ChimeraDuelBattleViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuel::ChimeraDuelBattleViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDDB3570u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_InitChimeraList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitChimeraList { static constexpr ::std::uintptr_t rva = 0xDDB38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChimeraList"; using Fn = Fn_m_InitChimeraList; };
    ::System::Void m_InitChimeraList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_INITCHIMERALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_INITCHIMERALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDDB3BE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_DestroyChimeraControl = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DestroyChimeraControl { static constexpr ::std::uintptr_t rva = 0xDDB3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyChimeraControl"; using Fn = Fn_DestroyChimeraControl; };
    ::System::Void DestroyChimeraControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_DESTROYCHIMERACONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_DESTROYCHIMERACONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_3_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xDDB3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__3_0"; using Fn = Fn_u_u_OnBindViewModel_b_u_3_0; };
    ::System::Void u_u_OnBindViewModel_b_u_3_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_3_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xDDB3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__3_1"; using Fn = Fn_u_u_OnBindViewModel_b_u_3_1; };
    ::System::Void u_u_OnBindViewModel_b_u_3_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_B_3_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_B_3_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnBindViewModel_b_u_3_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_OnBindViewModel_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xDDB4000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBindViewModel>b__3_2"; using Fn = Fn_u_u_OnBindViewModel_b_u_3_2; };
    ::System::Void u_u_OnBindViewModel_b_u_3_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_B_3_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLEWINDOW_ONBINDVIEWMODEL_B_3_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattleWindow) == 0x98, "ChimeraDuelBattleWindow size mismatch");
static_assert(offsetof(ChimeraDuelBattleWindow, m_ChimeraControlMap) == 0x68, "ChimeraDuelBattleWindow.m_ChimeraControlMap offset mismatch");
static_assert(offsetof(ChimeraDuelBattleWindow, m_BtnSwitchAutoMode) == 0x70, "ChimeraDuelBattleWindow.m_BtnSwitchAutoMode offset mismatch");
static_assert(offsetof(ChimeraDuelBattleWindow, m_BtnExit) == 0x78, "ChimeraDuelBattleWindow.m_BtnExit offset mismatch");
static_assert(offsetof(ChimeraDuelBattleWindow, m_BtnApplyAccelerate) == 0x80, "ChimeraDuelBattleWindow.m_BtnApplyAccelerate offset mismatch");
static_assert(offsetof(ChimeraDuelBattleWindow, m_DynamicControlMeta) == 0x88, "ChimeraDuelBattleWindow.m_DynamicControlMeta offset mismatch");
static_assert(offsetof(ChimeraDuelBattleWindow, m_ChimeraMetaIndex) == 0x90, "ChimeraDuelBattleWindow.m_ChimeraMetaIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChimeraDuel
