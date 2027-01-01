#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_ORIGINTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xEC37AF0)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_ORIGINTRANSFORM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xEC379C0)
#define RPG_CLIENT_MONOFOURFEETSIMPLEIK_ORIGINTRANSFORM_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xEC37A60)

namespace RPG::Client {
namespace offsets {
struct MonoFourFeetSimpleIK__OriginTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71742u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transform = 0x10u;
    static constexpr ::std::size_t kField_spineNum = 0x18u;
    static constexpr ::std::size_t kField_defaultWeight = 0x1Cu;
    static constexpr ::std::size_t kField_weightCurve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC37AF0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xEC379C0u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xEC37A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoFourFeetSimpleIK__OriginTransform_TypeDefinitionIndex = 71742u;
#pragma pack(push, 1)
class MonoFourFeetSimpleIK__OriginTransform : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* transform; // 0x10
    ::System::Int32 spineNum; // 0x18
    ::System::Single defaultWeight; // 0x1C
    ::UnityEngine::AnimationCurve* weightCurve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC37AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_ORIGINTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_ORIGINTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xEC379C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_ORIGINTRANSFORM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_ORIGINTRANSFORM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xEC37A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOFOURFEETSIMPLEIK_ORIGINTRANSFORM_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOFOURFEETSIMPLEIK_ORIGINTRANSFORM_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoFourFeetSimpleIK__OriginTransform) == 0x28, "MonoFourFeetSimpleIK__OriginTransform size mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK__OriginTransform, transform) == 0x10, "MonoFourFeetSimpleIK__OriginTransform.transform offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK__OriginTransform, spineNum) == 0x18, "MonoFourFeetSimpleIK__OriginTransform.spineNum offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK__OriginTransform, defaultWeight) == 0x1C, "MonoFourFeetSimpleIK__OriginTransform.defaultWeight offset mismatch");
static_assert(offsetof(MonoFourFeetSimpleIK__OriginTransform, weightCurve) == 0x20, "MonoFourFeetSimpleIK__OriginTransform.weightCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
