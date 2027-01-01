#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IPDJEKLHILE_CTOR_OFFSET UNITYSDK_OFFSET(0xBF25460)
#define IPDJEKLHILE_OHCJOIANPFG_OFFSET UNITYSDK_OFFSET(0xBF25310)

namespace offsets {
struct IPDJEKLHILE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71155u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBCFEAHLKPM = 0x10u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x18u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x1Cu;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF25460u;
    static constexpr ::std::uintptr_t kRva_OHCJOIANPFG = 0xBF25310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPDJEKLHILE_TypeDefinitionIndex = 71155u;
#pragma pack(push, 1)
class IPDJEKLHILE : public ::Il2CppObject {
public:
    ::System::String* EBCFEAHLKPM; // 0x10
    ::System::UInt32 MEPFOEEGBEA; // 0x18
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x1C
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF25460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDJEKLHILE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDJEKLHILE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHCJOIANPFG = ::System::Void (*)(void*, ::ENHOPAHGCMA*, const ::MethodInfo*);
    struct Hook_OHCJOIANPFG { static constexpr ::std::uintptr_t rva = 0xBF25310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHCJOIANPFG"; using Fn = Fn_OHCJOIANPFG; };
    ::System::Void OHCJOIANPFG(::ENHOPAHGCMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPDJEKLHILE_OHCJOIANPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENHOPAHGCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPDJEKLHILE_OHCJOIANPFG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPDJEKLHILE) == 0x38, "IPDJEKLHILE size mismatch");
static_assert(offsetof(IPDJEKLHILE, EBCFEAHLKPM) == 0x10, "IPDJEKLHILE.EBCFEAHLKPM offset mismatch");
static_assert(offsetof(IPDJEKLHILE, MEPFOEEGBEA) == 0x18, "IPDJEKLHILE.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(IPDJEKLHILE, BBFOLEOPPPL) == 0x1C, "IPDJEKLHILE.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(IPDJEKLHILE, NMELCPIOKNO) == 0x28, "IPDJEKLHILE.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
