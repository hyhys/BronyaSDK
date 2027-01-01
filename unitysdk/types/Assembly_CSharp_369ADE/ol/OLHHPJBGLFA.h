#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define OLHHPJBGLFA_CTOR_OFFSET UNITYSDK_OFFSET(0xD0013A0)
#define OLHHPJBGLFA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD001290)
#define OLHHPJBGLFA_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xD0012A0)
#define OLHHPJBGLFA_GET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD0012B0)
#define OLHHPJBGLFA_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xD0012C0)
#define OLHHPJBGLFA_GET_TAGCOUNT_OFFSET UNITYSDK_OFFSET(0xD0012D0)
#define OLHHPJBGLFA_LDBEGLIEGCA_OFFSET UNITYSDK_OFFSET(0xD0012E0)
#define OLHHPJBGLFA_CJDLJMKBNON_OFFSET UNITYSDK_OFFSET(0xD001320)
#define OLHHPJBGLFA_MFANLFFPIEG_OFFSET UNITYSDK_OFFSET(0xD001360)
#define OLHHPJBGLFA_FKBCEHLJLON_OFFSET UNITYSDK_OFFSET(0xD001C50)
#define OLHHPJBGLFA_JHAHIMGHEED_OFFSET UNITYSDK_OFFSET(0xD001DC0)
#define OLHHPJBGLFA_NLJIJGKOECM_OFFSET UNITYSDK_OFFSET(0xD001FF0)
#define OLHHPJBGLFA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0020F0)
#define OLHHPJBGLFA_CTOR_B_29_5_OFFSET UNITYSDK_OFFSET(0xD002360)
#define OLHHPJBGLFA_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGDETAILPANELVIEWMODEL_GET_PREVIEWVIDEO_B_35_0_OFFSET UNITYSDK_OFFSET(0xD0023E0)

namespace offsets {
struct OLHHPJBGLFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87939u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMAPIEMDKKA = 0x10u;
    static constexpr ::std::size_t kField_m_PowerCost_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TagCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_KJDFDJHAEAG = 0x28u;
    static constexpr ::std::size_t kField_OBANGGCIDDB = 0x30u;
    static constexpr ::std::size_t kField_DBNPEDGLPKM = 0x38u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x40u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SkillDescription_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_NNDOBIMOFEO = 0x58u;
    static constexpr ::std::size_t kField_JKGFKAPGELP = 0x60u;
    static constexpr ::std::size_t kField_FJNOFJHMGJI = 0x68u;
    static constexpr ::std::size_t kField_m_SkillIconPath_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_EKAJPEEMNKM = 0x78u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0013A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD001290u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_get_SkillIconPath = 0xD0012A0u;
    static constexpr ::std::uintptr_t kRva_get_SkillDescription = 0xD0012B0u;
    static constexpr ::std::uintptr_t kRva_get_PowerCost = 0xD0012C0u;
    static constexpr ::std::uintptr_t kRva_get_TagCount = 0xD0012D0u;
    static constexpr ::std::uintptr_t kRva_LDBEGLIEGCA = 0xD0012E0u;
    static constexpr int kSlot_LDBEGLIEGCA = 5;
    static constexpr ::std::uintptr_t kRva_CJDLJMKBNON = 0xD001320u;
    static constexpr int kSlot_CJDLJMKBNON = 7;
    static constexpr ::std::uintptr_t kRva_MFANLFFPIEG = 0xD001360u;
    static constexpr int kSlot_MFANLFFPIEG = 8;
    static constexpr ::std::uintptr_t kRva_FKBCEHLJLON = 0xD001C50u;
    static constexpr ::std::uintptr_t kRva_JHAHIMGHEED = 0xD001DC0u;
    static constexpr ::std::uintptr_t kRva_NLJIJGKOECM = 0xD001FF0u;
    static constexpr int kSlot_NLJIJGKOECM = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0020F0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_29_5 = 0xD002360u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogDetailPanelViewModel_get_PreviewVideo_b_u_35_0 = 0xD0023E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLHHPJBGLFA_TypeDefinitionIndex = 87939u;
#pragma pack(push, 1)
class OLHHPJBGLFA : public ::Il2CppObject {
public:
    using u_u_c = ::OLHHPJBGLFA__u_u_c;
    ::LBFEGDIBAPK* PMAPIEMDKKA; // 0x10
    ::Il2CppObject* m_PowerCost_k_u_BackingField; // 0x18
    ::Il2CppObject* m_TagCount_k_u_BackingField; // 0x20
    ::Il2CppObject* KJDFDJHAEAG; // 0x28
    ::Il2CppObject* OBANGGCIDDB; // 0x30
    ::Il2CppObject* DBNPEDGLPKM; // 0x38
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x40
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x48
    ::Il2CppObject* m_SkillDescription_k_u_BackingField; // 0x50
    ::Il2CppObject* NNDOBIMOFEO; // 0x58
    ::System::IDisposable* JKGFKAPGELP; // 0x60
    ::Il2CppObject* FJNOFJHMGJI; // 0x68
    ::Il2CppObject* m_SkillIconPath_k_u_BackingField; // 0x70
    ::NEKMCDECEIN* EKAJPEEMNKM; // 0x78
    ::System::Boolean GFAMGLFOMGI; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NEKMCDECEIN*, ::BICOIIAPJKC*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::GFJLJCGAJLA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0013A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NEKMCDECEIN* a1, ::BICOIIAPJKC* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::GFJLJCGAJLA* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NEKMCDECEIN*, ::BICOIIAPJKC*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::GFJLJCGAJLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD001290u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SkillIconPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIconPath { static constexpr ::std::uintptr_t rva = 0xD0012A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIconPath"; using Fn = Fn_get_SkillIconPath; };
    ::Il2CppObject* get_SkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_GET_SKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_GET_SKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDescription = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDescription { static constexpr ::std::uintptr_t rva = 0xD0012B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDescription"; using Fn = Fn_get_SkillDescription; };
    ::Il2CppObject* get_SkillDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_GET_SKILLDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_GET_SKILLDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PowerCost = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerCost { static constexpr ::std::uintptr_t rva = 0xD0012C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerCost"; using Fn = Fn_get_PowerCost; };
    ::Il2CppObject* get_PowerCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_GET_POWERCOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_GET_POWERCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TagCount = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagCount { static constexpr ::std::uintptr_t rva = 0xD0012D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagCount"; using Fn = Fn_get_TagCount; };
    ::Il2CppObject* get_TagCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_GET_TAGCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_GET_TAGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDBEGLIEGCA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LDBEGLIEGCA { static constexpr ::std::uintptr_t rva = 0xD0012E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LDBEGLIEGCA"; using Fn = Fn_LDBEGLIEGCA; };
    ::Il2CppObject* LDBEGLIEGCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_LDBEGLIEGCA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_LDBEGLIEGCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LDBEGLIEGCA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_CJDLJMKBNON = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CJDLJMKBNON { static constexpr ::std::uintptr_t rva = 0xD001320u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CJDLJMKBNON"; using Fn = Fn_CJDLJMKBNON; };
    ::Il2CppObject* CJDLJMKBNON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_CJDLJMKBNON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_CJDLJMKBNON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CJDLJMKBNON() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_MFANLFFPIEG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MFANLFFPIEG { static constexpr ::std::uintptr_t rva = 0xD001360u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MFANLFFPIEG"; using Fn = Fn_MFANLFFPIEG; };
    ::Il2CppObject* MFANLFFPIEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_MFANLFFPIEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_MFANLFFPIEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MFANLFFPIEG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_FKBCEHLJLON = ::NKLMOLMFHLH* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FKBCEHLJLON { static constexpr ::std::uintptr_t rva = 0xD001C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKBCEHLJLON"; using Fn = Fn_FKBCEHLJLON; };
    ::NKLMOLMFHLH* FKBCEHLJLON(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_FKBCEHLJLON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKLMOLMFHLH* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_FKBCEHLJLON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHAHIMGHEED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHAHIMGHEED { static constexpr ::std::uintptr_t rva = 0xD001DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHAHIMGHEED"; using Fn = Fn_JHAHIMGHEED; };
    ::System::Void JHAHIMGHEED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_JHAHIMGHEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_JHAHIMGHEED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLJIJGKOECM = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NLJIJGKOECM { static constexpr ::std::uintptr_t rva = 0xD001FF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NLJIJGKOECM"; using Fn = Fn_NLJIJGKOECM; };
    ::Il2CppObject* NLJIJGKOECM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_NLJIJGKOECM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_NLJIJGKOECM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NLJIJGKOECM() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0020F0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_u_u_ctor_b_u_29_5 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_29_5 { static constexpr ::std::uintptr_t rva = 0xD002360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__29_5"; using Fn = Fn_u_u_ctor_b_u_29_5; };
    ::System::Void u_u_ctor_b_u_29_5(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_CTOR_B_29_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_CTOR_B_29_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogDetailPanelViewModel_get_PreviewVideo_b_u_35_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogDetailPanelViewModel_get_PreviewVideo_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xD0023E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooCatalogDetailPanelViewModel.get_PreviewVideo>b__35_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogDetailPanelViewModel_get_PreviewVideo_b_u_35_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogDetailPanelViewModel_get_PreviewVideo_b_u_35_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLHHPJBGLFA_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGDETAILPANELVIEWMODEL_GET_PREVIEWVIDEO_B_35_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLHHPJBGLFA_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGDETAILPANELVIEWMODEL_GET_PREVIEWVIDEO_B_35_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLHHPJBGLFA) == 0x88, "OLHHPJBGLFA size mismatch");
static_assert(offsetof(OLHHPJBGLFA, PMAPIEMDKKA) == 0x10, "OLHHPJBGLFA.PMAPIEMDKKA offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, m_PowerCost_k_u_BackingField) == 0x18, "OLHHPJBGLFA.m_PowerCost_k_u_BackingField offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, m_TagCount_k_u_BackingField) == 0x20, "OLHHPJBGLFA.m_TagCount_k_u_BackingField offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, KJDFDJHAEAG) == 0x28, "OLHHPJBGLFA.KJDFDJHAEAG offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, OBANGGCIDDB) == 0x30, "OLHHPJBGLFA.OBANGGCIDDB offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, DBNPEDGLPKM) == 0x38, "OLHHPJBGLFA.DBNPEDGLPKM offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, MPFFGNPIDOA) == 0x40, "OLHHPJBGLFA.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, m_Name_k_u_BackingField) == 0x48, "OLHHPJBGLFA.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, m_SkillDescription_k_u_BackingField) == 0x50, "OLHHPJBGLFA.m_SkillDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, NNDOBIMOFEO) == 0x58, "OLHHPJBGLFA.NNDOBIMOFEO offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, JKGFKAPGELP) == 0x60, "OLHHPJBGLFA.JKGFKAPGELP offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, FJNOFJHMGJI) == 0x68, "OLHHPJBGLFA.FJNOFJHMGJI offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, m_SkillIconPath_k_u_BackingField) == 0x70, "OLHHPJBGLFA.m_SkillIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, EKAJPEEMNKM) == 0x78, "OLHHPJBGLFA.EKAJPEEMNKM offset mismatch");
static_assert(offsetof(OLHHPJBGLFA, GFAMGLFOMGI) == 0x80, "OLHHPJBGLFA.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
