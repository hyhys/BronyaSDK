#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define KPPMPADGAJE_CTOR_OFFSET UNITYSDK_OFFSET(0xC59ADC0)
#define KPPMPADGAJE_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xC59ACE0)
#define KPPMPADGAJE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC59ACF0)
#define KPPMPADGAJE_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xC59AD00)
#define KPPMPADGAJE_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xC59AD10)
#define KPPMPADGAJE_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xC59AD20)
#define KPPMPADGAJE_GET_HASSKILL_OFFSET UNITYSDK_OFFSET(0xC59AD30)
#define KPPMPADGAJE_GET_STAR_OFFSET UNITYSDK_OFFSET(0xC59AD40)
#define KPPMPADGAJE_GET_HASSTAR_OFFSET UNITYSDK_OFFSET(0xC59AD50)
#define KPPMPADGAJE_GET_CANOPENDETAIL_OFFSET UNITYSDK_OFFSET(0xC59AD60)
#define KPPMPADGAJE_GET_CLICKREQUESTED_OFFSET UNITYSDK_OFFSET(0xC59AD70)
#define KPPMPADGAJE_DJHCPIKJKFL_OFFSET UNITYSDK_OFFSET(0xC59AD80)
#define KPPMPADGAJE_GFPAKLEOGHM_OFFSET UNITYSDK_OFFSET(0xC59B480)
#define KPPMPADGAJE_MKEODHEIIMA_OFFSET UNITYSDK_OFFSET(0xC59B500)
#define KPPMPADGAJE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC59B600)
#define KPPMPADGAJE_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEDETAILCARDVIEWMODEL_GET_CLICK_B_39_0_OFFSET UNITYSDK_OFFSET(0xC59B710)

namespace offsets {
struct KPPMPADGAJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88051u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEGFAODMGLO = 0x10u;
    static constexpr ::std::size_t kField_DAJMFANADCJ = 0x18u;
    static constexpr ::std::size_t kField_m_HasStar_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_EAGJDPFNCPF = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HasSkill_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SkillIconPath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ClickRequested_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_BangbooID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_CanOpenDetail_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_SkillDesc_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC59ADC0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooID = 0xC59ACE0u;
    static constexpr int kSlot_get_BangbooID = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC59ACF0u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_AvatarPath = 0xC59AD00u;
    static constexpr int kSlot_get_AvatarPath = 6;
    static constexpr ::std::uintptr_t kRva_get_SkillIconPath = 0xC59AD10u;
    static constexpr int kSlot_get_SkillIconPath = 7;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xC59AD20u;
    static constexpr int kSlot_get_SkillDesc = 8;
    static constexpr ::std::uintptr_t kRva_get_HasSkill = 0xC59AD30u;
    static constexpr int kSlot_get_HasSkill = 9;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xC59AD40u;
    static constexpr ::std::uintptr_t kRva_get_HasStar = 0xC59AD50u;
    static constexpr int kSlot_get_HasStar = 11;
    static constexpr ::std::uintptr_t kRva_get_CanOpenDetail = 0xC59AD60u;
    static constexpr int kSlot_get_CanOpenDetail = 12;
    static constexpr ::std::uintptr_t kRva_get_ClickRequested = 0xC59AD70u;
    static constexpr ::std::uintptr_t kRva_DJHCPIKJKFL = 0xC59AD80u;
    static constexpr int kSlot_DJHCPIKJKFL = 10;
    static constexpr ::std::uintptr_t kRva_GFPAKLEOGHM = 0xC59B480u;
    static constexpr ::std::uintptr_t kRva_MKEODHEIIMA = 0xC59B500u;
    static constexpr int kSlot_MKEODHEIIMA = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC59B600u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleDetailCardViewModel_get_Click_b_u_39_0 = 0xC59B710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPPMPADGAJE_TypeDefinitionIndex = 88051u;
#pragma pack(push, 1)
class KPPMPADGAJE : public ::Il2CppObject {
public:
    using u_u_c = ::KPPMPADGAJE__u_u_c;
    ::CHJBLLBKLBA* DEGFAODMGLO; // 0x10
    ::Il2CppObject* DAJMFANADCJ; // 0x18
    ::Il2CppObject* m_HasStar_k_u_BackingField; // 0x20
    ::Il2CppObject* EAGJDPFNCPF; // 0x28
    ::Il2CppObject* m_AvatarPath_k_u_BackingField; // 0x30
    ::Il2CppObject* m_HasSkill_k_u_BackingField; // 0x38
    ::Il2CppObject* m_SkillIconPath_k_u_BackingField; // 0x40
    ::Il2CppObject* m_ClickRequested_k_u_BackingField; // 0x48
    ::Il2CppObject* m_BangbooID_k_u_BackingField; // 0x50
    ::Il2CppObject* m_CanOpenDetail_k_u_BackingField; // 0x58
    ::Il2CppObject* m_SkillDesc_k_u_BackingField; // 0x60
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x68
    ::Il2CppObject* m_Star_k_u_BackingField; // 0x70
    ::System::Boolean GFAMGLFOMGI; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC59ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::Il2CppObject* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_get_BangbooID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooID { static constexpr ::std::uintptr_t rva = 0xC59ACE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_BangbooID"; using Fn = Fn_get_BangbooID; };
    ::Il2CppObject* get_BangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GET_BANGBOOID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GET_BANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_BangbooID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC59ACF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_AvatarPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarPath { static constexpr ::std::uintptr_t rva = 0xC59AD00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_AvatarPath"; using Fn = Fn_get_AvatarPath; };
    ::Il2CppObject* get_AvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GET_AVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GET_AVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AvatarPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SkillIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIconPath { static constexpr ::std::uintptr_t rva = 0xC59AD10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SkillIconPath"; using Fn = Fn_get_SkillIconPath; };
    ::Il2CppObject* get_SkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GET_SKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GET_SKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkillIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SkillDesc = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xC59AD20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::Il2CppObject* get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GET_SKILLDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SkillDesc() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_HasSkill = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSkill { static constexpr ::std::uintptr_t rva = 0xC59AD30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_HasSkill"; using Fn = Fn_get_HasSkill; };
    ::Il2CppObject* get_HasSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GET_HASSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GET_HASSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasSkill() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Star = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xC59AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::Il2CppObject* get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GET_STAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasStar = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStar { static constexpr ::std::uintptr_t rva = 0xC59AD50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_HasStar"; using Fn = Fn_get_HasStar; };
    ::Il2CppObject* get_HasStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GET_HASSTAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GET_HASSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasStar() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_CanOpenDetail = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanOpenDetail { static constexpr ::std::uintptr_t rva = 0xC59AD60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CanOpenDetail"; using Fn = Fn_get_CanOpenDetail; };
    ::Il2CppObject* get_CanOpenDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GET_CANOPENDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GET_CANOPENDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CanOpenDetail() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_ClickRequested = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickRequested { static constexpr ::std::uintptr_t rva = 0xC59AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickRequested"; using Fn = Fn_get_ClickRequested; };
    ::Il2CppObject* get_ClickRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GET_CLICKREQUESTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GET_CLICKREQUESTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJHCPIKJKFL = ::JJNGEEHAOMB* (*)(void*, const ::MethodInfo*);
    struct Hook_DJHCPIKJKFL { static constexpr ::std::uintptr_t rva = 0xC59AD80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DJHCPIKJKFL"; using Fn = Fn_DJHCPIKJKFL; };
    ::JJNGEEHAOMB* DJHCPIKJKFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_DJHCPIKJKFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJNGEEHAOMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_DJHCPIKJKFL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JJNGEEHAOMB* CallVirtual_DJHCPIKJKFL() {
        return ::unitysdk::invoke_virtual<::JJNGEEHAOMB*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GFPAKLEOGHM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFPAKLEOGHM { static constexpr ::std::uintptr_t rva = 0xC59B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFPAKLEOGHM"; using Fn = Fn_GFPAKLEOGHM; };
    ::System::Void GFPAKLEOGHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GFPAKLEOGHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GFPAKLEOGHM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKEODHEIIMA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MKEODHEIIMA { static constexpr ::std::uintptr_t rva = 0xC59B500u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MKEODHEIIMA"; using Fn = Fn_MKEODHEIIMA; };
    ::Il2CppObject* MKEODHEIIMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_MKEODHEIIMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_MKEODHEIIMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MKEODHEIIMA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC59B600u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleDetailCardViewModel_get_Click_b_u_39_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleDetailCardViewModel_get_Click_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0xC59B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleDetailCardViewModel.get_Click>b__39_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleDetailCardViewModel_get_Click_b_u_39_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleDetailCardViewModel_get_Click_b_u_39_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPPMPADGAJE_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEDETAILCARDVIEWMODEL_GET_CLICK_B_39_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPPMPADGAJE_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEDETAILCARDVIEWMODEL_GET_CLICK_B_39_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPPMPADGAJE) == 0x80, "KPPMPADGAJE size mismatch");
static_assert(offsetof(KPPMPADGAJE, DEGFAODMGLO) == 0x10, "KPPMPADGAJE.DEGFAODMGLO offset mismatch");
static_assert(offsetof(KPPMPADGAJE, DAJMFANADCJ) == 0x18, "KPPMPADGAJE.DAJMFANADCJ offset mismatch");
static_assert(offsetof(KPPMPADGAJE, m_HasStar_k_u_BackingField) == 0x20, "KPPMPADGAJE.m_HasStar_k_u_BackingField offset mismatch");
static_assert(offsetof(KPPMPADGAJE, EAGJDPFNCPF) == 0x28, "KPPMPADGAJE.EAGJDPFNCPF offset mismatch");
static_assert(offsetof(KPPMPADGAJE, m_AvatarPath_k_u_BackingField) == 0x30, "KPPMPADGAJE.m_AvatarPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KPPMPADGAJE, m_HasSkill_k_u_BackingField) == 0x38, "KPPMPADGAJE.m_HasSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(KPPMPADGAJE, m_SkillIconPath_k_u_BackingField) == 0x40, "KPPMPADGAJE.m_SkillIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KPPMPADGAJE, m_ClickRequested_k_u_BackingField) == 0x48, "KPPMPADGAJE.m_ClickRequested_k_u_BackingField offset mismatch");
static_assert(offsetof(KPPMPADGAJE, m_BangbooID_k_u_BackingField) == 0x50, "KPPMPADGAJE.m_BangbooID_k_u_BackingField offset mismatch");
static_assert(offsetof(KPPMPADGAJE, m_CanOpenDetail_k_u_BackingField) == 0x58, "KPPMPADGAJE.m_CanOpenDetail_k_u_BackingField offset mismatch");
static_assert(offsetof(KPPMPADGAJE, m_SkillDesc_k_u_BackingField) == 0x60, "KPPMPADGAJE.m_SkillDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(KPPMPADGAJE, m_Name_k_u_BackingField) == 0x68, "KPPMPADGAJE.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(KPPMPADGAJE, m_Star_k_u_BackingField) == 0x70, "KPPMPADGAJE.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(KPPMPADGAJE, GFAMGLFOMGI) == 0x78, "KPPMPADGAJE.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
