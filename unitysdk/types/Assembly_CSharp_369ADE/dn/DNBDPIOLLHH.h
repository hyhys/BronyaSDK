#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DNBDPIOLLHH_CTOR_OFFSET UNITYSDK_OFFSET(0x137E3850)
#define DNBDPIOLLHH_CCTOR_OFFSET UNITYSDK_OFFSET(0x137E3A00)
#define DNBDPIOLLHH_PBAMNLGHDJG_OFFSET UNITYSDK_OFFSET(0x137E3900)
#define DNBDPIOLLHH_GBAJONBCAJJ_OFFSET UNITYSDK_OFFSET(0x137E3990)

namespace offsets {
struct DNBDPIOLLHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74404u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOJNCJMDDOD = 0x10u;
    static constexpr ::std::size_t kField_JMBIGPPGCEK = 0x18u;
    static constexpr ::std::size_t kField_HIGNCPLFPCK = 0x19u;
    static constexpr ::std::size_t kField_LCHLDHNIILN = 0x1Cu;
    static constexpr ::std::uint32_t kStatic_KKGGDACLCAE = 0x12D40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137E3850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x137E3A00u;
    static constexpr ::std::uintptr_t kRva_PBAMNLGHDJG = 0x137E3900u;
    static constexpr ::std::uintptr_t kRva_GBAJONBCAJJ = 0x137E3990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNBDPIOLLHH_TypeDefinitionIndex = 74404u;
#pragma pack(push, 1)
class DNBDPIOLLHH : public ::Il2CppObject {
public:
    ::GEDMHFPPBHN* IOJNCJMDDOD; // 0x10
    ::System::Boolean JMBIGPPGCEK; // 0x18
    ::System::Boolean HIGNCPLFPCK; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::UInt32 LCHLDHNIILN; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_KKGGDACLCAE() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(DNBDPIOLLHH_TypeDefinitionIndex, 0x12D40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137E3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDPIOLLHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDPIOLLHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x137E3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDPIOLLHH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDPIOLLHH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PBAMNLGHDJG = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_PBAMNLGHDJG { static constexpr ::std::uintptr_t rva = 0x137E3900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBAMNLGHDJG"; using Fn = Fn_PBAMNLGHDJG; };
    static ::System::UInt32 PBAMNLGHDJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDPIOLLHH_PBAMNLGHDJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDPIOLLHH_PBAMNLGHDJG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GBAJONBCAJJ = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GBAJONBCAJJ { static constexpr ::std::uintptr_t rva = 0x137E3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAJONBCAJJ"; using Fn = Fn_GBAJONBCAJJ; };
    static ::System::Void GBAJONBCAJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDPIOLLHH_GBAJONBCAJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDPIOLLHH_GBAJONBCAJJ_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNBDPIOLLHH) == 0x20, "DNBDPIOLLHH size mismatch");
static_assert(offsetof(DNBDPIOLLHH, IOJNCJMDDOD) == 0x10, "DNBDPIOLLHH.IOJNCJMDDOD offset mismatch");
static_assert(offsetof(DNBDPIOLLHH, JMBIGPPGCEK) == 0x18, "DNBDPIOLLHH.JMBIGPPGCEK offset mismatch");
static_assert(offsetof(DNBDPIOLLHH, HIGNCPLFPCK) == 0x19, "DNBDPIOLLHH.HIGNCPLFPCK offset mismatch");
static_assert(offsetof(DNBDPIOLLHH, LCHLDHNIILN) == 0x1C, "DNBDPIOLLHH.LCHLDHNIILN offset mismatch");
UNITYSDK_DIAG_POP
