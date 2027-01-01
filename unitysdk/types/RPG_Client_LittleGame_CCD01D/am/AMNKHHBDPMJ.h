#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AMNKHHBDPMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E864E90)

namespace offsets {
struct AMNKHHBDPMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43772u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x10u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E864E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMNKHHBDPMJ_TypeDefinitionIndex = 43772u;
#pragma pack(push, 1)
class AMNKHHBDPMJ : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x10
    ::UnityEngine::Vector3 NMELCPIOKNO; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E864E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMNKHHBDPMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMNKHHBDPMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMNKHHBDPMJ) == 0x28, "AMNKHHBDPMJ size mismatch");
static_assert(offsetof(AMNKHHBDPMJ, BBFOLEOPPPL) == 0x10, "AMNKHHBDPMJ.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(AMNKHHBDPMJ, NMELCPIOKNO) == 0x1C, "AMNKHHBDPMJ.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
