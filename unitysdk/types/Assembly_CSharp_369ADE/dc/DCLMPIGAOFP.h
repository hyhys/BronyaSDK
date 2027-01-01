#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DCLMPIGAOFP_CTOR_OFFSET UNITYSDK_OFFSET(0xF871D60)
#define DCLMPIGAOFP_CCTOR_OFFSET UNITYSDK_OFFSET(0xF8729A0)
#define DCLMPIGAOFP_NECEALBHFAB_OFFSET UNITYSDK_OFFSET(0xF871C50)
#define DCLMPIGAOFP_MGPIAIEKALL_OFFSET UNITYSDK_OFFSET(0xF871C90)
#define DCLMPIGAOFP_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xF871CD0)
#define DCLMPIGAOFP_GET_RESULTAVATARPATH_OFFSET UNITYSDK_OFFSET(0xF871CE0)
#define DCLMPIGAOFP_GET_RESULTSKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xF871CF0)
#define DCLMPIGAOFP_GET_RESULTSTAR_OFFSET UNITYSDK_OFFSET(0xF871D00)
#define DCLMPIGAOFP_GET_INSERTINGPRODUCTID_OFFSET UNITYSDK_OFFSET(0xF871D10)
#define DCLMPIGAOFP_EADEICAJCCH_OFFSET UNITYSDK_OFFSET(0xF871D20)
#define DCLMPIGAOFP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF8724B0)
#define DCLMPIGAOFP_MPLIOCKDMBF_OFFSET UNITYSDK_OFFSET(0xF8725B0)
#define DCLMPIGAOFP_HLAECEBBMAH_OFFSET UNITYSDK_OFFSET(0xF8726A0)
#define DCLMPIGAOFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF8727A0)
#define DCLMPIGAOFP_CTOR_B_27_4_OFFSET UNITYSDK_OFFSET(0xF872A10)
#define DCLMPIGAOFP_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECOMBINEVIEWMODEL_GET_PRESENTATIONCOMPLETED_B_33_0_OFFSET UNITYSDK_OFFSET(0xF872AB0)

namespace offsets {
struct DCLMPIGAOFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88043u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGHBIDADOFF = 0x10u;
    static constexpr ::std::size_t kField_EFKJNBJAJKA = 0x18u;
    static constexpr ::std::size_t kField_m_ResultStar_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_InsertingProductID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_JEDPMJGPDAJ = 0x30u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x40u;
    static constexpr ::std::size_t kField_m_ResultAvatarPath_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_HFHMMDJLOKI = 0x50u;
    static constexpr ::std::size_t kField_m_ResultSkillIconPath_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_EMNCCPDEAHF = 0x60u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x68u;
    static constexpr ::std::uint32_t kStatic_AFKDEMNNLFG = 0x8140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF871D60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF8729A0u;
    static constexpr ::std::uintptr_t kRva_NECEALBHFAB = 0xF871C50u;
    static constexpr int kSlot_NECEALBHFAB = 4;
    static constexpr ::std::uintptr_t kRva_MGPIAIEKALL = 0xF871C90u;
    static constexpr int kSlot_MGPIAIEKALL = 5;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xF871CD0u;
    static constexpr int kSlot_get_Title = 6;
    static constexpr ::std::uintptr_t kRva_get_ResultAvatarPath = 0xF871CE0u;
    static constexpr int kSlot_get_ResultAvatarPath = 7;
    static constexpr ::std::uintptr_t kRva_get_ResultSkillIconPath = 0xF871CF0u;
    static constexpr int kSlot_get_ResultSkillIconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_ResultStar = 0xF871D00u;
    static constexpr ::std::uintptr_t kRva_get_InsertingProductID = 0xF871D10u;
    static constexpr int kSlot_get_InsertingProductID = 10;
    static constexpr ::std::uintptr_t kRva_EADEICAJCCH = 0xF871D20u;
    static constexpr int kSlot_EADEICAJCCH = 9;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF8724B0u;
    static constexpr ::std::uintptr_t kRva_MPLIOCKDMBF = 0xF8725B0u;
    static constexpr ::std::uintptr_t kRva_HLAECEBBMAH = 0xF8726A0u;
    static constexpr int kSlot_HLAECEBBMAH = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF8727A0u;
    static constexpr int kSlot_Dispose = 12;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_27_4 = 0xF872A10u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCombineViewModel_get_PresentationCompleted_b_u_33_0 = 0xF872AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DCLMPIGAOFP_TypeDefinitionIndex = 88043u;
#pragma pack(push, 1)
class DCLMPIGAOFP : public ::Il2CppObject {
public:
    using u_u_c = ::DCLMPIGAOFP__u_u_c;
    ::Il2CppObject* KGHBIDADOFF; // 0x10
    ::CHJBLLBKLBA* EFKJNBJAJKA; // 0x18
    ::Il2CppObject* m_ResultStar_k_u_BackingField; // 0x20
    ::Il2CppObject* m_InsertingProductID_k_u_BackingField; // 0x28
    ::System::IDisposable* JEDPMJGPDAJ; // 0x30
    ::Il2CppObject* m_Title_k_u_BackingField; // 0x38
    ::Il2CppObject* AKBPNMEFGAO; // 0x40
    ::Il2CppObject* m_ResultAvatarPath_k_u_BackingField; // 0x48
    ::Il2CppObject* HFHMMDJLOKI; // 0x50
    ::Il2CppObject* m_ResultSkillIconPath_k_u_BackingField; // 0x58
    ::Il2CppObject* EMNCCPDEAHF; // 0x60
    ::System::Boolean GFAMGLFOMGI; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_AFKDEMNNLFG() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(DCLMPIGAOFP_TypeDefinitionIndex, 0x8140u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::ILCDOCBPMGN*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF871D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ILCDOCBPMGN* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ILCDOCBPMGN*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF8729A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NECEALBHFAB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NECEALBHFAB { static constexpr ::std::uintptr_t rva = 0xF871C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NECEALBHFAB"; using Fn = Fn_NECEALBHFAB; };
    ::Il2CppObject* NECEALBHFAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_NECEALBHFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_NECEALBHFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NECEALBHFAB() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MGPIAIEKALL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MGPIAIEKALL { static constexpr ::std::uintptr_t rva = 0xF871C90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MGPIAIEKALL"; using Fn = Fn_MGPIAIEKALL; };
    ::Il2CppObject* MGPIAIEKALL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_MGPIAIEKALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_MGPIAIEKALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MGPIAIEKALL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Title = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xF871CD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::Il2CppObject* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ResultAvatarPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultAvatarPath { static constexpr ::std::uintptr_t rva = 0xF871CE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ResultAvatarPath"; using Fn = Fn_get_ResultAvatarPath; };
    ::Il2CppObject* get_ResultAvatarPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_GET_RESULTAVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_GET_RESULTAVATARPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ResultAvatarPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ResultSkillIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultSkillIconPath { static constexpr ::std::uintptr_t rva = 0xF871CF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ResultSkillIconPath"; using Fn = Fn_get_ResultSkillIconPath; };
    ::Il2CppObject* get_ResultSkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_GET_RESULTSKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_GET_RESULTSKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ResultSkillIconPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ResultStar = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultStar { static constexpr ::std::uintptr_t rva = 0xF871D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultStar"; using Fn = Fn_get_ResultStar; };
    ::Il2CppObject* get_ResultStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_GET_RESULTSTAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_GET_RESULTSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InsertingProductID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InsertingProductID { static constexpr ::std::uintptr_t rva = 0xF871D10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_InsertingProductID"; using Fn = Fn_get_InsertingProductID; };
    ::Il2CppObject* get_InsertingProductID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_GET_INSERTINGPRODUCTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_GET_INSERTINGPRODUCTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_InsertingProductID() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_EADEICAJCCH = ::JJNGEEHAOMB* (*)(void*, const ::MethodInfo*);
    struct Hook_EADEICAJCCH { static constexpr ::std::uintptr_t rva = 0xF871D20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "EADEICAJCCH"; using Fn = Fn_EADEICAJCCH; };
    ::JJNGEEHAOMB* EADEICAJCCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_EADEICAJCCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JJNGEEHAOMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_EADEICAJCCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JJNGEEHAOMB* CallVirtual_EADEICAJCCH() {
        return ::unitysdk::invoke_virtual<::JJNGEEHAOMB*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BPLPBPMEODA = ::DCLMPIGAOFP* (*)(::ILCDOCBPMGN*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF8724B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DCLMPIGAOFP* BPLPBPMEODA(::ILCDOCBPMGN* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCLMPIGAOFP* (*)(::ILCDOCBPMGN*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MPLIOCKDMBF = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MPLIOCKDMBF { static constexpr ::std::uintptr_t rva = 0xF8725B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPLIOCKDMBF"; using Fn = Fn_MPLIOCKDMBF; };
    ::System::Void MPLIOCKDMBF(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_MPLIOCKDMBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_MPLIOCKDMBF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HLAECEBBMAH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HLAECEBBMAH { static constexpr ::std::uintptr_t rva = 0xF8726A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "HLAECEBBMAH"; using Fn = Fn_HLAECEBBMAH; };
    ::Il2CppObject* HLAECEBBMAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_HLAECEBBMAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_HLAECEBBMAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HLAECEBBMAH() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF8727A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_u_u_ctor_b_u_27_4 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_27_4 { static constexpr ::std::uintptr_t rva = 0xF872A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__27_4"; using Fn = Fn_u_u_ctor_b_u_27_4; };
    ::System::Void u_u_ctor_b_u_27_4(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_CTOR_B_27_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_CTOR_B_27_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCombineViewModel_get_PresentationCompleted_b_u_33_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCombineViewModel_get_PresentationCompleted_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xF872AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooBattleCombineViewModel.get_PresentationCompleted>b__33_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCombineViewModel_get_PresentationCompleted_b_u_33_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleCombineViewModel_get_PresentationCompleted_b_u_33_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DCLMPIGAOFP_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECOMBINEVIEWMODEL_GET_PRESENTATIONCOMPLETED_B_33_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DCLMPIGAOFP_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLECOMBINEVIEWMODEL_GET_PRESENTATIONCOMPLETED_B_33_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DCLMPIGAOFP) == 0x70, "DCLMPIGAOFP size mismatch");
static_assert(offsetof(DCLMPIGAOFP, KGHBIDADOFF) == 0x10, "DCLMPIGAOFP.KGHBIDADOFF offset mismatch");
static_assert(offsetof(DCLMPIGAOFP, EFKJNBJAJKA) == 0x18, "DCLMPIGAOFP.EFKJNBJAJKA offset mismatch");
static_assert(offsetof(DCLMPIGAOFP, m_ResultStar_k_u_BackingField) == 0x20, "DCLMPIGAOFP.m_ResultStar_k_u_BackingField offset mismatch");
static_assert(offsetof(DCLMPIGAOFP, m_InsertingProductID_k_u_BackingField) == 0x28, "DCLMPIGAOFP.m_InsertingProductID_k_u_BackingField offset mismatch");
static_assert(offsetof(DCLMPIGAOFP, JEDPMJGPDAJ) == 0x30, "DCLMPIGAOFP.JEDPMJGPDAJ offset mismatch");
static_assert(offsetof(DCLMPIGAOFP, m_Title_k_u_BackingField) == 0x38, "DCLMPIGAOFP.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(DCLMPIGAOFP, AKBPNMEFGAO) == 0x40, "DCLMPIGAOFP.AKBPNMEFGAO offset mismatch");
static_assert(offsetof(DCLMPIGAOFP, m_ResultAvatarPath_k_u_BackingField) == 0x48, "DCLMPIGAOFP.m_ResultAvatarPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DCLMPIGAOFP, HFHMMDJLOKI) == 0x50, "DCLMPIGAOFP.HFHMMDJLOKI offset mismatch");
static_assert(offsetof(DCLMPIGAOFP, m_ResultSkillIconPath_k_u_BackingField) == 0x58, "DCLMPIGAOFP.m_ResultSkillIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DCLMPIGAOFP, EMNCCPDEAHF) == 0x60, "DCLMPIGAOFP.EMNCCPDEAHF offset mismatch");
static_assert(offsetof(DCLMPIGAOFP, GFAMGLFOMGI) == 0x68, "DCLMPIGAOFP.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
