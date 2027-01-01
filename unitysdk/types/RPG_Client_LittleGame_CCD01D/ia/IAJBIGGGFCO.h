#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define IAJBIGGGFCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB3D890)

namespace offsets {
struct IAJBIGGGFCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44942u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EHCKLHOKFEA = 0x10u;
    static constexpr ::std::size_t kField_IJNBNFHBENO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB3D890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAJBIGGGFCO_TypeDefinitionIndex = 44942u;
#pragma pack(push, 1)
class IAJBIGGGFCO : public ::Il2CppObject {
public:
    ::UnityEngine::Bounds EHCKLHOKFEA; // 0x10
    ::UnityEngine::Bounds IJNBNFHBENO; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB3D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IAJBIGGGFCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IAJBIGGGFCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAJBIGGGFCO) == 0x40, "IAJBIGGGFCO size mismatch");
static_assert(offsetof(IAJBIGGGFCO, EHCKLHOKFEA) == 0x10, "IAJBIGGGFCO.EHCKLHOKFEA offset mismatch");
static_assert(offsetof(IAJBIGGGFCO, IJNBNFHBENO) == 0x28, "IAJBIGGGFCO.IJNBNFHBENO offset mismatch");
UNITYSDK_DIAG_POP
