#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define KBIDLJDIGEL_CTOR_OFFSET UNITYSDK_OFFSET(0xC26DA50)
#define KBIDLJDIGEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC26DAD0)
#define KBIDLJDIGEL_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xC26D820)
#define KBIDLJDIGEL_SET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xC26D830)
#define KBIDLJDIGEL_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xC26D840)
#define KBIDLJDIGEL_SET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xC26D850)
#define KBIDLJDIGEL_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xC26D860)
#define KBIDLJDIGEL_SET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xC26D870)
#define KBIDLJDIGEL_GET_HASSKILL_OFFSET UNITYSDK_OFFSET(0xC26D880)
#define KBIDLJDIGEL_SET_HASSKILL_OFFSET UNITYSDK_OFFSET(0xC26D890)
#define KBIDLJDIGEL_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC26D8A0)
#define KBIDLJDIGEL_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xC26D8B0)
#define KBIDLJDIGEL_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xC26D8C0)
#define KBIDLJDIGEL_SET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xC26D8D0)
#define KBIDLJDIGEL_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC26D8E0)
#define KBIDLJDIGEL_SET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xC26D8F0)
#define KBIDLJDIGEL_GET_ISCOOLINGDOWN_OFFSET UNITYSDK_OFFSET(0xC26D900)
#define KBIDLJDIGEL_SET_ISCOOLINGDOWN_OFFSET UNITYSDK_OFFSET(0xC26D910)
#define KBIDLJDIGEL_GET_COOLDOWNREMAINING_OFFSET UNITYSDK_OFFSET(0xC26D920)
#define KBIDLJDIGEL_SET_COOLDOWNREMAINING_OFFSET UNITYSDK_OFFSET(0xC26D930)
#define KBIDLJDIGEL_GET_COOLDOWNPROGRESS_OFFSET UNITYSDK_OFFSET(0xC26D940)
#define KBIDLJDIGEL_SET_COOLDOWNPROGRESS_OFFSET UNITYSDK_OFFSET(0xC26D950)
#define KBIDLJDIGEL_GET_ISPOWERINSUFFICIENT_OFFSET UNITYSDK_OFFSET(0xC26D960)
#define KBIDLJDIGEL_SET_ISPOWERINSUFFICIENT_OFFSET UNITYSDK_OFFSET(0xC26D970)
#define KBIDLJDIGEL_GET_ISUNAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC26D980)
#define KBIDLJDIGEL_SET_ISUNAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC26D990)
#define KBIDLJDIGEL_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xC26D9A0)
#define KBIDLJDIGEL_SET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xC26D9B0)
#define KBIDLJDIGEL_GET_ISBEGINDRAGACCEPTED_OFFSET UNITYSDK_OFFSET(0xC26D9C0)
#define KBIDLJDIGEL_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC26DA10)
#define KBIDLJDIGEL_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xC26DA20)
#define KBIDLJDIGEL_GET_BUFFKIND_OFFSET UNITYSDK_OFFSET(0xC26DA30)
#define KBIDLJDIGEL_SET_BUFFKIND_OFFSET UNITYSDK_OFFSET(0xC26DA40)
#define KBIDLJDIGEL_IDIBOGDPJDP_OFFSET UNITYSDK_OFFSET(0xC26DBD0)
#define KBIDLJDIGEL_IPJFGOJNLPK_OFFSET UNITYSDK_OFFSET(0xC26DC40)
#define KBIDLJDIGEL_LPHIOJHNOHC_OFFSET UNITYSDK_OFFSET(0xC26DCB0)
#define KBIDLJDIGEL_NKJFNJJODMK_OFFSET UNITYSDK_OFFSET(0xC26DD20)
#define KBIDLJDIGEL_PPPONCJNNNP_OFFSET UNITYSDK_OFFSET(0xC26DD60)
#define KBIDLJDIGEL_OGGHCAOHCIO_OFFSET UNITYSDK_OFFSET(0xC26DE60)
#define KBIDLJDIGEL_BEEALLNHMMG_OFFSET UNITYSDK_OFFSET(0xC26DF60)
#define KBIDLJDIGEL_NGJFIGPFIFM_OFFSET UNITYSDK_OFFSET(0xC26E060)
#define KBIDLJDIGEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC26E160)
#define KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_CLICK_B_78_0_OFFSET UNITYSDK_OFFSET(0xC26E4D0)
#define KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_FOCUSED_B_80_0_OFFSET UNITYSDK_OFFSET(0xC26E540)
#define KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_BEGINDRAG_B_82_0_OFFSET UNITYSDK_OFFSET(0xC26E5B0)
#define KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_SETTLED_B_84_0_OFFSET UNITYSDK_OFFSET(0xC26E620)

namespace offsets {
struct KBIDLJDIGEL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88031u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBJPMEPAJBG = 0x10u;
    static constexpr ::std::size_t kField_m_CoolDown_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_DJCBDOCMADD = 0x28u;
    static constexpr ::std::size_t kField_GJLDNBGGNFH = 0x30u;
    static constexpr ::std::size_t kField_JDMOPEGJFHI = 0x38u;
    static constexpr ::std::size_t kField_m_IsPowerInsufficient_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BuffKind_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SkillIconPath_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_AvatarPath_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IsCoolingDown_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_HasSkill_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_IsUnavailable_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_IsDragging_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_NPKPEABPIMN = 0x88u;
    static constexpr ::std::size_t kField_EAGJDPFNCPF = 0x90u;
    static constexpr ::std::size_t kField_m_CoolDownProgress_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_BangbooID_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_AGPHHJGOJGB = 0xA8u;
    static constexpr ::std::size_t kField_m_PowerCost_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_CoolDownRemaining_k_u_BackingField = 0xB8u;
    static constexpr ::std::size_t kField_AIJDOIEMLPI = 0xC0u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC26DA50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC26DAD0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooID = 0xC26D820u;
    static constexpr int kSlot_get_BangbooID = 4;
    static constexpr ::std::uintptr_t kRva_set_BangbooID = 0xC26D830u;
    static constexpr ::std::uintptr_t kRva_get_AvatarPath = 0xC26D840u;
    static constexpr int kSlot_get_AvatarPath = 5;
    static constexpr ::std::uintptr_t kRva_set_AvatarPath = 0xC26D850u;
    static constexpr ::std::uintptr_t kRva_get_SkillIconPath = 0xC26D860u;
    static constexpr int kSlot_get_SkillIconPath = 6;
    static constexpr ::std::uintptr_t kRva_set_SkillIconPath = 0xC26D870u;
    static constexpr ::std::uintptr_t kRva_get_HasSkill = 0xC26D880u;
    static constexpr int kSlot_get_HasSkill = 7;
    static constexpr ::std::uintptr_t kRva_set_HasSkill = 0xC26D890u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xC26D8A0u;
    static constexpr int kSlot_get_Type = 8;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xC26D8B0u;
    static constexpr ::std::uintptr_t kRva_get_PowerCost = 0xC26D8C0u;
    static constexpr int kSlot_get_PowerCost = 9;
    static constexpr ::std::uintptr_t kRva_set_PowerCost = 0xC26D8D0u;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xC26D8E0u;
    static constexpr int kSlot_get_CoolDown = 10;
    static constexpr ::std::uintptr_t kRva_set_CoolDown = 0xC26D8F0u;
    static constexpr ::std::uintptr_t kRva_get_IsCoolingDown = 0xC26D900u;
    static constexpr int kSlot_get_IsCoolingDown = 11;
    static constexpr ::std::uintptr_t kRva_set_IsCoolingDown = 0xC26D910u;
    static constexpr ::std::uintptr_t kRva_get_CoolDownRemaining = 0xC26D920u;
    static constexpr int kSlot_get_CoolDownRemaining = 12;
    static constexpr ::std::uintptr_t kRva_set_CoolDownRemaining = 0xC26D930u;
    static constexpr ::std::uintptr_t kRva_get_CoolDownProgress = 0xC26D940u;
    static constexpr int kSlot_get_CoolDownProgress = 13;
    static constexpr ::std::uintptr_t kRva_set_CoolDownProgress = 0xC26D950u;
    static constexpr ::std::uintptr_t kRva_get_IsPowerInsufficient = 0xC26D960u;
    static constexpr int kSlot_get_IsPowerInsufficient = 14;
    static constexpr ::std::uintptr_t kRva_set_IsPowerInsufficient = 0xC26D970u;
    static constexpr ::std::uintptr_t kRva_get_IsUnavailable = 0xC26D980u;
    static constexpr int kSlot_get_IsUnavailable = 15;
    static constexpr ::std::uintptr_t kRva_set_IsUnavailable = 0xC26D990u;
    static constexpr ::std::uintptr_t kRva_get_IsDragging = 0xC26D9A0u;
    static constexpr int kSlot_get_IsDragging = 16;
    static constexpr ::std::uintptr_t kRva_set_IsDragging = 0xC26D9B0u;
    static constexpr ::std::uintptr_t kRva_get_IsBeginDragAccepted = 0xC26D9C0u;
    static constexpr int kSlot_get_IsBeginDragAccepted = 17;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xC26DA10u;
    static constexpr int kSlot_get_IsSelected = 18;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xC26DA20u;
    static constexpr ::std::uintptr_t kRva_get_BuffKind = 0xC26DA30u;
    static constexpr int kSlot_get_BuffKind = 19;
    static constexpr ::std::uintptr_t kRva_set_BuffKind = 0xC26DA40u;
    static constexpr ::std::uintptr_t kRva_IDIBOGDPJDP = 0xC26DBD0u;
    static constexpr ::std::uintptr_t kRva_IPJFGOJNLPK = 0xC26DC40u;
    static constexpr ::std::uintptr_t kRva_LPHIOJHNOHC = 0xC26DCB0u;
    static constexpr ::std::uintptr_t kRva_NKJFNJJODMK = 0xC26DD20u;
    static constexpr ::std::uintptr_t kRva_PPPONCJNNNP = 0xC26DD60u;
    static constexpr int kSlot_PPPONCJNNNP = 20;
    static constexpr ::std::uintptr_t kRva_OGGHCAOHCIO = 0xC26DE60u;
    static constexpr int kSlot_OGGHCAOHCIO = 21;
    static constexpr ::std::uintptr_t kRva_BEEALLNHMMG = 0xC26DF60u;
    static constexpr int kSlot_BEEALLNHMMG = 22;
    static constexpr ::std::uintptr_t kRva_NGJFIGPFIFM = 0xC26E060u;
    static constexpr int kSlot_NGJFIGPFIFM = 23;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC26E160u;
    static constexpr int kSlot_Dispose = 24;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b_u_78_0 = 0xC26E4D0u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b_u_80_0 = 0xC26E540u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b_u_82_0 = 0xC26E5B0u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b_u_84_0 = 0xC26E620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBIDLJDIGEL_TypeDefinitionIndex = 88031u;
#pragma pack(push, 1)
class KBIDLJDIGEL : public ::Il2CppObject {
public:
    ::Il2CppObject* CBJPMEPAJBG; // 0x10
    ::Il2CppObject* m_CoolDown_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Type_k_u_BackingField; // 0x20
    ::Il2CppObject* DJCBDOCMADD; // 0x28
    ::Il2CppObject* GJLDNBGGNFH; // 0x30
    ::Il2CppObject* JDMOPEGJFHI; // 0x38
    ::Il2CppObject* m_IsPowerInsufficient_k_u_BackingField; // 0x40
    ::Il2CppObject* m_BuffKind_k_u_BackingField; // 0x48
    ::Il2CppObject* m_SkillIconPath_k_u_BackingField; // 0x50
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x58
    ::Il2CppObject* m_AvatarPath_k_u_BackingField; // 0x60
    ::Il2CppObject* m_IsCoolingDown_k_u_BackingField; // 0x68
    ::Il2CppObject* m_HasSkill_k_u_BackingField; // 0x70
    ::Il2CppObject* m_IsUnavailable_k_u_BackingField; // 0x78
    ::Il2CppObject* m_IsDragging_k_u_BackingField; // 0x80
    ::Il2CppObject* NPKPEABPIMN; // 0x88
    ::Il2CppObject* EAGJDPFNCPF; // 0x90
    ::Il2CppObject* m_CoolDownProgress_k_u_BackingField; // 0x98
    ::Il2CppObject* m_BangbooID_k_u_BackingField; // 0xA0
    ::Il2CppObject* AGPHHJGOJGB; // 0xA8
    ::Il2CppObject* m_PowerCost_k_u_BackingField; // 0xB0
    ::Il2CppObject* m_CoolDownRemaining_k_u_BackingField; // 0xB8
    ::System::UInt32 AIJDOIEMLPI; // 0xC0
    ::System::Boolean GFAMGLFOMGI; // 0xC4
    ::std::uint8_t _tail_pad_0xC5[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC26DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC26DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_BangbooID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooID { static constexpr ::std::uintptr_t rva = 0xC26D820u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BangbooID"; using Fn = Fn_get_BangbooID; };
    ::Il2CppObject* get_BangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_BANGBOOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_BANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BangbooID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_BangbooID = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BangbooID { static constexpr ::std::uintptr_t rva = 0xC26D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BangbooID"; using Fn = Fn_set_BangbooID; };
    ::System::Void set_BangbooID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_BANGBOOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_BANGBOOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPath { static constexpr ::std::uintptr_t rva = 0xC26D840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AvatarPath"; using Fn = Fn_get_AvatarPath; };
    ::Il2CppObject* get_AvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_AVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_AVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AvatarPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_AvatarPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_AvatarPath { static constexpr ::std::uintptr_t rva = 0xC26D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarPath"; using Fn = Fn_set_AvatarPath; };
    ::System::Void set_AvatarPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_AVATARPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_AVATARPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIconPath { static constexpr ::std::uintptr_t rva = 0xC26D860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SkillIconPath"; using Fn = Fn_get_SkillIconPath; };
    ::Il2CppObject* get_SkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_SKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_SKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkillIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_SkillIconPath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SkillIconPath { static constexpr ::std::uintptr_t rva = 0xC26D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillIconPath"; using Fn = Fn_set_SkillIconPath; };
    ::System::Void set_SkillIconPath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_SKILLICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_SKILLICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasSkill = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSkill { static constexpr ::std::uintptr_t rva = 0xC26D880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_HasSkill"; using Fn = Fn_get_HasSkill; };
    ::Il2CppObject* get_HasSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_HASSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_HASSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasSkill() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_HasSkill = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_HasSkill { static constexpr ::std::uintptr_t rva = 0xC26D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasSkill"; using Fn = Fn_set_HasSkill; };
    ::System::Void set_HasSkill(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_HASSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_HASSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xC26D8A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::Il2CppObject* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xC26D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PowerCost = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerCost { static constexpr ::std::uintptr_t rva = 0xC26D8C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PowerCost"; using Fn = Fn_get_PowerCost; };
    ::Il2CppObject* get_PowerCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_POWERCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_POWERCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PowerCost() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_PowerCost = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PowerCost { static constexpr ::std::uintptr_t rva = 0xC26D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerCost"; using Fn = Fn_set_PowerCost; };
    ::System::Void set_PowerCost(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_POWERCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_POWERCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoolDown = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xC26D8E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::Il2CppObject* get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_COOLDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CoolDown() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_CoolDown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CoolDown { static constexpr ::std::uintptr_t rva = 0xC26D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoolDown"; using Fn = Fn_set_CoolDown; };
    ::System::Void set_CoolDown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_COOLDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_COOLDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCoolingDown = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCoolingDown { static constexpr ::std::uintptr_t rva = 0xC26D900u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsCoolingDown"; using Fn = Fn_get_IsCoolingDown; };
    ::Il2CppObject* get_IsCoolingDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_ISCOOLINGDOWN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_ISCOOLINGDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsCoolingDown() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_IsCoolingDown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsCoolingDown { static constexpr ::std::uintptr_t rva = 0xC26D910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCoolingDown"; using Fn = Fn_set_IsCoolingDown; };
    ::System::Void set_IsCoolingDown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_ISCOOLINGDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_ISCOOLINGDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoolDownRemaining = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDownRemaining { static constexpr ::std::uintptr_t rva = 0xC26D920u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CoolDownRemaining"; using Fn = Fn_get_CoolDownRemaining; };
    ::Il2CppObject* get_CoolDownRemaining(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_COOLDOWNREMAINING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_COOLDOWNREMAINING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CoolDownRemaining() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_CoolDownRemaining = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CoolDownRemaining { static constexpr ::std::uintptr_t rva = 0xC26D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoolDownRemaining"; using Fn = Fn_set_CoolDownRemaining; };
    ::System::Void set_CoolDownRemaining(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_COOLDOWNREMAINING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_COOLDOWNREMAINING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoolDownProgress = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDownProgress { static constexpr ::std::uintptr_t rva = 0xC26D940u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_CoolDownProgress"; using Fn = Fn_get_CoolDownProgress; };
    ::Il2CppObject* get_CoolDownProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_COOLDOWNPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_COOLDOWNPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CoolDownProgress() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_CoolDownProgress = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CoolDownProgress { static constexpr ::std::uintptr_t rva = 0xC26D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoolDownProgress"; using Fn = Fn_set_CoolDownProgress; };
    ::System::Void set_CoolDownProgress(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_COOLDOWNPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_COOLDOWNPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPowerInsufficient = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPowerInsufficient { static constexpr ::std::uintptr_t rva = 0xC26D960u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsPowerInsufficient"; using Fn = Fn_get_IsPowerInsufficient; };
    ::Il2CppObject* get_IsPowerInsufficient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_ISPOWERINSUFFICIENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_ISPOWERINSUFFICIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsPowerInsufficient() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_IsPowerInsufficient = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsPowerInsufficient { static constexpr ::std::uintptr_t rva = 0xC26D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPowerInsufficient"; using Fn = Fn_set_IsPowerInsufficient; };
    ::System::Void set_IsPowerInsufficient(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_ISPOWERINSUFFICIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_ISPOWERINSUFFICIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnavailable = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnavailable { static constexpr ::std::uintptr_t rva = 0xC26D980u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsUnavailable"; using Fn = Fn_get_IsUnavailable; };
    ::Il2CppObject* get_IsUnavailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_ISUNAVAILABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_ISUNAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsUnavailable() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_IsUnavailable = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsUnavailable { static constexpr ::std::uintptr_t rva = 0xC26D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnavailable"; using Fn = Fn_set_IsUnavailable; };
    ::System::Void set_IsUnavailable(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_ISUNAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_ISUNAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDragging = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDragging { static constexpr ::std::uintptr_t rva = 0xC26D9A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_IsDragging"; using Fn = Fn_get_IsDragging; };
    ::Il2CppObject* get_IsDragging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_ISDRAGGING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_ISDRAGGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsDragging() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_IsDragging = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsDragging { static constexpr ::std::uintptr_t rva = 0xC26D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDragging"; using Fn = Fn_set_IsDragging; };
    ::System::Void set_IsDragging(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_ISDRAGGING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_ISDRAGGING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBeginDragAccepted = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBeginDragAccepted { static constexpr ::std::uintptr_t rva = 0xC26D9C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_IsBeginDragAccepted"; using Fn = Fn_get_IsBeginDragAccepted; };
    ::Il2CppObject* get_IsBeginDragAccepted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_ISBEGINDRAGACCEPTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_ISBEGINDRAGACCEPTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsBeginDragAccepted() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xC26DA10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xC26DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffKind = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffKind { static constexpr ::std::uintptr_t rva = 0xC26DA30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_BuffKind"; using Fn = Fn_get_BuffKind; };
    ::Il2CppObject* get_BuffKind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GET_BUFFKIND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GET_BUFFKIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BuffKind() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_BuffKind = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BuffKind { static constexpr ::std::uintptr_t rva = 0xC26DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffKind"; using Fn = Fn_set_BuffKind; };
    ::System::Void set_BuffKind(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_SET_BUFFKIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_SET_BUFFKIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDIBOGDPJDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDIBOGDPJDP { static constexpr ::std::uintptr_t rva = 0xC26DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDIBOGDPJDP"; using Fn = Fn_IDIBOGDPJDP; };
    ::System::Void IDIBOGDPJDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_IDIBOGDPJDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_IDIBOGDPJDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPJFGOJNLPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPJFGOJNLPK { static constexpr ::std::uintptr_t rva = 0xC26DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPJFGOJNLPK"; using Fn = Fn_IPJFGOJNLPK; };
    ::System::Void IPJFGOJNLPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_IPJFGOJNLPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_IPJFGOJNLPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPHIOJHNOHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPHIOJHNOHC { static constexpr ::std::uintptr_t rva = 0xC26DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPHIOJHNOHC"; using Fn = Fn_LPHIOJHNOHC; };
    ::System::Void LPHIOJHNOHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_LPHIOJHNOHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_LPHIOJHNOHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKJFNJJODMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKJFNJJODMK { static constexpr ::std::uintptr_t rva = 0xC26DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKJFNJJODMK"; using Fn = Fn_NKJFNJJODMK; };
    ::System::Void NKJFNJJODMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_NKJFNJJODMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_NKJFNJJODMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPPONCJNNNP = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_PPPONCJNNNP { static constexpr ::std::uintptr_t rva = 0xC26DD60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "PPPONCJNNNP"; using Fn = Fn_PPPONCJNNNP; };
    ::Il2CppObject* PPPONCJNNNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_PPPONCJNNNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_PPPONCJNNNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_PPPONCJNNNP() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OGGHCAOHCIO = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OGGHCAOHCIO { static constexpr ::std::uintptr_t rva = 0xC26DE60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "OGGHCAOHCIO"; using Fn = Fn_OGGHCAOHCIO; };
    ::Il2CppObject* OGGHCAOHCIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_OGGHCAOHCIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_OGGHCAOHCIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_OGGHCAOHCIO() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_BEEALLNHMMG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BEEALLNHMMG { static constexpr ::std::uintptr_t rva = 0xC26DF60u; static constexpr int slot = 22; static constexpr ::std::string_view name = "BEEALLNHMMG"; using Fn = Fn_BEEALLNHMMG; };
    ::Il2CppObject* BEEALLNHMMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_BEEALLNHMMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_BEEALLNHMMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BEEALLNHMMG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_NGJFIGPFIFM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NGJFIGPFIFM { static constexpr ::std::uintptr_t rva = 0xC26E060u; static constexpr int slot = 23; static constexpr ::std::string_view name = "NGJFIGPFIFM"; using Fn = Fn_NGJFIGPFIFM; };
    ::Il2CppObject* NGJFIGPFIFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_NGJFIGPFIFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_NGJFIGPFIFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NGJFIGPFIFM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC26E160u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b_u_78_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b_u_78_0 { static constexpr ::std::uintptr_t rva = 0xC26E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleCardViewModel.get_Click>b__78_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b_u_78_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Click_b_u_78_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_CLICK_B_78_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_CLICK_B_78_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b_u_80_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b_u_80_0 { static constexpr ::std::uintptr_t rva = 0xC26E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleCardViewModel.get_Focused>b__80_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b_u_80_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Focused_b_u_80_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_FOCUSED_B_80_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_FOCUSED_B_80_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b_u_82_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b_u_82_0 { static constexpr ::std::uintptr_t rva = 0xC26E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleCardViewModel.get_BeginDrag>b__82_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b_u_82_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_BeginDrag_b_u_82_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_BEGINDRAG_B_82_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_BEGINDRAG_B_82_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b_u_84_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b_u_84_0 { static constexpr ::std::uintptr_t rva = 0xC26E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleCardViewModel.get_Settled>b__84_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b_u_84_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCardViewModel_get_Settled_b_u_84_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_SETTLED_B_84_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBIDLJDIGEL_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECARDVIEWMODEL_GET_SETTLED_B_84_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBIDLJDIGEL) == 0xC8, "KBIDLJDIGEL size mismatch");
static_assert(offsetof(KBIDLJDIGEL, CBJPMEPAJBG) == 0x10, "KBIDLJDIGEL.CBJPMEPAJBG offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_CoolDown_k_u_BackingField) == 0x18, "KBIDLJDIGEL.m_CoolDown_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_Type_k_u_BackingField) == 0x20, "KBIDLJDIGEL.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, DJCBDOCMADD) == 0x28, "KBIDLJDIGEL.DJCBDOCMADD offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, GJLDNBGGNFH) == 0x30, "KBIDLJDIGEL.GJLDNBGGNFH offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, JDMOPEGJFHI) == 0x38, "KBIDLJDIGEL.JDMOPEGJFHI offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_IsPowerInsufficient_k_u_BackingField) == 0x40, "KBIDLJDIGEL.m_IsPowerInsufficient_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_BuffKind_k_u_BackingField) == 0x48, "KBIDLJDIGEL.m_BuffKind_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_SkillIconPath_k_u_BackingField) == 0x50, "KBIDLJDIGEL.m_SkillIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_IsSelected_k_u_BackingField) == 0x58, "KBIDLJDIGEL.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_AvatarPath_k_u_BackingField) == 0x60, "KBIDLJDIGEL.m_AvatarPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_IsCoolingDown_k_u_BackingField) == 0x68, "KBIDLJDIGEL.m_IsCoolingDown_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_HasSkill_k_u_BackingField) == 0x70, "KBIDLJDIGEL.m_HasSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_IsUnavailable_k_u_BackingField) == 0x78, "KBIDLJDIGEL.m_IsUnavailable_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_IsDragging_k_u_BackingField) == 0x80, "KBIDLJDIGEL.m_IsDragging_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, NPKPEABPIMN) == 0x88, "KBIDLJDIGEL.NPKPEABPIMN offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, EAGJDPFNCPF) == 0x90, "KBIDLJDIGEL.EAGJDPFNCPF offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_CoolDownProgress_k_u_BackingField) == 0x98, "KBIDLJDIGEL.m_CoolDownProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_BangbooID_k_u_BackingField) == 0xA0, "KBIDLJDIGEL.m_BangbooID_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, AGPHHJGOJGB) == 0xA8, "KBIDLJDIGEL.AGPHHJGOJGB offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_PowerCost_k_u_BackingField) == 0xB0, "KBIDLJDIGEL.m_PowerCost_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, m_CoolDownRemaining_k_u_BackingField) == 0xB8, "KBIDLJDIGEL.m_CoolDownRemaining_k_u_BackingField offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, AIJDOIEMLPI) == 0xC0, "KBIDLJDIGEL.AIJDOIEMLPI offset mismatch");
static_assert(offsetof(KBIDLJDIGEL, GFAMGLFOMGI) == 0xC4, "KBIDLJDIGEL.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
