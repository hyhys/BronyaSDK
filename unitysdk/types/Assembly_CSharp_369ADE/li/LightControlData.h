#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_LIGHTCONTROLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE77A6F0)
#define RPG_CLIENT_LIGHTCONTROLDATA_ISCHILDOFENVNODE_OFFSET UNITYSDK_OFFSET(0xE77A220)
#define RPG_CLIENT_LIGHTCONTROLDATA_AWAKE_OFFSET UNITYSDK_OFFSET(0xE77A310)
#define RPG_CLIENT_LIGHTCONTROLDATA_SETINTENSITY_OFFSET UNITYSDK_OFFSET(0xE77A480)
#define RPG_CLIENT_LIGHTCONTROLDATA_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xE77A520)
#define RPG_CLIENT_LIGHTCONTROLDATA_RESETTOINITIAL_OFFSET UNITYSDK_OFFSET(0xE77A5A0)

namespace RPG::Client {
namespace offsets {
struct LightControlData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73362u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lightName = 0x18u;
    static constexpr ::std::size_t kField_lightType = 0x20u;
    static constexpr ::std::size_t kField_controllable = 0x24u;
    static constexpr ::std::size_t kField_lightGroupId = 0x28u;
    static constexpr ::std::size_t kField_initialIntensity = 0x2Cu;
    static constexpr ::std::size_t kField_initialColor = 0x30u;
    static constexpr ::std::size_t kField_intensityRange = 0x40u;
    static constexpr ::std::size_t kField_currentIntensity = 0x48u;
    static constexpr ::std::size_t kField_currentColor = 0x4Cu;
    static constexpr ::std::size_t kField_assignedCalculator = 0x60u;
    static constexpr ::std::size_t kField_lightComponent = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE77A6F0u;
    static constexpr ::std::uintptr_t kRva_IsChildOfEnvNode = 0xE77A220u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE77A310u;
    static constexpr ::std::uintptr_t kRva_SetIntensity = 0xE77A480u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0xE77A520u;
    static constexpr ::std::uintptr_t kRva_ResetToInitial = 0xE77A5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightControlData_TypeDefinitionIndex = 73362u;
#pragma pack(push, 1)
class LightControlData : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* lightName; // 0x18
    ::UnityEngine::LightType lightType; // 0x20
    ::System::Boolean controllable; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Int32 lightGroupId; // 0x28
    ::System::Single initialIntensity; // 0x2C
    ::UnityEngine::Color initialColor; // 0x30
    ::UnityEngine::Vector2 intensityRange; // 0x40
    ::System::Single currentIntensity; // 0x48
    ::UnityEngine::Color currentColor; // 0x4C
    ::std::uint8_t _pad_0x5C[0x4];
    ::System::String* assignedCalculator; // 0x60
    ::UnityEngine::Light* lightComponent; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE77A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONTROLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONTROLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsChildOfEnvNode = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IsChildOfEnvNode { static constexpr ::std::uintptr_t rva = 0xE77A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChildOfEnvNode"; using Fn = Fn_IsChildOfEnvNode; };
    static ::System::Boolean IsChildOfEnvNode(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONTROLDATA_ISCHILDOFENVNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONTROLDATA_ISCHILDOFENVNODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE77A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONTROLDATA_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONTROLDATA_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIntensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetIntensity { static constexpr ::std::uintptr_t rva = 0xE77A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIntensity"; using Fn = Fn_SetIntensity; };
    ::System::Void SetIntensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONTROLDATA_SETINTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONTROLDATA_SETINTENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0xE77A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    ::System::Void SetColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONTROLDATA_SETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONTROLDATA_SETCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetToInitial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetToInitial { static constexpr ::std::uintptr_t rva = 0xE77A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetToInitial"; using Fn = Fn_ResetToInitial; };
    ::System::Void ResetToInitial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONTROLDATA_RESETTOINITIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONTROLDATA_RESETTOINITIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightControlData) == 0x70, "LightControlData size mismatch");
static_assert(offsetof(LightControlData, lightName) == 0x18, "LightControlData.lightName offset mismatch");
static_assert(offsetof(LightControlData, lightType) == 0x20, "LightControlData.lightType offset mismatch");
static_assert(offsetof(LightControlData, controllable) == 0x24, "LightControlData.controllable offset mismatch");
static_assert(offsetof(LightControlData, lightGroupId) == 0x28, "LightControlData.lightGroupId offset mismatch");
static_assert(offsetof(LightControlData, initialIntensity) == 0x2C, "LightControlData.initialIntensity offset mismatch");
static_assert(offsetof(LightControlData, initialColor) == 0x30, "LightControlData.initialColor offset mismatch");
static_assert(offsetof(LightControlData, intensityRange) == 0x40, "LightControlData.intensityRange offset mismatch");
static_assert(offsetof(LightControlData, currentIntensity) == 0x48, "LightControlData.currentIntensity offset mismatch");
static_assert(offsetof(LightControlData, currentColor) == 0x4C, "LightControlData.currentColor offset mismatch");
static_assert(offsetof(LightControlData, assignedCalculator) == 0x60, "LightControlData.assignedCalculator offset mismatch");
static_assert(offsetof(LightControlData, lightComponent) == 0x68, "LightControlData.lightComponent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
