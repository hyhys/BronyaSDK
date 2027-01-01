#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_CTOR_OFFSET UNITYSDK_OFFSET(0xCAD9060)
#define BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xCAD8FD0)
#define BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_OGPHPDBCHJA_OFFSET UNITYSDK_OFFSET(0xCAD8A00)
#define BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCAD8AE0)
#define BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_NINDHOGICJD_OFFSET UNITYSDK_OFFSET(0xCAD8B90)

namespace offsets {
struct BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54513u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDGKLOMDNDK = 0x10u;
    static constexpr ::std::size_t kField_HPCHCEFOKJB = 0x1Cu;
    static constexpr ::std::size_t kField_HELPHCKJKJF = 0x20u;
    static constexpr ::std::size_t kField_BEDPGAOCOHG = 0x2Cu;
    static constexpr ::std::size_t kField_BPFAGEDKECH = 0x38u;
    static constexpr ::std::size_t kField_NCKJGJHOOCF = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAD9060u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xCAD8FD0u;
    static constexpr ::std::uintptr_t kRva_OGPHPDBCHJA = 0xCAD8A00u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCAD8AE0u;
    static constexpr ::std::uintptr_t kRva_NINDHOGICJD = 0xCAD8B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD_TypeDefinitionIndex = 54513u;
#pragma pack(push, 1)
class BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 LDGKLOMDNDK; // 0x10
    ::System::Single HPCHCEFOKJB; // 0x1C
    ::UnityEngine::Vector3 HELPHCKJKJF; // 0x20
    ::UnityEngine::Vector3 BEDPGAOCOHG; // 0x2C
    ::System::Single BPFAGEDKECH; // 0x38
    ::System::Single NCKJGJHOOCF; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAD9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::GJDPEGIFLGB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xCAD8FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::Vector3 a1, ::GJDPEGIFLGB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::GJDPEGIFLGB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OGPHPDBCHJA = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OGPHPDBCHJA { static constexpr ::std::uintptr_t rva = 0xCAD8A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGPHPDBCHJA"; using Fn = Fn_OGPHPDBCHJA; };
    ::System::Void OGPHPDBCHJA(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_OGPHPDBCHJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_OGPHPDBCHJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCAD8AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NINDHOGICJD = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_NINDHOGICJD { static constexpr ::std::uintptr_t rva = 0xCAD8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NINDHOGICJD"; using Fn = Fn_NINDHOGICJD; };
    ::UnityEngine::Vector3 NINDHOGICJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_NINDHOGICJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLFCELFLAHN_ACBHJJMJILN_JOMKCAGAFAD_NINDHOGICJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD) == 0x40, "BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD size mismatch");
static_assert(offsetof(BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD, LDGKLOMDNDK) == 0x10, "BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD.LDGKLOMDNDK offset mismatch");
static_assert(offsetof(BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD, HPCHCEFOKJB) == 0x1C, "BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD.HPCHCEFOKJB offset mismatch");
static_assert(offsetof(BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD, HELPHCKJKJF) == 0x20, "BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD.HELPHCKJKJF offset mismatch");
static_assert(offsetof(BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD, BEDPGAOCOHG) == 0x2C, "BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD.BEDPGAOCOHG offset mismatch");
static_assert(offsetof(BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD, BPFAGEDKECH) == 0x38, "BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD.BPFAGEDKECH offset mismatch");
static_assert(offsetof(BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD, NCKJGJHOOCF) == 0x3C, "BLFCELFLAHN__ACBHJJMJILN__JOMKCAGAFAD.NCKJGJHOOCF offset mismatch");
UNITYSDK_DIAG_POP
