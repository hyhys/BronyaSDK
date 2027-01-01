#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HAPI_VIEWPORT_CTOR_OFFSET UNITYSDK_OFFSET(0x325AD40)
#define HOUDINIENGINEUNITY_HAPI_VIEWPORT_INIT_OFFSET UNITYSDK_OFFSET(0x325ADA0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_Viewport_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42154u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_rotationQuaternion = 0x8u;
    static constexpr ::std::size_t kField_offset = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x325AD40u;
    static constexpr ::std::uintptr_t kRva_Init = 0x325ADA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_Viewport_TypeDefinitionIndex = 42154u;
#pragma pack(push, 1)
struct HAPI_Viewport {
    ::Il2CppArray<::System::Single>* position; // 0x0
    ::Il2CppArray<::System::Single>* rotationQuaternion; // 0x8
    ::System::Single offset; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x325AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_VIEWPORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_VIEWPORT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x325ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_VIEWPORT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_VIEWPORT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_Viewport) == 0x18, "HAPI_Viewport size mismatch");
static_assert(offsetof(HAPI_Viewport, position) == 0x0, "HAPI_Viewport.position offset mismatch");
static_assert(offsetof(HAPI_Viewport, rotationQuaternion) == 0x8, "HAPI_Viewport.rotationQuaternion offset mismatch");
static_assert(offsetof(HAPI_Viewport, offset) == 0x10, "HAPI_Viewport.offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
