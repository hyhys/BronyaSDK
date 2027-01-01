#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define FLOATINGPROXYPARTICLE_CTOR_OFFSET UNITYSDK_OFFSET(0x30766B0)
#define FLOATINGPROXYPARTICLE_OGPDIJFMIHM_OFFSET UNITYSDK_OFFSET(0x173668E0)
#define FLOATINGPROXYPARTICLE_MFDJHAAOODM_OFFSET UNITYSDK_OFFSET(0x17365CF0)

namespace offsets {
struct FloatingProxyParticle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49366u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_posRadius = 0x0u;
    static constexpr ::std::size_t kField_param = 0x10u;
    static constexpr ::std::size_t kField_param1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x30766B0u;
    static constexpr ::std::uintptr_t kRva_OGPDIJFMIHM = 0x173668E0u;
    static constexpr ::std::uintptr_t kRva_MFDJHAAOODM = 0x17365CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatingProxyParticle_TypeDefinitionIndex = 49366u;
#pragma pack(push, 1)
struct FloatingProxyParticle {
    ::UnityEngine::Vector4 posRadius; // 0x0
    ::UnityEngine::Vector4 param; // 0x10
    ::UnityEngine::Vector4 param1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x30766B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector4 a1, ::UnityEngine::Vector4 a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGPROXYPARTICLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGPROXYPARTICLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OGPDIJFMIHM = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_OGPDIJFMIHM { static constexpr ::std::uintptr_t rva = 0x173668E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGPDIJFMIHM"; using Fn = Fn_OGPDIJFMIHM; };
    static ::System::Int32 OGPDIJFMIHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGPROXYPARTICLE_OGPDIJFMIHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGPROXYPARTICLE_OGPDIJFMIHM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MFDJHAAOODM = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_MFDJHAAOODM { static constexpr ::std::uintptr_t rva = 0x17365CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFDJHAAOODM"; using Fn = Fn_MFDJHAAOODM; };
    static ::System::Int32 MFDJHAAOODM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOATINGPROXYPARTICLE_MFDJHAAOODM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOATINGPROXYPARTICLE_MFDJHAAOODM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatingProxyParticle) == 0x30, "FloatingProxyParticle size mismatch");
static_assert(offsetof(FloatingProxyParticle, posRadius) == 0x0, "FloatingProxyParticle.posRadius offset mismatch");
static_assert(offsetof(FloatingProxyParticle, param) == 0x10, "FloatingProxyParticle.param offset mismatch");
static_assert(offsetof(FloatingProxyParticle, param1) == 0x20, "FloatingProxyParticle.param1 offset mismatch");
UNITYSDK_DIAG_POP
