#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ATTRACTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x20D3DA80)

namespace offsets {
struct Attractor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45784u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_attractor = 0x10u;
    static constexpr ::std::size_t kField_strength = 0x18u;
    static constexpr ::std::size_t kField_attenuation = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D3DA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Attractor_TypeDefinitionIndex = 45784u;
#pragma pack(push, 1)
class Attractor : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* attractor; // 0x10
    ::System::Single strength; // 0x18
    ::System::Single attenuation; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D3DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ATTRACTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ATTRACTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Attractor) == 0x20, "Attractor size mismatch");
static_assert(offsetof(Attractor, attractor) == 0x10, "Attractor.attractor offset mismatch");
static_assert(offsetof(Attractor, strength) == 0x18, "Attractor.strength offset mismatch");
static_assert(offsetof(Attractor, attenuation) == 0x1C, "Attractor.attenuation offset mismatch");
UNITYSDK_DIAG_POP
