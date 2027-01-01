#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_CLOUDTRANSITION_KEYFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC2A4D0)

namespace RPG::CustomRP {
namespace offsets {
struct CloudTransition__KeyFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39319u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_time_ = 0x10u;
    static constexpr ::std::size_t kField_sdfTexture = 0x18u;
    static constexpr ::std::size_t kField_sdfScale = 0x20u;
    static constexpr ::std::size_t kField_sdfAdd = 0x30u;
    static constexpr ::std::size_t kField_index = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC2A4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloudTransition__KeyFrame_TypeDefinitionIndex = 39319u;
#pragma pack(push, 1)
class CloudTransition__KeyFrame : public ::Il2CppObject {
public:
    ::System::Single time_; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::Texture3D* sdfTexture; // 0x18
    ::UnityEngine::Vector4 sdfScale; // 0x20
    ::UnityEngine::Vector4 sdfAdd; // 0x30
    ::System::Int32 index; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC2A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CLOUDTRANSITION_KEYFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CLOUDTRANSITION_KEYFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloudTransition__KeyFrame) == 0x48, "CloudTransition__KeyFrame size mismatch");
static_assert(offsetof(CloudTransition__KeyFrame, time_) == 0x10, "CloudTransition__KeyFrame.time_ offset mismatch");
static_assert(offsetof(CloudTransition__KeyFrame, sdfTexture) == 0x18, "CloudTransition__KeyFrame.sdfTexture offset mismatch");
static_assert(offsetof(CloudTransition__KeyFrame, sdfScale) == 0x20, "CloudTransition__KeyFrame.sdfScale offset mismatch");
static_assert(offsetof(CloudTransition__KeyFrame, sdfAdd) == 0x30, "CloudTransition__KeyFrame.sdfAdd offset mismatch");
static_assert(offsetof(CloudTransition__KeyFrame, index) == 0x40, "CloudTransition__KeyFrame.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
