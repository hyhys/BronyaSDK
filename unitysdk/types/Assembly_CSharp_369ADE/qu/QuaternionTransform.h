#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_ROTATIONQUATERNION_OFFSET UNITYSDK_OFFSET(0x105230)
#define RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_ROTATIONEULER_OFFSET UNITYSDK_OFFSET(0x105250)
#define RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_MATRIX_OFFSET UNITYSDK_OFFSET(0x105270)
#define RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_FPGDKHKELDN_OFFSET UNITYSDK_OFFSET(0xF637780)
#define RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_INIT_OFFSET UNITYSDK_OFFSET(0xF637950)
#define RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_OAIPABOPIAN_OFFSET UNITYSDK_OFFSET(0x105290)

namespace RPG::Client::TAUtils {
namespace offsets {
struct QuaternionTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76997u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_rotation = 0xCu;
    static constexpr ::std::size_t kField_scale = 0x1Cu;
    static constexpr ::std::size_t kField_rotationUseQuaternion = 0x28u;
    static constexpr ::std::uintptr_t kRva_get_rotationQuaternion = 0x105230u;
    static constexpr ::std::uintptr_t kRva_get_rotationEuler = 0x105250u;
    static constexpr ::std::uintptr_t kRva_get_matrix = 0x105270u;
    static constexpr ::std::uintptr_t kRva_FPGDKHKELDN = 0xF637780u;
    static constexpr ::std::uintptr_t kRva_get_init = 0xF637950u;
    static constexpr ::std::uintptr_t kRva_OAIPABOPIAN = 0x105290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuaternionTransform_TypeDefinitionIndex = 76997u;
#pragma pack(push, 1)
struct QuaternionTransform {
    ::UnityEngine::Vector3 position; // 0x0
    ::UnityEngine::Quaternion rotation; // 0xC
    ::UnityEngine::Vector3 scale; // 0x1C
    ::System::Boolean rotationUseQuaternion; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_rotationQuaternion = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationQuaternion { static constexpr ::std::uintptr_t rva = 0x105230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationQuaternion"; using Fn = Fn_get_rotationQuaternion; };
    ::UnityEngine::Quaternion get_rotationQuaternion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_ROTATIONQUATERNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_ROTATIONQUATERNION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rotationEuler = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotationEuler { static constexpr ::std::uintptr_t rva = 0x105250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotationEuler"; using Fn = Fn_get_rotationEuler; };
    ::UnityEngine::Vector3 get_rotationEuler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_ROTATIONEULER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_ROTATIONEULER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_matrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_matrix { static constexpr ::std::uintptr_t rva = 0x105270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_matrix"; using Fn = Fn_get_matrix; };
    ::UnityEngine::Matrix4x4 get_matrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_MATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_MATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FPGDKHKELDN = ::RPG::Client::TAUtils::QuaternionTransform (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FPGDKHKELDN { static constexpr ::std::uintptr_t rva = 0xF637780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPGDKHKELDN"; using Fn = Fn_FPGDKHKELDN; };
    static ::RPG::Client::TAUtils::QuaternionTransform FPGDKHKELDN(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_FPGDKHKELDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::QuaternionTransform (*)(::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_FPGDKHKELDN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_init = ::RPG::Client::TAUtils::QuaternionTransform (*)(const ::MethodInfo*);
    struct Hook_get_init { static constexpr ::std::uintptr_t rva = 0xF637950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_init"; using Fn = Fn_get_init; };
    static ::RPG::Client::TAUtils::QuaternionTransform get_init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::QuaternionTransform (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_GET_INIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OAIPABOPIAN = ::RPG::Client::TAUtils::SimpleTransform (*)(void*, const ::MethodInfo*);
    struct Hook_OAIPABOPIAN { static constexpr ::std::uintptr_t rva = 0x105290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAIPABOPIAN"; using Fn = Fn_OAIPABOPIAN; };
    ::RPG::Client::TAUtils::SimpleTransform OAIPABOPIAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_OAIPABOPIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::SimpleTransform (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_QUATERNIONTRANSFORM_OAIPABOPIAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuaternionTransform) == 0x2C, "QuaternionTransform size mismatch");
static_assert(offsetof(QuaternionTransform, position) == 0x0, "QuaternionTransform.position offset mismatch");
static_assert(offsetof(QuaternionTransform, rotation) == 0xC, "QuaternionTransform.rotation offset mismatch");
static_assert(offsetof(QuaternionTransform, scale) == 0x1C, "QuaternionTransform.scale offset mismatch");
static_assert(offsetof(QuaternionTransform, rotationUseQuaternion) == 0x28, "QuaternionTransform.rotationUseQuaternion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
