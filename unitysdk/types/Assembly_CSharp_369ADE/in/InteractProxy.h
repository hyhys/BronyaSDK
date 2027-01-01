#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define INTERACTPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xBF40A60)
#define INTERACTPROXY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xBF40A80)

namespace offsets {
struct InteractProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49368u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x10u;
    static constexpr ::std::size_t kField_radius = 0x1Cu;
    static constexpr ::std::size_t kField_floatingObj = 0x20u;
    static constexpr ::std::size_t kField_dirty = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF40A60u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xBF40A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InteractProxy_TypeDefinitionIndex = 49368u;
#pragma pack(push, 1)
class InteractProxy : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 position; // 0x10
    ::System::Single radius; // 0x1C
    ::WaveFloating* floatingObj; // 0x20
    ::System::Boolean dirty; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF40A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INTERACTPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INTERACTPROXY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xBF40A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INTERACTPROXY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INTERACTPROXY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InteractProxy) == 0x30, "InteractProxy size mismatch");
static_assert(offsetof(InteractProxy, position) == 0x10, "InteractProxy.position offset mismatch");
static_assert(offsetof(InteractProxy, radius) == 0x1C, "InteractProxy.radius offset mismatch");
static_assert(offsetof(InteractProxy, floatingObj) == 0x20, "InteractProxy.floatingObj offset mismatch");
static_assert(offsetof(InteractProxy, dirty) == 0x28, "InteractProxy.dirty offset mismatch");
UNITYSDK_DIAG_POP
