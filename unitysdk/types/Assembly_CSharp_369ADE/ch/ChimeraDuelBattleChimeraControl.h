#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB2E90)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDDB1470)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDDB1690)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDDB21B0)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONCHIMERAATTRIBUTECHANGE_OFFSET UNITYSDK_OFFSET(0xDDB2230)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_SHOWHPVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xDDB2370)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_SHOWATKVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xDDB2760)
#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xDDB2B60)

namespace RPG::Client::ChimeraDuel {
namespace offsets {
struct ChimeraDuelBattleChimeraControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86690u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChimeraName = 0x40u;
    static constexpr ::std::size_t kField_m_ChimeraLevel = 0x48u;
    static constexpr ::std::size_t kField_m_ChimeraHp = 0x50u;
    static constexpr ::std::size_t kField_m_ChimeraHpChange = 0x58u;
    static constexpr ::std::size_t kField_m_ChimeraHPWhenIncreased = 0x60u;
    static constexpr ::std::size_t kField_m_ChimeraHPWhenDecreased = 0x68u;
    static constexpr ::std::size_t kField_m_ChimeraAtk = 0x70u;
    static constexpr ::std::size_t kField_m_ChimeraAtkChange = 0x78u;
    static constexpr ::std::size_t kField_m_ChimeraAtkWhenIncreased = 0x80u;
    static constexpr ::std::size_t kField_m_ChimeraAtkWhenDecreased = 0x88u;
    static constexpr ::std::size_t kField_m_ChimeraHpChangeAnimation = 0x90u;
    static constexpr ::std::size_t kField_m_ChimeraAtkChangeAnimation = 0x98u;
    static constexpr ::std::size_t kField_m_ChimeraHpChangeRoot = 0xA0u;
    static constexpr ::std::size_t kField_m_UIRoot = 0xA8u;
    static constexpr ::std::size_t kField_m_IsInitialized = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB2E90u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDDB1470u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDDB1690u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xDDB21B0u;
    static constexpr ::std::uintptr_t kRva_m_OnChimeraAttributeChange = 0xDDB2230u;
    static constexpr ::std::uintptr_t kRva_ShowHPValueChange = 0xDDB2370u;
    static constexpr ::std::uintptr_t kRva_ShowAtkValueChange = 0xDDB2760u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDDB2B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattleChimeraControl_TypeDefinitionIndex = 86690u;
#pragma pack(push, 1)
class ChimeraDuelBattleChimeraControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::ChimeraDuel::ChimeraDuelBattleChimeraControl__u_u_c;
    ::RPG::Client::LocalizedText* m_ChimeraName; // 0x40
    ::RPG::Client::LocalizedText* m_ChimeraLevel; // 0x48
    ::RPG::Client::LocalizedText* m_ChimeraHp; // 0x50
    ::RPG::Client::LocalizedText* m_ChimeraHpChange; // 0x58
    ::RPG::Client::LocalizedText* m_ChimeraHPWhenIncreased; // 0x60
    ::RPG::Client::LocalizedText* m_ChimeraHPWhenDecreased; // 0x68
    ::RPG::Client::LocalizedText* m_ChimeraAtk; // 0x70
    ::RPG::Client::LocalizedText* m_ChimeraAtkChange; // 0x78
    ::RPG::Client::LocalizedText* m_ChimeraAtkWhenIncreased; // 0x80
    ::RPG::Client::LocalizedText* m_ChimeraAtkWhenDecreased; // 0x88
    ::UnityEngine::Animation* m_ChimeraHpChangeAnimation; // 0x90
    ::UnityEngine::Animation* m_ChimeraAtkChangeAnimation; // 0x98
    ::UnityEngine::RectTransform* m_ChimeraHpChangeRoot; // 0xA0
    ::UnityEngine::RectTransform* m_UIRoot; // 0xA8
    ::System::Boolean m_IsInitialized; // 0xB0
    ::std::uint8_t _tail_pad_0xB1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDDB1470u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDDB1690u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDDB21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnChimeraAttributeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChimeraAttributeChange { static constexpr ::std::uintptr_t rva = 0xDDB2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChimeraAttributeChange"; using Fn = Fn_m_OnChimeraAttributeChange; };
    ::System::Void m_OnChimeraAttributeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONCHIMERAATTRIBUTECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_ONCHIMERAATTRIBUTECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowHPValueChange = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowHPValueChange { static constexpr ::std::uintptr_t rva = 0xDDB2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowHPValueChange"; using Fn = Fn_ShowHPValueChange; };
    ::System::Void ShowHPValueChange(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_SHOWHPVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_SHOWHPVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowAtkValueChange = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ShowAtkValueChange { static constexpr ::std::uintptr_t rva = 0xDDB2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAtkValueChange"; using Fn = Fn_ShowAtkValueChange; };
    ::System::Void ShowAtkValueChange(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_SHOWATKVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_SHOWATKVALUECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDDB2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERACONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattleChimeraControl) == 0xB8, "ChimeraDuelBattleChimeraControl size mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraName) == 0x40, "ChimeraDuelBattleChimeraControl.m_ChimeraName offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraLevel) == 0x48, "ChimeraDuelBattleChimeraControl.m_ChimeraLevel offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraHp) == 0x50, "ChimeraDuelBattleChimeraControl.m_ChimeraHp offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraHpChange) == 0x58, "ChimeraDuelBattleChimeraControl.m_ChimeraHpChange offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraHPWhenIncreased) == 0x60, "ChimeraDuelBattleChimeraControl.m_ChimeraHPWhenIncreased offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraHPWhenDecreased) == 0x68, "ChimeraDuelBattleChimeraControl.m_ChimeraHPWhenDecreased offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraAtk) == 0x70, "ChimeraDuelBattleChimeraControl.m_ChimeraAtk offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraAtkChange) == 0x78, "ChimeraDuelBattleChimeraControl.m_ChimeraAtkChange offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraAtkWhenIncreased) == 0x80, "ChimeraDuelBattleChimeraControl.m_ChimeraAtkWhenIncreased offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraAtkWhenDecreased) == 0x88, "ChimeraDuelBattleChimeraControl.m_ChimeraAtkWhenDecreased offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraHpChangeAnimation) == 0x90, "ChimeraDuelBattleChimeraControl.m_ChimeraHpChangeAnimation offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraAtkChangeAnimation) == 0x98, "ChimeraDuelBattleChimeraControl.m_ChimeraAtkChangeAnimation offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_ChimeraHpChangeRoot) == 0xA0, "ChimeraDuelBattleChimeraControl.m_ChimeraHpChangeRoot offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_UIRoot) == 0xA8, "ChimeraDuelBattleChimeraControl.m_UIRoot offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraControl, m_IsInitialized) == 0xB0, "ChimeraDuelBattleChimeraControl.m_IsInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChimeraDuel
