#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EHABLKMNDEE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA84600)

namespace offsets {
struct EHABLKMNDEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43773u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x1Cu;
    static constexpr ::std::size_t kField_MIAJNJNECOG = 0x20u;
    static constexpr ::std::size_t kField_BJMAMHMCOEL = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA84600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHABLKMNDEE_TypeDefinitionIndex = 43773u;
#pragma pack(push, 1)
class EHABLKMNDEE : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 MCLLALGABAB; // 0x10
    ::System::Single IEHPFADHJFD; // 0x1C
    ::UnityEngine::Vector3 MIAJNJNECOG; // 0x20
    ::System::Single BJMAMHMCOEL; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA84600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHABLKMNDEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHABLKMNDEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHABLKMNDEE) == 0x30, "EHABLKMNDEE size mismatch");
static_assert(offsetof(EHABLKMNDEE, MCLLALGABAB) == 0x10, "EHABLKMNDEE.MCLLALGABAB offset mismatch");
static_assert(offsetof(EHABLKMNDEE, IEHPFADHJFD) == 0x1C, "EHABLKMNDEE.IEHPFADHJFD offset mismatch");
static_assert(offsetof(EHABLKMNDEE, MIAJNJNECOG) == 0x20, "EHABLKMNDEE.MIAJNJNECOG offset mismatch");
static_assert(offsetof(EHABLKMNDEE, BJMAMHMCOEL) == 0x2C, "EHABLKMNDEE.BJMAMHMCOEL offset mismatch");
UNITYSDK_DIAG_POP
