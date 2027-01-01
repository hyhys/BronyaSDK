#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define WAVEFLOATINGPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xFEE5A70)

namespace offsets {
struct WaveFloatingProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49364u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_colliderRaiuds = 0x30u;
    static constexpr ::std::size_t kField_radius = 0x34u;
    static constexpr ::std::size_t kField_mass = 0x38u;
    static constexpr ::std::size_t kField_LFPJNAKHFME = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEE5A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaveFloatingProxy_TypeDefinitionIndex = 49364u;
#pragma pack(push, 1)
class WaveFloatingProxy : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single colliderRaiuds; // 0x30
    ::System::Single radius; // 0x34
    ::System::Single mass; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::SphereCollider* LFPJNAKHFME; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEE5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || WAVEFLOATINGPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + WAVEFLOATINGPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaveFloatingProxy) == 0x48, "WaveFloatingProxy size mismatch");
static_assert(offsetof(WaveFloatingProxy, colliderRaiuds) == 0x30, "WaveFloatingProxy.colliderRaiuds offset mismatch");
static_assert(offsetof(WaveFloatingProxy, radius) == 0x34, "WaveFloatingProxy.radius offset mismatch");
static_assert(offsetof(WaveFloatingProxy, mass) == 0x38, "WaveFloatingProxy.mass offset mismatch");
static_assert(offsetof(WaveFloatingProxy, LFPJNAKHFME) == 0x40, "WaveFloatingProxy.LFPJNAKHFME offset mismatch");
UNITYSDK_DIAG_POP
