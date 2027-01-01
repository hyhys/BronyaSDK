#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_LINERENDERER_POINTATTR_CTOR_OFFSET UNITYSDK_OFFSET(0xF8060)

namespace RPG::Client {
namespace offsets {
struct Effect_LineRenderer__PointAttr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73688u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Trans = 0x0u;
    static constexpr ::std::size_t kField_PosName = 0x8u;
    static constexpr ::std::size_t kField_Offset = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_LineRenderer__PointAttr_TypeDefinitionIndex = 73688u;
#pragma pack(push, 1)
struct Effect_LineRenderer__PointAttr {
    ::UnityEngine::Transform* Trans; // 0x0
    ::System::String* PosName; // 0x8
    ::UnityEngine::Vector3 Offset; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Transform* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_LINERENDERER_POINTATTR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_LINERENDERER_POINTATTR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_LineRenderer__PointAttr) == 0x20, "Effect_LineRenderer__PointAttr size mismatch");
static_assert(offsetof(Effect_LineRenderer__PointAttr, Trans) == 0x0, "Effect_LineRenderer__PointAttr.Trans offset mismatch");
static_assert(offsetof(Effect_LineRenderer__PointAttr, PosName) == 0x8, "Effect_LineRenderer__PointAttr.PosName offset mismatch");
static_assert(offsetof(Effect_LineRenderer__PointAttr, Offset) == 0x10, "Effect_LineRenderer__PointAttr.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
