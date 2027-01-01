#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NCEKABKEBDK_CTOR_OFFSET UNITYSDK_OFFSET(0xCB7A6C0)
#define NCEKABKEBDK_GET_TARGETREVENUE_OFFSET UNITYSDK_OFFSET(0xCB7A5A0)
#define NCEKABKEBDK_SET_TARGETREVENUE_OFFSET UNITYSDK_OFFSET(0xCB7A5B0)
#define NCEKABKEBDK_CMIMBEFFIDH_OFFSET UNITYSDK_OFFSET(0xCB7A5C0)
#define NCEKABKEBDK_EBGMBCHJPCI_OFFSET UNITYSDK_OFFSET(0xCB7A600)
#define NCEKABKEBDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB7A910)
#define NCEKABKEBDK_ECMAIHPKJAK_OFFSET UNITYSDK_OFFSET(0xCB7A970)
#define NCEKABKEBDK_KNKNLJICEOD_OFFSET UNITYSDK_OFFSET(0xCB7AA40)
#define NCEKABKEBDK_BLBJDKLNKHI_OFFSET UNITYSDK_OFFSET(0xCB7A8A0)
#define NCEKABKEBDK_FDADKEGFHIC_OFFSET UNITYSDK_OFFSET(0xCB7AB20)
#define NCEKABKEBDK_DBLNFMFIIFH_OFFSET UNITYSDK_OFFSET(0xCB7A840)
#define NCEKABKEBDK_GET_ENABLECHANGECOMMAND_B_11_0_OFFSET UNITYSDK_OFFSET(0xCB7AC00)

namespace offsets {
struct NCEKABKEBDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84320u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_LNBGLLMCIFB = 0x18u;
    static constexpr ::std::size_t kField_DKHDIHANBNC = 0x20u;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x28u;
    static constexpr ::std::size_t kField_m_TargetRevenue_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_GBNOHAMAKOG = 0x34u;
    static constexpr ::std::size_t kField_HCCLIMJJHEK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB7A6C0u;
    static constexpr ::std::uintptr_t kRva_get_TargetRevenue = 0xCB7A5A0u;
    static constexpr ::std::uintptr_t kRva_set_TargetRevenue = 0xCB7A5B0u;
    static constexpr ::std::uintptr_t kRva_CMIMBEFFIDH = 0xCB7A5C0u;
    static constexpr ::std::uintptr_t kRva_EBGMBCHJPCI = 0xCB7A600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCB7A910u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ECMAIHPKJAK = 0xCB7A970u;
    static constexpr ::std::uintptr_t kRva_KNKNLJICEOD = 0xCB7AA40u;
    static constexpr ::std::uintptr_t kRva_BLBJDKLNKHI = 0xCB7A8A0u;
    static constexpr ::std::uintptr_t kRva_FDADKEGFHIC = 0xCB7AB20u;
    static constexpr ::std::uintptr_t kRva_DBLNFMFIIFH = 0xCB7A840u;
    static constexpr ::std::uintptr_t kRva__get_EnableChangeCommand_b_u_11_0 = 0xCB7AC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NCEKABKEBDK_TypeDefinitionIndex = 84320u;
#pragma pack(push, 1)
class NCEKABKEBDK : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::Il2CppObject* LNBGLLMCIFB; // 0x18
    ::CEEGMMCFCBG* DKHDIHANBNC; // 0x20
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x28
    ::System::Int32 m_TargetRevenue_k_u_BackingField; // 0x30
    ::System::Boolean GBNOHAMAKOG; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::std::uint8_t HCCLIMJJHEK[0x8]; // 0x38 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBJANKHLNGO*, ::FJFNJCPHFDM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB7A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBJANKHLNGO* a1, ::FJFNJCPHFDM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBJANKHLNGO*, ::FJFNJCPHFDM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TargetRevenue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetRevenue { static constexpr ::std::uintptr_t rva = 0xCB7A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetRevenue"; using Fn = Fn_get_TargetRevenue; };
    ::System::Int32 get_TargetRevenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_GET_TARGETREVENUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_GET_TARGETREVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetRevenue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TargetRevenue { static constexpr ::std::uintptr_t rva = 0xCB7A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetRevenue"; using Fn = Fn_set_TargetRevenue; };
    ::System::Void set_TargetRevenue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_SET_TARGETREVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_SET_TARGETREVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMIMBEFFIDH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CMIMBEFFIDH { static constexpr ::std::uintptr_t rva = 0xCB7A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMIMBEFFIDH"; using Fn = Fn_CMIMBEFFIDH; };
    ::Il2CppObject* CMIMBEFFIDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_CMIMBEFFIDH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_CMIMBEFFIDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EBGMBCHJPCI = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_EBGMBCHJPCI { static constexpr ::std::uintptr_t rva = 0xCB7A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBGMBCHJPCI"; using Fn = Fn_EBGMBCHJPCI; };
    ::CEEGMMCFCBG* EBGMBCHJPCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_EBGMBCHJPCI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_EBGMBCHJPCI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCB7A910u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ECMAIHPKJAK = ::System::Void (*)(void*, ::Il2CppObject*, ::KDGBPFBKDMF*, const ::MethodInfo*);
    struct Hook_ECMAIHPKJAK { static constexpr ::std::uintptr_t rva = 0xCB7A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECMAIHPKJAK"; using Fn = Fn_ECMAIHPKJAK; };
    ::System::Void ECMAIHPKJAK(::Il2CppObject* a1, ::KDGBPFBKDMF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_ECMAIHPKJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::KDGBPFBKDMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_ECMAIHPKJAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNKNLJICEOD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KNKNLJICEOD { static constexpr ::std::uintptr_t rva = 0xCB7AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNKNLJICEOD"; using Fn = Fn_KNKNLJICEOD; };
    ::System::Void KNKNLJICEOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_KNKNLJICEOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_KNKNLJICEOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLBJDKLNKHI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BLBJDKLNKHI { static constexpr ::std::uintptr_t rva = 0xCB7A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBJDKLNKHI"; using Fn = Fn_BLBJDKLNKHI; };
    ::System::Void BLBJDKLNKHI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_BLBJDKLNKHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_BLBJDKLNKHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDADKEGFHIC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FDADKEGFHIC { static constexpr ::std::uintptr_t rva = 0xCB7AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDADKEGFHIC"; using Fn = Fn_FDADKEGFHIC; };
    ::System::Void FDADKEGFHIC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_FDADKEGFHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_FDADKEGFHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBLNFMFIIFH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DBLNFMFIIFH { static constexpr ::std::uintptr_t rva = 0xCB7A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBLNFMFIIFH"; using Fn = Fn_DBLNFMFIIFH; };
    ::System::Int32 DBLNFMFIIFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_DBLNFMFIIFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_DBLNFMFIIFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_EnableChangeCommand_b_u_11_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_EnableChangeCommand_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xCB7AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_EnableChangeCommand>b__11_0"; using Fn = Fn__get_EnableChangeCommand_b_u_11_0; };
    ::System::Void _get_EnableChangeCommand_b_u_11_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NCEKABKEBDK_GET_ENABLECHANGECOMMAND_B_11_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NCEKABKEBDK_GET_ENABLECHANGECOMMAND_B_11_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NCEKABKEBDK) == 0x40, "NCEKABKEBDK size mismatch");
static_assert(offsetof(NCEKABKEBDK, GJALMBBNNOF) == 0x10, "NCEKABKEBDK.GJALMBBNNOF offset mismatch");
static_assert(offsetof(NCEKABKEBDK, LNBGLLMCIFB) == 0x18, "NCEKABKEBDK.LNBGLLMCIFB offset mismatch");
static_assert(offsetof(NCEKABKEBDK, DKHDIHANBNC) == 0x20, "NCEKABKEBDK.DKHDIHANBNC offset mismatch");
static_assert(offsetof(NCEKABKEBDK, GKPHGLBPCKD) == 0x28, "NCEKABKEBDK.GKPHGLBPCKD offset mismatch");
static_assert(offsetof(NCEKABKEBDK, m_TargetRevenue_k_u_BackingField) == 0x30, "NCEKABKEBDK.m_TargetRevenue_k_u_BackingField offset mismatch");
static_assert(offsetof(NCEKABKEBDK, GBNOHAMAKOG) == 0x34, "NCEKABKEBDK.GBNOHAMAKOG offset mismatch");
static_assert(offsetof(NCEKABKEBDK, HCCLIMJJHEK) == 0x38, "NCEKABKEBDK.HCCLIMJJHEK offset mismatch");
UNITYSDK_DIAG_POP
