#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIMVIRTUALTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0xD887320)
#define RPG_CLIENT_AIMVIRTUALTRANSFORM_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xD887140)
#define RPG_CLIENT_AIMVIRTUALTRANSFORM_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xD887200)

namespace RPG::Client {
namespace offsets {
struct AimVirtualTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71639u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_OriginTransform = 0x18u;
    static constexpr ::std::size_t kField_LocalPosition = 0x20u;
    static constexpr ::std::size_t kField_LocalRotation = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD887320u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xD887140u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xD887200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AimVirtualTransform_TypeDefinitionIndex = 71639u;
#pragma pack(push, 1)
class AimVirtualTransform : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::UnityEngine::Transform* OriginTransform; // 0x18
    ::UnityEngine::Vector3 LocalPosition; // 0x20
    ::UnityEngine::Quaternion LocalRotation; // 0x2C
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD887320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMVIRTUALTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMVIRTUALTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xD887140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMVIRTUALTRANSFORM_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMVIRTUALTRANSFORM_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xD887200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMVIRTUALTRANSFORM_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMVIRTUALTRANSFORM_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AimVirtualTransform) == 0x40, "AimVirtualTransform size mismatch");
static_assert(offsetof(AimVirtualTransform, Name) == 0x10, "AimVirtualTransform.Name offset mismatch");
static_assert(offsetof(AimVirtualTransform, OriginTransform) == 0x18, "AimVirtualTransform.OriginTransform offset mismatch");
static_assert(offsetof(AimVirtualTransform, LocalPosition) == 0x20, "AimVirtualTransform.LocalPosition offset mismatch");
static_assert(offsetof(AimVirtualTransform, LocalRotation) == 0x2C, "AimVirtualTransform.LocalRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
