#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define IDNPFEMMPEM_CTOR_OFFSET UNITYSDK_OFFSET(0x179D22E0)
#define IDNPFEMMPEM_GET_ENTRYID_OFFSET UNITYSDK_OFFSET(0x179D2230)
#define IDNPFEMMPEM_GET_NAME_OFFSET UNITYSDK_OFFSET(0x179D2240)
#define IDNPFEMMPEM_SET_NAME_OFFSET UNITYSDK_OFFSET(0x179D2250)
#define IDNPFEMMPEM_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x179D2260)
#define IDNPFEMMPEM_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0x179D2270)
#define IDNPFEMMPEM_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x179D2280)
#define IDNPFEMMPEM_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x179D2290)
#define IDNPFEMMPEM_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x179D22A0)
#define IDNPFEMMPEM_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x179D22B0)
#define IDNPFEMMPEM_GET_REDDOTIDENTITY_OFFSET UNITYSDK_OFFSET(0x179D22C0)
#define IDNPFEMMPEM_SET_REDDOTIDENTITY_OFFSET UNITYSDK_OFFSET(0x179D22D0)
#define IDNPFEMMPEM_IDIBOGDPJDP_OFFSET UNITYSDK_OFFSET(0x179D2360)
#define IDNPFEMMPEM_AINHBKACJMJ_OFFSET UNITYSDK_OFFSET(0x179D23C0)
#define IDNPFEMMPEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179D24C0)
#define IDNPFEMMPEM_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCARDITEMVIEWMODEL_GET_CLICK_B_29_0_OFFSET UNITYSDK_OFFSET(0x179D25B0)

namespace offsets {
struct IDNPFEMMPEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87931u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAGJDPFNCPF = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RedDotIdentity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_GJLDNBGGNFH = 0x30u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_EntryID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179D22E0u;
    static constexpr ::std::uintptr_t kRva_get_EntryID = 0x179D2230u;
    static constexpr int kSlot_get_EntryID = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x179D2240u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x179D2250u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0x179D2260u;
    static constexpr int kSlot_get_ImagePath = 6;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0x179D2270u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0x179D2280u;
    static constexpr int kSlot_get_IsUnlocked = 7;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0x179D2290u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0x179D22A0u;
    static constexpr int kSlot_get_IsSelected = 8;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0x179D22B0u;
    static constexpr ::std::uintptr_t kRva_get_RedDotIdentity = 0x179D22C0u;
    static constexpr int kSlot_get_RedDotIdentity = 9;
    static constexpr ::std::uintptr_t kRva_set_RedDotIdentity = 0x179D22D0u;
    static constexpr ::std::uintptr_t kRva_IDIBOGDPJDP = 0x179D2360u;
    static constexpr ::std::uintptr_t kRva_AINHBKACJMJ = 0x179D23C0u;
    static constexpr int kSlot_AINHBKACJMJ = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179D24C0u;
    static constexpr int kSlot_Dispose = 11;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCardItemViewModel_get_Click_b_u_29_0 = 0x179D25B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDNPFEMMPEM_TypeDefinitionIndex = 87931u;
#pragma pack(push, 1)
class IDNPFEMMPEM : public ::Il2CppObject {
public:
    ::Il2CppObject* EAGJDPFNCPF; // 0x10
    ::Il2CppObject* m_Name_k_u_BackingField; // 0x18
    ::Il2CppObject* m_RedDotIdentity_k_u_BackingField; // 0x20
    ::Il2CppObject* m_IsUnlocked_k_u_BackingField; // 0x28
    ::Il2CppObject* GJLDNBGGNFH; // 0x30
    ::Il2CppObject* m_ImagePath_k_u_BackingField; // 0x38
    ::Il2CppObject* m_IsSelected_k_u_BackingField; // 0x40
    ::System::UInt32 m_EntryID_k_u_BackingField; // 0x48
    ::System::Boolean GFAMGLFOMGI; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179D22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EntryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntryID { static constexpr ::std::uintptr_t rva = 0x179D2230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_EntryID"; using Fn = Fn_get_EntryID; };
    ::System::UInt32 get_EntryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_GET_ENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_GET_ENTRYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntryID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Name = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x179D2240u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::Il2CppObject* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x179D2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0x179D2260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::Il2CppObject* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ImagePath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0x179D2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0x179D2280u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::Il2CppObject* get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_GET_ISUNLOCKED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsUnlocked() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0x179D2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0x179D22A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::Il2CppObject* get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_GET_ISSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_IsSelected() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0x179D22B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RedDotIdentity = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedDotIdentity { static constexpr ::std::uintptr_t rva = 0x179D22C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RedDotIdentity"; using Fn = Fn_get_RedDotIdentity; };
    ::Il2CppObject* get_RedDotIdentity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_GET_REDDOTIDENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_GET_REDDOTIDENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_RedDotIdentity() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_RedDotIdentity = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_RedDotIdentity { static constexpr ::std::uintptr_t rva = 0x179D22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RedDotIdentity"; using Fn = Fn_set_RedDotIdentity; };
    ::System::Void set_RedDotIdentity(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_SET_REDDOTIDENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_SET_REDDOTIDENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDIBOGDPJDP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDIBOGDPJDP { static constexpr ::std::uintptr_t rva = 0x179D2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDIBOGDPJDP"; using Fn = Fn_IDIBOGDPJDP; };
    ::System::Void IDIBOGDPJDP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_IDIBOGDPJDP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_IDIBOGDPJDP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AINHBKACJMJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AINHBKACJMJ { static constexpr ::std::uintptr_t rva = 0x179D23C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "AINHBKACJMJ"; using Fn = Fn_AINHBKACJMJ; };
    ::Il2CppObject* AINHBKACJMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_AINHBKACJMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_AINHBKACJMJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AINHBKACJMJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179D24C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCardItemViewModel_get_Click_b_u_29_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCardItemViewModel_get_Click_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0x179D25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.ActivityBangboo.ViewModel.IBangbooCatalogCardItemViewModel.get_Click>b__29_0"; using Fn = Fn__global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCardItemViewModel_get_Click_b_u_29_0; };
    ::System::Void _global_u_RPG_Client_ActivityBangboo_ViewModel_IBangbooCatalogCardItemViewModel_get_Click_b_u_29_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDNPFEMMPEM_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCARDITEMVIEWMODEL_GET_CLICK_B_29_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDNPFEMMPEM_GLOBAL_RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOCATALOGCARDITEMVIEWMODEL_GET_CLICK_B_29_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDNPFEMMPEM) == 0x50, "IDNPFEMMPEM size mismatch");
static_assert(offsetof(IDNPFEMMPEM, EAGJDPFNCPF) == 0x10, "IDNPFEMMPEM.EAGJDPFNCPF offset mismatch");
static_assert(offsetof(IDNPFEMMPEM, m_Name_k_u_BackingField) == 0x18, "IDNPFEMMPEM.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(IDNPFEMMPEM, m_RedDotIdentity_k_u_BackingField) == 0x20, "IDNPFEMMPEM.m_RedDotIdentity_k_u_BackingField offset mismatch");
static_assert(offsetof(IDNPFEMMPEM, m_IsUnlocked_k_u_BackingField) == 0x28, "IDNPFEMMPEM.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(IDNPFEMMPEM, GJLDNBGGNFH) == 0x30, "IDNPFEMMPEM.GJLDNBGGNFH offset mismatch");
static_assert(offsetof(IDNPFEMMPEM, m_ImagePath_k_u_BackingField) == 0x38, "IDNPFEMMPEM.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(IDNPFEMMPEM, m_IsSelected_k_u_BackingField) == 0x40, "IDNPFEMMPEM.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(IDNPFEMMPEM, m_EntryID_k_u_BackingField) == 0x48, "IDNPFEMMPEM.m_EntryID_k_u_BackingField offset mismatch");
static_assert(offsetof(IDNPFEMMPEM, GFAMGLFOMGI) == 0x4C, "IDNPFEMMPEM.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
