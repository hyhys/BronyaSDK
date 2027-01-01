#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"

#define RPG_CLIENT_TAUTILS_SIMPLETRANSFORMANIMATIONCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xF63A8F0)
#define RPG_CLIENT_TAUTILS_SIMPLETRANSFORMANIMATIONCURVE_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xF63A6B0)
#define RPG_CLIENT_TAUTILS_SIMPLETRANSFORMANIMATIONCURVE_NLDLLPECLCH_OFFSET UNITYSDK_OFFSET(0xF63A790)

namespace RPG::Client::TAUtils {
namespace offsets {
struct SimpleTransformAnimationCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77000u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x10u;
    static constexpr ::std::size_t kField_rotation = 0x18u;
    static constexpr ::std::size_t kField_scale = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF63A8F0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xF63A6B0u;
    static constexpr ::std::uintptr_t kRva_NLDLLPECLCH = 0xF63A790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTransformAnimationCurve_TypeDefinitionIndex = 77000u;
#pragma pack(push, 1)
class SimpleTransformAnimationCurve : public ::Il2CppObject {
public:
    ::RPG::Client::TAUtils::Vector3AnimationCurve* position; // 0x10
    ::RPG::Client::TAUtils::Vector3AnimationCurve* rotation; // 0x18
    ::RPG::Client::TAUtils::Vector3AnimationCurve* scale; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF63A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_SIMPLETRANSFORMANIMATIONCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_SIMPLETRANSFORMANIMATIONCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::RPG::Client::TAUtils::SimpleTransform (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xF63A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::RPG::Client::TAUtils::SimpleTransform KFGJEKJHIMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_SIMPLETRANSFORMANIMATIONCURVE_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::SimpleTransform (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_SIMPLETRANSFORMANIMATIONCURVE_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLDLLPECLCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLDLLPECLCH { static constexpr ::std::uintptr_t rva = 0xF63A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLLPECLCH"; using Fn = Fn_NLDLLPECLCH; };
    ::System::Boolean NLDLLPECLCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_SIMPLETRANSFORMANIMATIONCURVE_NLDLLPECLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_SIMPLETRANSFORMANIMATIONCURVE_NLDLLPECLCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTransformAnimationCurve) == 0x28, "SimpleTransformAnimationCurve size mismatch");
static_assert(offsetof(SimpleTransformAnimationCurve, position) == 0x10, "SimpleTransformAnimationCurve.position offset mismatch");
static_assert(offsetof(SimpleTransformAnimationCurve, rotation) == 0x18, "SimpleTransformAnimationCurve.rotation offset mismatch");
static_assert(offsetof(SimpleTransformAnimationCurve, scale) == 0x20, "SimpleTransformAnimationCurve.scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
