#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_STENCILDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC87D70)

namespace RPG::CustomRP {
namespace offsets {
struct StencilDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39289u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MeshStencilTrans = 0x10u;
    static constexpr ::std::size_t kField_StencilMask = 0x18u;
    static constexpr ::std::size_t kField_SubMeshIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC87D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StencilDelegate_TypeDefinitionIndex = 39289u;
#pragma pack(push, 1)
class StencilDelegate : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* MeshStencilTrans; // 0x10
    ::UnityEngine::Mesh* StencilMask; // 0x18
    ::System::Int32 SubMeshIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC87D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_STENCILDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_STENCILDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StencilDelegate) == 0x28, "StencilDelegate size mismatch");
static_assert(offsetof(StencilDelegate, MeshStencilTrans) == 0x10, "StencilDelegate.MeshStencilTrans offset mismatch");
static_assert(offsetof(StencilDelegate, StencilMask) == 0x18, "StencilDelegate.StencilMask offset mismatch");
static_assert(offsetof(StencilDelegate, SubMeshIndex) == 0x20, "StencilDelegate.SubMeshIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
