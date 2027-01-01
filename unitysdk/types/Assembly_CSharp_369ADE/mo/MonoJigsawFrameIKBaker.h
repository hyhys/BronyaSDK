#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOJIGSAWFRAMEIKBAKER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC49610)
#define RPG_CLIENT_MONOJIGSAWFRAMEIKBAKER_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC49620)

namespace RPG::Client {
namespace offsets {
struct MonoJigsawFrameIKBaker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71757u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BodyEffectorTarget = 0x18u;
    static constexpr ::std::size_t kField_MaxBodyEffectorHeight = 0x20u;
    static constexpr ::std::size_t kField_MinBodyEffectorHeight = 0x24u;
    static constexpr ::std::size_t kField_ANAHLJABNJF = 0x28u;
    static constexpr ::std::uint32_t kStatic_AnimatorPoseState = 0x50200u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC49610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC49620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoJigsawFrameIKBaker_TypeDefinitionIndex = 71757u;
#pragma pack(push, 1)
class MonoJigsawFrameIKBaker : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* BodyEffectorTarget; // 0x18
    ::System::Single MaxBodyEffectorHeight; // 0x20
    ::System::Single MinBodyEffectorHeight; // 0x24
    ::UnityEngine::Vector3 ANAHLJABNJF; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_AnimatorPoseState() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MonoJigsawFrameIKBaker_TypeDefinitionIndex, 0x50200u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC49610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJIGSAWFRAMEIKBAKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJIGSAWFRAMEIKBAKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC49620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOJIGSAWFRAMEIKBAKER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOJIGSAWFRAMEIKBAKER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoJigsawFrameIKBaker) == 0x38, "MonoJigsawFrameIKBaker size mismatch");
static_assert(offsetof(MonoJigsawFrameIKBaker, BodyEffectorTarget) == 0x18, "MonoJigsawFrameIKBaker.BodyEffectorTarget offset mismatch");
static_assert(offsetof(MonoJigsawFrameIKBaker, MaxBodyEffectorHeight) == 0x20, "MonoJigsawFrameIKBaker.MaxBodyEffectorHeight offset mismatch");
static_assert(offsetof(MonoJigsawFrameIKBaker, MinBodyEffectorHeight) == 0x24, "MonoJigsawFrameIKBaker.MinBodyEffectorHeight offset mismatch");
static_assert(offsetof(MonoJigsawFrameIKBaker, ANAHLJABNJF) == 0x28, "MonoJigsawFrameIKBaker.ANAHLJABNJF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
