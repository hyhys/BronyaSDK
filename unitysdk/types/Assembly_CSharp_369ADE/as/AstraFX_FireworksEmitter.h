#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/la/LaunchMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0x176B1820)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GET_NORMALIZEDDIRECTION_OFFSET UNITYSDK_OFFSET(0x176B1630)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x176B1700)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GETLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x176B01D0)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GETWORLDDIRECTION_OFFSET UNITYSDK_OFFSET(0x176AFE10)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_LDFCACPJHBF_OFFSET UNITYSDK_OFFSET(0x176B1760)
#define ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_KLDIHHMDNIL_OFFSET UNITYSDK_OFFSET(0x176B17A0)

namespace AstraFX::Fireworks {
namespace offsets {
struct AstraFX_FireworksEmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50959u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fireworkTypeIndices = 0x30u;
    static constexpr ::std::size_t kField_launchMode = 0x38u;
    static constexpr ::std::size_t kField_direction = 0x3Cu;
    static constexpr ::std::size_t kField_coneAngle = 0x48u;
    static constexpr ::std::size_t kField_launchInterval = 0x4Cu;
    static constexpr ::std::size_t kField_launchCount = 0x50u;
    static constexpr ::std::size_t kField_weight = 0x54u;
    static constexpr ::std::size_t kField_timer = 0x58u;
    static constexpr ::std::size_t kField_sequenceIndex = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B1820u;
    static constexpr ::std::uintptr_t kRva_get_NormalizedDirection = 0x176B1630u;
    static constexpr ::std::uintptr_t kRva_get_WorldPosition = 0x176B1700u;
    static constexpr ::std::uintptr_t kRva_GetLocalPosition = 0x176B01D0u;
    static constexpr ::std::uintptr_t kRva_GetWorldDirection = 0x176AFE10u;
    static constexpr ::std::uintptr_t kRva_LDFCACPJHBF = 0x176B1760u;
    static constexpr ::std::uintptr_t kRva_KLDIHHMDNIL = 0x176B17A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AstraFX_FireworksEmitter_TypeDefinitionIndex = 50959u;
#pragma pack(push, 1)
class AstraFX_FireworksEmitter : public ::Il2CppObject {
public:
    using m_GetTypeDropdown_d_u_16 = ::AstraFX::Fireworks::AstraFX_FireworksEmitter__m_GetTypeDropdown_d_u_16;
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::System::Int32>* fireworkTypeIndices; // 0x30
    ::AstraFX::Fireworks::LaunchMode launchMode; // 0x38
    ::UnityEngine::Vector3 direction; // 0x3C
    ::System::Single coneAngle; // 0x48
    ::System::Single launchInterval; // 0x4C
    ::System::Int32 launchCount; // 0x50
    ::System::Single weight; // 0x54
    ::System::Single timer; // 0x58
    ::System::Int32 sequenceIndex; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalizedDirection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalizedDirection { static constexpr ::std::uintptr_t rva = 0x176B1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalizedDirection"; using Fn = Fn_get_NormalizedDirection; };
    ::UnityEngine::Vector3 get_NormalizedDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GET_NORMALIZEDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GET_NORMALIZEDDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WorldPosition { static constexpr ::std::uintptr_t rva = 0x176B1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WorldPosition"; using Fn = Fn_get_WorldPosition; };
    ::UnityEngine::Vector3 get_WorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GET_WORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GET_WORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLocalPosition = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetLocalPosition { static constexpr ::std::uintptr_t rva = 0x176B01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalPosition"; using Fn = Fn_GetLocalPosition; };
    ::UnityEngine::Vector3 GetLocalPosition(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GETLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GETLOCALPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorldDirection = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetWorldDirection { static constexpr ::std::uintptr_t rva = 0x176AFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldDirection"; using Fn = Fn_GetWorldDirection; };
    ::UnityEngine::Vector3 GetWorldDirection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GETWORLDDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_GETWORLDDIRECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDFCACPJHBF = ::AstraFX::Fireworks::AstraFX_FireworksMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_LDFCACPJHBF { static constexpr ::std::uintptr_t rva = 0x176B1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFCACPJHBF"; using Fn = Fn_LDFCACPJHBF; };
    ::AstraFX::Fireworks::AstraFX_FireworksMonoPlugin* LDFCACPJHBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_LDFCACPJHBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AstraFX::Fireworks::AstraFX_FireworksMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_LDFCACPJHBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KLDIHHMDNIL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KLDIHHMDNIL { static constexpr ::std::uintptr_t rva = 0x176B17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLDIHHMDNIL"; using Fn = Fn_KLDIHHMDNIL; };
    ::Il2CppObject* KLDIHHMDNIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_KLDIHHMDNIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ASTRAFX_FIREWORKS_ASTRAFX_FIREWORKSEMITTER_KLDIHHMDNIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AstraFX_FireworksEmitter) == 0x60, "AstraFX_FireworksEmitter size mismatch");
static_assert(offsetof(AstraFX_FireworksEmitter, fireworkTypeIndices) == 0x30, "AstraFX_FireworksEmitter.fireworkTypeIndices offset mismatch");
static_assert(offsetof(AstraFX_FireworksEmitter, launchMode) == 0x38, "AstraFX_FireworksEmitter.launchMode offset mismatch");
static_assert(offsetof(AstraFX_FireworksEmitter, direction) == 0x3C, "AstraFX_FireworksEmitter.direction offset mismatch");
static_assert(offsetof(AstraFX_FireworksEmitter, coneAngle) == 0x48, "AstraFX_FireworksEmitter.coneAngle offset mismatch");
static_assert(offsetof(AstraFX_FireworksEmitter, launchInterval) == 0x4C, "AstraFX_FireworksEmitter.launchInterval offset mismatch");
static_assert(offsetof(AstraFX_FireworksEmitter, launchCount) == 0x50, "AstraFX_FireworksEmitter.launchCount offset mismatch");
static_assert(offsetof(AstraFX_FireworksEmitter, weight) == 0x54, "AstraFX_FireworksEmitter.weight offset mismatch");
static_assert(offsetof(AstraFX_FireworksEmitter, timer) == 0x58, "AstraFX_FireworksEmitter.timer offset mismatch");
static_assert(offsetof(AstraFX_FireworksEmitter, sequenceIndex) == 0x5C, "AstraFX_FireworksEmitter.sequenceIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace AstraFX::Fireworks
