#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define DDJAAKLBKAG_CTOR_OFFSET UNITYSDK_OFFSET(0xFB6BB30)
#define DDJAAKLBKAG_GET_HASATLEASTONEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xFB6BAD0)
#define DDJAAKLBKAG_GET_ATTRIBUTE1_OFFSET UNITYSDK_OFFSET(0xFB6BAE0)
#define DDJAAKLBKAG_GET_HASATLEASTTWOATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xFB6BAF0)
#define DDJAAKLBKAG_GET_ATTRIBUTE2_OFFSET UNITYSDK_OFFSET(0xFB6BB00)
#define DDJAAKLBKAG_GET_HASANYTRAIT_OFFSET UNITYSDK_OFFSET(0xFB6BB10)
#define DDJAAKLBKAG_GET_TRAITSTEXT_OFFSET UNITYSDK_OFFSET(0xFB6BB20)
#define DDJAAKLBKAG_GNPJEGLBBJC_OFFSET UNITYSDK_OFFSET(0xFB6D0D0)
#define DDJAAKLBKAG_HLNPCKOBGBA_OFFSET UNITYSDK_OFFSET(0xFB6C3C0)
#define DDJAAKLBKAG_ABNJCMFFOJG_OFFSET UNITYSDK_OFFSET(0xFB6D180)
#define DDJAAKLBKAG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB6D280)
#define DDJAAKLBKAG_GLOBAL_RPG_CLIENT_MECHCRAFT_VIEWMODEL_IMECHCRAFTCRAFTTARGETVIEWMODEL_GET_EXIT_B_27_0_OFFSET UNITYSDK_OFFSET(0xFB6D5B0)

namespace offsets {
struct DDJAAKLBKAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84283u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HasAtLeastOneAttribute_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Attribute1_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x20u;
    static constexpr ::std::size_t kField_LCGBLFOHNFA = 0x28u;
    static constexpr ::std::size_t kField_NMPLHCJKEOI = 0x30u;
    static constexpr ::std::size_t kField_m_HasAtLeastTwoAttribute_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_HasAnyTrait_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Attribute2_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_TraitsText_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB6BB30u;
    static constexpr ::std::uintptr_t kRva_get_HasAtLeastOneAttribute = 0xFB6BAD0u;
    static constexpr int kSlot_get_HasAtLeastOneAttribute = 4;
    static constexpr ::std::uintptr_t kRva_get_Attribute1 = 0xFB6BAE0u;
    static constexpr int kSlot_get_Attribute1 = 5;
    static constexpr ::std::uintptr_t kRva_get_HasAtLeastTwoAttribute = 0xFB6BAF0u;
    static constexpr int kSlot_get_HasAtLeastTwoAttribute = 6;
    static constexpr ::std::uintptr_t kRva_get_Attribute2 = 0xFB6BB00u;
    static constexpr int kSlot_get_Attribute2 = 7;
    static constexpr ::std::uintptr_t kRva_get_HasAnyTrait = 0xFB6BB10u;
    static constexpr int kSlot_get_HasAnyTrait = 8;
    static constexpr ::std::uintptr_t kRva_get_TraitsText = 0xFB6BB20u;
    static constexpr int kSlot_get_TraitsText = 9;
    static constexpr ::std::uintptr_t kRva_GNPJEGLBBJC = 0xFB6D0D0u;
    static constexpr ::std::uintptr_t kRva_HLNPCKOBGBA = 0xFB6C3C0u;
    static constexpr ::std::uintptr_t kRva_ABNJCMFFOJG = 0xFB6D180u;
    static constexpr int kSlot_ABNJCMFFOJG = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB6D280u;
    static constexpr int kSlot_Dispose = 11;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_MechCraft_ViewModel_IMechCraftCraftTargetViewModel_get_Exit_b_u_27_0 = 0xFB6D5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDJAAKLBKAG_TypeDefinitionIndex = 84283u;
#pragma pack(push, 1)
class DDJAAKLBKAG : public ::Il2CppObject {
public:
    using OKPPFGKEPKG = ::DDJAAKLBKAG__OKPPFGKEPKG;
    ::Il2CppObject* m_HasAtLeastOneAttribute_k_u_BackingField; // 0x10
    ::ACHNEAMCCEC* m_Attribute1_k_u_BackingField; // 0x18
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x20
    ::Il2CppObject* LCGBLFOHNFA; // 0x28
    ::System::Action* NMPLHCJKEOI; // 0x30
    ::Il2CppObject* m_HasAtLeastTwoAttribute_k_u_BackingField; // 0x38
    ::Il2CppObject* m_HasAnyTrait_k_u_BackingField; // 0x40
    ::ACHNEAMCCEC* m_Attribute2_k_u_BackingField; // 0x48
    ::Il2CppObject* m_TraitsText_k_u_BackingField; // 0x50
    ::System::Boolean GFAMGLFOMGI; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BICOIIAPJKC*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB6BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BICOIIAPJKC* a1, ::System::Action* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BICOIIAPJKC*, ::System::Action*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_HasAtLeastOneAttribute = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAtLeastOneAttribute { static constexpr ::std::uintptr_t rva = 0xFB6BAD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_HasAtLeastOneAttribute"; using Fn = Fn_get_HasAtLeastOneAttribute; };
    ::Il2CppObject* get_HasAtLeastOneAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_GET_HASATLEASTONEATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_GET_HASATLEASTONEATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasAtLeastOneAttribute() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Attribute1 = ::ACHNEAMCCEC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attribute1 { static constexpr ::std::uintptr_t rva = 0xFB6BAE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Attribute1"; using Fn = Fn_get_Attribute1; };
    ::ACHNEAMCCEC* get_Attribute1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_GET_ATTRIBUTE1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACHNEAMCCEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_GET_ATTRIBUTE1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ACHNEAMCCEC* CallVirtual_get_Attribute1() {
        return ::unitysdk::invoke_virtual<::ACHNEAMCCEC*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_HasAtLeastTwoAttribute = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAtLeastTwoAttribute { static constexpr ::std::uintptr_t rva = 0xFB6BAF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_HasAtLeastTwoAttribute"; using Fn = Fn_get_HasAtLeastTwoAttribute; };
    ::Il2CppObject* get_HasAtLeastTwoAttribute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_GET_HASATLEASTTWOATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_GET_HASATLEASTTWOATTRIBUTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasAtLeastTwoAttribute() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Attribute2 = ::ACHNEAMCCEC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attribute2 { static constexpr ::std::uintptr_t rva = 0xFB6BB00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Attribute2"; using Fn = Fn_get_Attribute2; };
    ::ACHNEAMCCEC* get_Attribute2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_GET_ATTRIBUTE2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ACHNEAMCCEC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_GET_ATTRIBUTE2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ACHNEAMCCEC* CallVirtual_get_Attribute2() {
        return ::unitysdk::invoke_virtual<::ACHNEAMCCEC*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_HasAnyTrait = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAnyTrait { static constexpr ::std::uintptr_t rva = 0xFB6BB10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_HasAnyTrait"; using Fn = Fn_get_HasAnyTrait; };
    ::Il2CppObject* get_HasAnyTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_GET_HASANYTRAIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_GET_HASANYTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_HasAnyTrait() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TraitsText = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitsText { static constexpr ::std::uintptr_t rva = 0xFB6BB20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TraitsText"; using Fn = Fn_get_TraitsText; };
    ::Il2CppObject* get_TraitsText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_GET_TRAITSTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_GET_TRAITSTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TraitsText() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GNPJEGLBBJC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GNPJEGLBBJC { static constexpr ::std::uintptr_t rva = 0xFB6D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNPJEGLBBJC"; using Fn = Fn_GNPJEGLBBJC; };
    ::System::Void GNPJEGLBBJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_GNPJEGLBBJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_GNPJEGLBBJC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLNPCKOBGBA = ::System::String* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HLNPCKOBGBA { static constexpr ::std::uintptr_t rva = 0xFB6C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNPCKOBGBA"; using Fn = Fn_HLNPCKOBGBA; };
    static ::System::String* HLNPCKOBGBA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_HLNPCKOBGBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_HLNPCKOBGBA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABNJCMFFOJG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ABNJCMFFOJG { static constexpr ::std::uintptr_t rva = 0xFB6D180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ABNJCMFFOJG"; using Fn = Fn_ABNJCMFFOJG; };
    ::Il2CppObject* ABNJCMFFOJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_ABNJCMFFOJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_ABNJCMFFOJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABNJCMFFOJG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB6D280u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn__global_u_RPG_Client_MechCraft_ViewModel_IMechCraftCraftTargetViewModel_get_Exit_b_u_27_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_MechCraft_ViewModel_IMechCraftCraftTargetViewModel_get_Exit_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xFB6D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.MechCraft.ViewModel.IMechCraftCraftTargetViewModel.get_Exit>b__27_0"; using Fn = Fn__global_u_RPG_Client_MechCraft_ViewModel_IMechCraftCraftTargetViewModel_get_Exit_b_u_27_0; };
    ::System::Void _global_u_RPG_Client_MechCraft_ViewModel_IMechCraftCraftTargetViewModel_get_Exit_b_u_27_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDJAAKLBKAG_GLOBAL_RPG_CLIENT_MECHCRAFT_VIEWMODEL_IMECHCRAFTCRAFTTARGETVIEWMODEL_GET_EXIT_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDJAAKLBKAG_GLOBAL_RPG_CLIENT_MECHCRAFT_VIEWMODEL_IMECHCRAFTCRAFTTARGETVIEWMODEL_GET_EXIT_B_27_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDJAAKLBKAG) == 0x60, "DDJAAKLBKAG size mismatch");
static_assert(offsetof(DDJAAKLBKAG, m_HasAtLeastOneAttribute_k_u_BackingField) == 0x10, "DDJAAKLBKAG.m_HasAtLeastOneAttribute_k_u_BackingField offset mismatch");
static_assert(offsetof(DDJAAKLBKAG, m_Attribute1_k_u_BackingField) == 0x18, "DDJAAKLBKAG.m_Attribute1_k_u_BackingField offset mismatch");
static_assert(offsetof(DDJAAKLBKAG, MPFFGNPIDOA) == 0x20, "DDJAAKLBKAG.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(DDJAAKLBKAG, LCGBLFOHNFA) == 0x28, "DDJAAKLBKAG.LCGBLFOHNFA offset mismatch");
static_assert(offsetof(DDJAAKLBKAG, NMPLHCJKEOI) == 0x30, "DDJAAKLBKAG.NMPLHCJKEOI offset mismatch");
static_assert(offsetof(DDJAAKLBKAG, m_HasAtLeastTwoAttribute_k_u_BackingField) == 0x38, "DDJAAKLBKAG.m_HasAtLeastTwoAttribute_k_u_BackingField offset mismatch");
static_assert(offsetof(DDJAAKLBKAG, m_HasAnyTrait_k_u_BackingField) == 0x40, "DDJAAKLBKAG.m_HasAnyTrait_k_u_BackingField offset mismatch");
static_assert(offsetof(DDJAAKLBKAG, m_Attribute2_k_u_BackingField) == 0x48, "DDJAAKLBKAG.m_Attribute2_k_u_BackingField offset mismatch");
static_assert(offsetof(DDJAAKLBKAG, m_TraitsText_k_u_BackingField) == 0x50, "DDJAAKLBKAG.m_TraitsText_k_u_BackingField offset mismatch");
static_assert(offsetof(DDJAAKLBKAG, GFAMGLFOMGI) == 0x58, "DDJAAKLBKAG.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
