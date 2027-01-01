#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/qu/QuaternionTransform.h"

#define RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORMANIMATIONCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xF638170)
#define RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORMANIMATIONCURVE_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xF637B80)
#define RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORMANIMATIONCURVE_NLDLLPECLCH_OFFSET UNITYSDK_OFFSET(0xF637F30)

namespace RPG::Client::TAUtils {
namespace offsets {
struct QuaternionTransformAnimationCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77001u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x10u;
    static constexpr ::std::size_t kField_rotation = 0x18u;
    static constexpr ::std::size_t kField_scale = 0x20u;
    static constexpr ::std::size_t kField_rotationUseQuaternion = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF638170u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xF637B80u;
    static constexpr ::std::uintptr_t kRva_NLDLLPECLCH = 0xF637F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuaternionTransformAnimationCurve_TypeDefinitionIndex = 77001u;
#pragma pack(push, 1)
class QuaternionTransformAnimationCurve : public ::Il2CppObject {
public:
    ::RPG::Client::TAUtils::Vector3AnimationCurve* position; // 0x10
    ::RPG::Client::TAUtils::Vector4AnimationCurve* rotation; // 0x18
    ::RPG::Client::TAUtils::Vector3AnimationCurve* scale; // 0x20
    ::System::Boolean rotationUseQuaternion; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF638170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORMANIMATIONCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORMANIMATIONCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::RPG::Client::TAUtils::QuaternionTransform (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xF637B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::RPG::Client::TAUtils::QuaternionTransform KFGJEKJHIMB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORMANIMATIONCURVE_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::QuaternionTransform (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORMANIMATIONCURVE_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLDLLPECLCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLDLLPECLCH { static constexpr ::std::uintptr_t rva = 0xF637F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLLPECLCH"; using Fn = Fn_NLDLLPECLCH; };
    ::System::Boolean NLDLLPECLCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORMANIMATIONCURVE_NLDLLPECLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORMANIMATIONCURVE_NLDLLPECLCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuaternionTransformAnimationCurve) == 0x30, "QuaternionTransformAnimationCurve size mismatch");
static_assert(offsetof(QuaternionTransformAnimationCurve, position) == 0x10, "QuaternionTransformAnimationCurve.position offset mismatch");
static_assert(offsetof(QuaternionTransformAnimationCurve, rotation) == 0x18, "QuaternionTransformAnimationCurve.rotation offset mismatch");
static_assert(offsetof(QuaternionTransformAnimationCurve, scale) == 0x20, "QuaternionTransformAnimationCurve.scale offset mismatch");
static_assert(offsetof(QuaternionTransformAnimationCurve, rotationUseQuaternion) == 0x28, "QuaternionTransformAnimationCurve.rotationUseQuaternion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
