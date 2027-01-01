#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define KIBHANONAPI_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A2250)

namespace offsets {
struct KIBHANONAPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54317u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGKEPIJIABL = 0x10u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x18u;
    static constexpr ::std::size_t kField_OOFCOHBIAKL = 0x20u;
    static constexpr ::std::size_t kField_IOPBMDJMPHO = 0x24u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x2Cu;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A2250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIBHANONAPI_TypeDefinitionIndex = 54317u;
#pragma pack(push, 1)
class KIBHANONAPI : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* KGKEPIJIABL; // 0x10
    ::System::String* OENAMINOLLF; // 0x18
    ::System::Single OOFCOHBIAKL; // 0x20
    ::std::uint8_t IOPBMDJMPHO[0x8]; // 0x24 (opaque: System.Nullable<System.UInt32>)
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x2C
    ::std::uint8_t MCLLALGABAB[0x8]; // 0x38 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIBHANONAPI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIBHANONAPI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIBHANONAPI) == 0x40, "KIBHANONAPI size mismatch");
static_assert(offsetof(KIBHANONAPI, KGKEPIJIABL) == 0x10, "KIBHANONAPI.KGKEPIJIABL offset mismatch");
static_assert(offsetof(KIBHANONAPI, OENAMINOLLF) == 0x18, "KIBHANONAPI.OENAMINOLLF offset mismatch");
static_assert(offsetof(KIBHANONAPI, OOFCOHBIAKL) == 0x20, "KIBHANONAPI.OOFCOHBIAKL offset mismatch");
static_assert(offsetof(KIBHANONAPI, IOPBMDJMPHO) == 0x24, "KIBHANONAPI.IOPBMDJMPHO offset mismatch");
static_assert(offsetof(KIBHANONAPI, BBFOLEOPPPL) == 0x2C, "KIBHANONAPI.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(KIBHANONAPI, MCLLALGABAB) == 0x38, "KIBHANONAPI.MCLLALGABAB offset mismatch");
UNITYSDK_DIAG_POP
