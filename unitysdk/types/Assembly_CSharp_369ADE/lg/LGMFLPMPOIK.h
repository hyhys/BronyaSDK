#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define LGMFLPMPOIK_CTOR_OFFSET UNITYSDK_OFFSET(0xC6918A0)
#define LGMFLPMPOIK_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xC6917B0)
#define LGMFLPMPOIK_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xC6917C0)
#define LGMFLPMPOIK_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xC6917D0)
#define LGMFLPMPOIK_GET_HASSKILL_OFFSET UNITYSDK_OFFSET(0xC6917E0)
#define LGMFLPMPOIK_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xC6917F0)
#define LGMFLPMPOIK_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC691800)
#define LGMFLPMPOIK_GET_ISCOOLINGDOWN_OFFSET UNITYSDK_OFFSET(0xC691810)
#define LGMFLPMPOIK_GET_COOLDOWNREMAINING_OFFSET UNITYSDK_OFFSET(0xC691820)
#define LGMFLPMPOIK_GET_COOLDOWNPROGRESS_OFFSET UNITYSDK_OFFSET(0xC691830)
#define LGMFLPMPOIK_GET_ISPOWERINSUFFICIENT_OFFSET UNITYSDK_OFFSET(0xC691840)
#define LGMFLPMPOIK_GET_ISUNAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC691850)
#define LGMFLPMPOIK_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xC691860)
#define LGMFLPMPOIK_GET_ISBEGINDRAGACCEPTED_OFFSET UNITYSDK_OFFSET(0xC691870)
#define LGMFLPMPOIK_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC691880)
#define LGMFLPMPOIK_GET_BUFFKIND_OFFSET UNITYSDK_OFFSET(0xC691890)
#define LGMFLPMPOIK_IDIBOGDPJDP_OFFSET UNITYSDK_OFFSET(0xC692010)
#define LGMFLPMPOIK_IPJFGOJNLPK_OFFSET UNITYSDK_OFFSET(0xC692070)
#define LGMFLPMPOIK_LPHIOJHNOHC_OFFSET UNITYSDK_OFFSET(0xC6920D0)
#define LGMFLPMPOIK_NKJFNJJODMK_OFFSET UNITYSDK_OFFSET(0xC692130)
#define LGMFLPMPOIK_AGPEKKJHJPL_OFFSET UNITYSDK_OFFSET(0xC692190)
#define LGMFLPMPOIK_PPPONCJNNNP_OFFSET UNITYSDK_OFFSET(0xC6921A0)
#define LGMFLPMPOIK_OGGHCAOHCIO_OFFSET UNITYSDK_OFFSET(0xC6922A0)
#define LGMFLPMPOIK_BEEALLNHMMG_OFFSET UNITYSDK_OFFSET(0xC6923A0)
#define LGMFLPMPOIK_NGJFIGPFIFM_OFFSET UNITYSDK_OFFSET(0xC6924A0)
#define LGMFLPMPOIK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6925A0)
#define LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_CLICK_B_64_0_OFFSET UNITYSDK_OFFSET(0xC692910)
#define LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_FOCUSED_B_66_0_OFFSET UNITYSDK_OFFSET(0xC692970)
#define LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_BEGINDRAG_B_68_0_OFFSET UNITYSDK_OFFSET(0xC6929D0)
#define LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_SETTLED_B_70_0_OFFSET UNITYSDK_OFFSET(0xC692A30)

namespace offsets {
struct LGMFLPMPOIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88038u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_LLKPEBADFJG = 0x18u;
    static constexpr ::std::size_t kField_m_BangbooID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_NPOMCFOHODP = 0x28u;
    static constexpr ::std::size_t kField_m_CoolDownProgress_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsUnavailable_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_NPKPEABPIMN = 0x40u;
    static constexpr ::std::size_t kField_m_IsBeginDragAccepted_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_JDMOPEGJFHI = 0x50u;
    static constexpr ::std::size_t kField_m_CoolDownRemaining_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_SkillIconPath_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IsCoolingDown_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IsPowerInsufficient_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_HasSkill_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_CoolDown_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_CBJPMEPAJBG = 0x88u;
    static constexpr ::std::size_t kField_GMCNLFICNOB = 0x90u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_PowerCost_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_BuffKind_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_EAGJDPFNCPF = 0xB0u;
    static constexpr ::std::size_t kField_CNMDCBAGOOA = 0xB8u;
    static constexpr ::std::size_t kField_DJCBDOCMADD = 0xC0u;
    static constexpr ::std::size_t kField_m_IsDragging_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0xD0u;
    static constexpr ::std::size_t kField_KCOJCKIEMJI = 0xD4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6918A0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooID = 0xC6917B0u;
    static constexpr int kSlot_get_BangbooID = 4;
    static constexpr ::std::uintptr_t kRva_get_AvatarPath = 0xC6917C0u;
    static constexpr int kSlot_get_AvatarPath = 5;
    static constexpr ::std::uintptr_t kRva_get_SkillIconPath = 0xC6917D0u;
    static constexpr int kSlot_get_SkillIconPath = 6;
    static constexpr ::std::uintptr_t kRva_get_HasSkill = 0xC6917E0u;
    static constexpr int kSlot_get_HasSkill = 7;
    static constexpr ::std::uintptr_t kRva_get_PowerCost = 0xC6917F0u;
    static constexpr int kSlot_get_PowerCost = 9;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xC691800u;
    static constexpr int kSlot_get_CoolDown = 10;
    static constexpr ::std::uintptr_t kRva_get_IsCoolingDown = 0xC691810u;
    static constexpr int kSlot_get_IsCoolingDown = 11;
    static constexpr ::std::uintptr_t kRva_get_CoolDownRemaining = 0xC691820u;
    static constexpr int kSlot_get_CoolDownRemaining = 12;
    static constexpr ::std::uintptr_t kRva_get_CoolDownProgress = 0xC691830u;
    static constexpr int kSlot_get_CoolDownProgress = 13;
    static constexpr ::std::uintptr_t kRva_get_IsPowerInsufficient = 0xC691840u;
    static constexpr int kSlot_get_IsPowerInsufficient = 14;
    static constexpr ::std::uintptr_t kRva_get_IsUnavailable = 0xC691850u;
    static constexpr int kSlot_get_IsUnavailable = 15;
    static constexpr ::std::uintptr_t kRva_get_IsDragging = 0xC691860u;
    static constexpr int kSlot_get_IsDragging = 16;
    static constexpr ::std::uintptr_t kRva_get_IsBeginDragAccepted = 0xC691870u;
    static constexpr int kSlot_get_IsBeginDragAccepted = 17;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xC691880u;
    static constexpr int kSlot_get_IsSelected = 18;
    static constexpr ::std::uintptr_t kRva_get_BuffKind = 0xC691890u;
    static constexpr int kSlot_get_BuffKind = 19;
    static constexpr ::std::uintptr_t kRva_IDIBOGDPJDP = 0xC692010u;
    static constexpr ::std::uintptr_t kRva_IPJFGOJNLPK = 0xC692070u;
    static constexpr ::std::uintptr_t kRva_LPHIOJHNOHC = 0xC6920D0u;
    static constexpr ::std::uintptr_t kRva_NKJFNJJODMK = 0xC692130u;
    static constexpr ::std::uintptr_t kRva_AGPEKKJHJPL = 0xC692190u;
    static constexpr int kSlot_AGPEKKJHJPL = 8;
    static constexpr ::std::uintptr_t kRva_PPPONCJNNNP = 0xC6921A0u;
    static constexpr int kSlot_PPPONCJNNNP = 20;
    static constexpr ::std::uintptr_t kRva_OGGHCAOHCIO = 0xC6922A0u;
    static constexpr int kSlot_OGGHCAOHCIO = 21;
    static constexpr ::std::uintptr_t kRva_BEEALLNHMMG = 0xC6923A0u;
    static constexpr int kSlot_BEEALLNHMMG = 22;
    static constexpr ::std::uintptr_t kRva_NGJFIGPFIFM = 0xC6924A0u;
    static constexpr int kSlot_NGJFIGPFIFM = 23;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6925A0u;
    static constexpr int kSlot_Dispose = 24;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b_u_64_0 = 0xC692910u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b_u_66_0 = 0xC692970u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b_u_68_0 = 0xC6929D0u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b_u_70_0 = 0xC692A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGMFLPMPOIK_TypeDefinitionIndex = 88038u;
#pragma pack(push, 1)
class LGMFLPMPOIK : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass51_0 = ::LGMFLPMPOIK__u_u_c_u_DisplayClass51_0;
    ::Il2CppObject* m_AvatarPath_k_u_BackingField; // 0x10
    ::Il2CppObject* LLKPEBADFJG; // 0x18
    ::Il2CppObject* m_BangbooID_k_u_BackingField; // 0x20
    ::Il2CppObject* NPOMCFOHODP; // 0x28
    ::Il2CppObject* m_CoolDownProgress_k_u_BackingField; // 0x30
    ::Il2CppObject* m_IsUnavailable_k_u_BackingField; // 0x38
    ::Il2CppObject* NPKPEABPIMN; // 0x40
    ::Il2CppObject* m_IsBeginDragAccepted_k_u_BackingField; // 0x48
    ::Il2CppObject* JDMOPEGJFHI; // 0x50
    ::Il2CppObject* m_CoolDownRemaining_k_u_BackingField; // 0x58
    ::Il2CppObject* m_SkillIconPath_k_u_BackingField; // 0x60
    ::Il2CppObject* m_IsCoolingDown_k_u_BackingField; // 0x68
    ::Il2CppObject* m_IsPowerInsufficient_k_u_BackingField; // 0x70
    ::Il2CppObject* m_HasSkill_k_u_BackingField; // 0x78
    ::Il2CppObject* m_CoolDown_k_u_BackingField; // 0x80
    ::Il2CppObject* CBJPMEPAJBG; // 0x88
    ::Il2CppObject* GMCNLFICNOB; // 0x90
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x98
    ::Il2CppObject* m_PowerCost_k_u_BackingField; // 0xA0
    ::Il2CppObject* m_BuffKind_k_u_BackingField; // 0xA8
    ::Il2CppObject* EAGJDPFNCPF; // 0xB0
    ::Il2CppObject* CNMDCBAGOOA; // 0xB8
    ::Il2CppObject* DJCBDOCMADD; // 0xC0
    ::Il2CppObject* m_IsDragging_k_u_BackingField; // 0xC8
    ::System::Boolean GFAMGLFOMGI; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Int32 KCOJCKIEMJI; // 0xD4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::String*, ::System::String*, ::System::Boolean, ::RPG::GameCore::BangbooType, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6918A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::String* a3, ::System::String* a4, ::System::Boolean a5, ::RPG::GameCore::BangbooType a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::Il2CppObject* a10, ::Il2CppObject* a11, ::Il2CppObject* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32, ::System::String*, ::System::String*, ::System::Boolean, ::RPG::GameCore::BangbooType, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn_get_BangbooID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooID { static constexpr ::std::uintptr_t rva = 0xC6917B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BangbooID"; using Fn = Fn_get_BangbooID; };
    ::Il2CppObject* get_BangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_BANGBOOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_BANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BangbooID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_AvatarPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPath { static constexpr ::std::uintptr_t rva = 0xC6917C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AvatarPath"; using Fn = Fn_get_AvatarPath; };
    ::Il2CppObject* get_AvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_AVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_AVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AvatarPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_SkillIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIconPath { static constexpr ::std::uintptr_t rva = 0xC6917D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SkillIconPath"; using Fn = Fn_get_SkillIconPath; };
    ::Il2CppObject* get_SkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_SKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_SKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkillIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_HasSkill = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSkill { static constexpr ::std::uintptr_t rva = 0xC6917E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_HasSkill"; using Fn = Fn_get_HasSkill; };
    ::Il2CppObject* get_HasSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_HASSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_HASSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasSkill() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PowerCost = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerCost { static constexpr ::std::uintptr_t rva = 0xC6917F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PowerCost"; using Fn = Fn_get_PowerCost; };
    ::Il2CppObject* get_PowerCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_POWERCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_POWERCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PowerCost() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_CoolDown = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xC691800u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::Il2CppObject* get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_COOLDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CoolDown() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IsCoolingDown = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCoolingDown { static constexpr ::std::uintptr_t rva = 0xC691810u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsCoolingDown"; using Fn = Fn_get_IsCoolingDown; };
    ::Il2CppObject* get_IsCoolingDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_ISCOOLINGDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_ISCOOLINGDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsCoolingDown() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_CoolDownRemaining = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDownRemaining { static constexpr ::std::uintptr_t rva = 0xC691820u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CoolDownRemaining"; using Fn = Fn_get_CoolDownRemaining; };
    ::Il2CppObject* get_CoolDownRemaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_COOLDOWNREMAINING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_COOLDOWNREMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CoolDownRemaining() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_CoolDownProgress = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDownProgress { static constexpr ::std::uintptr_t rva = 0xC691830u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_CoolDownProgress"; using Fn = Fn_get_CoolDownProgress; };
    ::Il2CppObject* get_CoolDownProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_COOLDOWNPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_COOLDOWNPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CoolDownProgress() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsPowerInsufficient = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPowerInsufficient { static constexpr ::std::uintptr_t rva = 0xC691840u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsPowerInsufficient"; using Fn = Fn_get_IsPowerInsufficient; };
    ::Il2CppObject* get_IsPowerInsufficient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_ISPOWERINSUFFICIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_ISPOWERINSUFFICIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsPowerInsufficient() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsUnavailable = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnavailable { static constexpr ::std::uintptr_t rva = 0xC691850u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsUnavailable"; using Fn = Fn_get_IsUnavailable; };
    ::Il2CppObject* get_IsUnavailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_ISUNAVAILABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_ISUNAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsUnavailable() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_IsDragging = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDragging { static constexpr ::std::uintptr_t rva = 0xC691860u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_IsDragging"; using Fn = Fn_get_IsDragging; };
    ::Il2CppObject* get_IsDragging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_ISDRAGGING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_ISDRAGGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsDragging() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_IsBeginDragAccepted = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBeginDragAccepted { static constexpr ::std::uintptr_t rva = 0xC691870u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_IsBeginDragAccepted"; using Fn = Fn_get_IsBeginDragAccepted; };
    ::Il2CppObject* get_IsBeginDragAccepted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_ISBEGINDRAGACCEPTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_ISBEGINDRAGACCEPTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsBeginDragAccepted() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xC691880u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_BuffKind = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffKind { static constexpr ::std::uintptr_t rva = 0xC691890u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_BuffKind"; using Fn = Fn_get_BuffKind; };
    ::Il2CppObject* get_BuffKind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GET_BUFFKIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GET_BUFFKIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BuffKind() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_IDIBOGDPJDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDIBOGDPJDP { static constexpr ::std::uintptr_t rva = 0xC692010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDIBOGDPJDP"; using Fn = Fn_IDIBOGDPJDP; };
    ::System::Void IDIBOGDPJDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_IDIBOGDPJDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_IDIBOGDPJDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPJFGOJNLPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPJFGOJNLPK { static constexpr ::std::uintptr_t rva = 0xC692070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPJFGOJNLPK"; using Fn = Fn_IPJFGOJNLPK; };
    ::System::Void IPJFGOJNLPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_IPJFGOJNLPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_IPJFGOJNLPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPHIOJHNOHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPHIOJHNOHC { static constexpr ::std::uintptr_t rva = 0xC6920D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPHIOJHNOHC"; using Fn = Fn_LPHIOJHNOHC; };
    ::System::Void LPHIOJHNOHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_LPHIOJHNOHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_LPHIOJHNOHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKJFNJJODMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKJFNJJODMK { static constexpr ::std::uintptr_t rva = 0xC692130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKJFNJJODMK"; using Fn = Fn_NKJFNJJODMK; };
    ::System::Void NKJFNJJODMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_NKJFNJJODMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_NKJFNJJODMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGPEKKJHJPL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AGPEKKJHJPL { static constexpr ::std::uintptr_t rva = 0xC692190u; static constexpr int slot = 8; static constexpr ::std::string_view name = "AGPEKKJHJPL"; using Fn = Fn_AGPEKKJHJPL; };
    ::Il2CppObject* AGPEKKJHJPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_AGPEKKJHJPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_AGPEKKJHJPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AGPEKKJHJPL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PPPONCJNNNP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PPPONCJNNNP { static constexpr ::std::uintptr_t rva = 0xC6921A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "PPPONCJNNNP"; using Fn = Fn_PPPONCJNNNP; };
    ::Il2CppObject* PPPONCJNNNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_PPPONCJNNNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_PPPONCJNNNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PPPONCJNNNP() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OGGHCAOHCIO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OGGHCAOHCIO { static constexpr ::std::uintptr_t rva = 0xC6922A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OGGHCAOHCIO"; using Fn = Fn_OGGHCAOHCIO; };
    ::Il2CppObject* OGGHCAOHCIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_OGGHCAOHCIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_OGGHCAOHCIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OGGHCAOHCIO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_BEEALLNHMMG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BEEALLNHMMG { static constexpr ::std::uintptr_t rva = 0xC6923A0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "BEEALLNHMMG"; using Fn = Fn_BEEALLNHMMG; };
    ::Il2CppObject* BEEALLNHMMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_BEEALLNHMMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_BEEALLNHMMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BEEALLNHMMG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_NGJFIGPFIFM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NGJFIGPFIFM { static constexpr ::std::uintptr_t rva = 0xC6924A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NGJFIGPFIFM"; using Fn = Fn_NGJFIGPFIFM; };
    ::Il2CppObject* NGJFIGPFIFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_NGJFIGPFIFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_NGJFIGPFIFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NGJFIGPFIFM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6925A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b_u_64_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b_u_64_0 { static constexpr ::std::uintptr_t rva = 0xC692910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleCardViewModel.get_Click>b__64_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b_u_64_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b_u_64_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_CLICK_B_64_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_CLICK_B_64_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b_u_66_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b_u_66_0 { static constexpr ::std::uintptr_t rva = 0xC692970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleCardViewModel.get_Focused>b__66_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b_u_66_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b_u_66_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_FOCUSED_B_66_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_FOCUSED_B_66_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b_u_68_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b_u_68_0 { static constexpr ::std::uintptr_t rva = 0xC6929D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleCardViewModel.get_BeginDrag>b__68_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b_u_68_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b_u_68_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_BEGINDRAG_B_68_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_BEGINDRAG_B_68_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b_u_70_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b_u_70_0 { static constexpr ::std::uintptr_t rva = 0xC692A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleCardViewModel.get_Settled>b__70_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b_u_70_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b_u_70_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_SETTLED_B_70_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGMFLPMPOIK_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_SETTLED_B_70_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGMFLPMPOIK) == 0xD8, "LGMFLPMPOIK size mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_AvatarPath_k_u_BackingField) == 0x10, "LGMFLPMPOIK.m_AvatarPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, LLKPEBADFJG) == 0x18, "LGMFLPMPOIK.LLKPEBADFJG offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_BangbooID_k_u_BackingField) == 0x20, "LGMFLPMPOIK.m_BangbooID_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, NPOMCFOHODP) == 0x28, "LGMFLPMPOIK.NPOMCFOHODP offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_CoolDownProgress_k_u_BackingField) == 0x30, "LGMFLPMPOIK.m_CoolDownProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_IsUnavailable_k_u_BackingField) == 0x38, "LGMFLPMPOIK.m_IsUnavailable_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, NPKPEABPIMN) == 0x40, "LGMFLPMPOIK.NPKPEABPIMN offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_IsBeginDragAccepted_k_u_BackingField) == 0x48, "LGMFLPMPOIK.m_IsBeginDragAccepted_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, JDMOPEGJFHI) == 0x50, "LGMFLPMPOIK.JDMOPEGJFHI offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_CoolDownRemaining_k_u_BackingField) == 0x58, "LGMFLPMPOIK.m_CoolDownRemaining_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_SkillIconPath_k_u_BackingField) == 0x60, "LGMFLPMPOIK.m_SkillIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_IsCoolingDown_k_u_BackingField) == 0x68, "LGMFLPMPOIK.m_IsCoolingDown_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_IsPowerInsufficient_k_u_BackingField) == 0x70, "LGMFLPMPOIK.m_IsPowerInsufficient_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_HasSkill_k_u_BackingField) == 0x78, "LGMFLPMPOIK.m_HasSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_CoolDown_k_u_BackingField) == 0x80, "LGMFLPMPOIK.m_CoolDown_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, CBJPMEPAJBG) == 0x88, "LGMFLPMPOIK.CBJPMEPAJBG offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, GMCNLFICNOB) == 0x90, "LGMFLPMPOIK.GMCNLFICNOB offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_IsSelected_k_u_BackingField) == 0x98, "LGMFLPMPOIK.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_PowerCost_k_u_BackingField) == 0xA0, "LGMFLPMPOIK.m_PowerCost_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_BuffKind_k_u_BackingField) == 0xA8, "LGMFLPMPOIK.m_BuffKind_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, EAGJDPFNCPF) == 0xB0, "LGMFLPMPOIK.EAGJDPFNCPF offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, CNMDCBAGOOA) == 0xB8, "LGMFLPMPOIK.CNMDCBAGOOA offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, DJCBDOCMADD) == 0xC0, "LGMFLPMPOIK.DJCBDOCMADD offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, m_IsDragging_k_u_BackingField) == 0xC8, "LGMFLPMPOIK.m_IsDragging_k_u_BackingField offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, GFAMGLFOMGI) == 0xD0, "LGMFLPMPOIK.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(LGMFLPMPOIK, KCOJCKIEMJI) == 0xD4, "LGMFLPMPOIK.KCOJCKIEMJI offset mismatch");
UNITYSDK_DIAG_POP
