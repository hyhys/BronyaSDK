#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIMERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD887110)
#define RPG_CLIENT_AIMERCONFIG_OHEKBCCJNFJ_OFFSET UNITYSDK_OFFSET(0xD886C90)
#define RPG_CLIENT_AIMERCONFIG_GJOAHCNMGDL_OFFSET UNITYSDK_OFFSET(0xD885450)
#define RPG_CLIENT_AIMERCONFIG_JDOKOEJLGEH_OFFSET UNITYSDK_OFFSET(0xD885610)
#define RPG_CLIENT_AIMERCONFIG_IENCPPOEFKI_OFFSET UNITYSDK_OFFSET(0xD885FA0)

namespace RPG::Client {
namespace offsets {
struct AimerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71640u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Axis = 0x10u;
    static constexpr ::std::size_t kField_AimTransform = 0x20u;
    static constexpr ::std::size_t kField_AimOnBone = 0x28u;
    static constexpr ::std::size_t kField_PitchUpLimit = 0x2Cu;
    static constexpr ::std::size_t kField_PitchDownLimit = 0x30u;
    static constexpr ::std::size_t kField_ActualTarget = 0x34u;
    static constexpr ::std::size_t kField_AimRelativeMatrix = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD887110u;
    static constexpr ::std::uintptr_t kRva_OHEKBCCJNFJ = 0xD886C90u;
    static constexpr ::std::uintptr_t kRva_GJOAHCNMGDL = 0xD885450u;
    static constexpr ::std::uintptr_t kRva_JDOKOEJLGEH = 0xD885610u;
    static constexpr ::std::uintptr_t kRva_IENCPPOEFKI = 0xD885FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AimerConfig_TypeDefinitionIndex = 71640u;
#pragma pack(push, 1)
class AimerConfig : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 Axis; // 0x10
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Transform* AimTransform; // 0x20
    ::System::Boolean AimOnBone; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 PitchUpLimit; // 0x2C
    ::System::Int32 PitchDownLimit; // 0x30
    ::UnityEngine::Vector3 ActualTarget; // 0x34
    ::UnityEngine::Matrix4x4 AimRelativeMatrix; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD887110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OHEKBCCJNFJ = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OHEKBCCJNFJ { static constexpr ::std::uintptr_t rva = 0xD886C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHEKBCCJNFJ"; using Fn = Fn_OHEKBCCJNFJ; };
    ::System::Void OHEKBCCJNFJ(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMERCONFIG_OHEKBCCJNFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMERCONFIG_OHEKBCCJNFJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJOAHCNMGDL = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GJOAHCNMGDL { static constexpr ::std::uintptr_t rva = 0xD885450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJOAHCNMGDL"; using Fn = Fn_GJOAHCNMGDL; };
    ::System::Void GJOAHCNMGDL(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMERCONFIG_GJOAHCNMGDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMERCONFIG_GJOAHCNMGDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDOKOEJLGEH = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_JDOKOEJLGEH { static constexpr ::std::uintptr_t rva = 0xD885610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDOKOEJLGEH"; using Fn = Fn_JDOKOEJLGEH; };
    ::System::Void JDOKOEJLGEH(::UnityEngine::Transform* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMERCONFIG_JDOKOEJLGEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMERCONFIG_JDOKOEJLGEH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IENCPPOEFKI = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_IENCPPOEFKI { static constexpr ::std::uintptr_t rva = 0xD885FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IENCPPOEFKI"; using Fn = Fn_IENCPPOEFKI; };
    ::System::Void IENCPPOEFKI(::UnityEngine::Transform* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIMERCONFIG_IENCPPOEFKI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIMERCONFIG_IENCPPOEFKI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AimerConfig) == 0x80, "AimerConfig size mismatch");
static_assert(offsetof(AimerConfig, Axis) == 0x10, "AimerConfig.Axis offset mismatch");
static_assert(offsetof(AimerConfig, AimTransform) == 0x20, "AimerConfig.AimTransform offset mismatch");
static_assert(offsetof(AimerConfig, AimOnBone) == 0x28, "AimerConfig.AimOnBone offset mismatch");
static_assert(offsetof(AimerConfig, PitchUpLimit) == 0x2C, "AimerConfig.PitchUpLimit offset mismatch");
static_assert(offsetof(AimerConfig, PitchDownLimit) == 0x30, "AimerConfig.PitchDownLimit offset mismatch");
static_assert(offsetof(AimerConfig, ActualTarget) == 0x34, "AimerConfig.ActualTarget offset mismatch");
static_assert(offsetof(AimerConfig, AimRelativeMatrix) == 0x40, "AimerConfig.AimRelativeMatrix offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
