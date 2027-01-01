#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/rp/RPGGrassSetting.h"

#define UNITYENGINE_RPGGRASSSETTINGUTIL_SETRPGGRASSSETTING_OFFSET UNITYSDK_OFFSET(0x215BA340)
#define UNITYENGINE_RPGGRASSSETTINGUTIL_GETRPGGRASSSETTING_OFFSET UNITYSDK_OFFSET(0x215BA350)
#define UNITYENGINE_RPGGRASSSETTINGUTIL_CLOSEGRASSPARAMETEROVERRIDE_OFFSET UNITYSDK_OFFSET(0x215BA3B0)
#define UNITYENGINE_RPGGRASSSETTINGUTIL_SETGRASSPARAMETEROVERRIDE_OFFSET UNITYSDK_OFFSET(0x215BA3C0)
#define UNITYENGINE_RPGGRASSSETTINGUTIL_GETRPGGRASSSETTING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BA3A0)

namespace UnityEngine {
namespace offsets {
struct RPGGrassSettingUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4287u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetRPGGrassSetting = 0x215BA340u;
    static constexpr ::std::uintptr_t kRva_GetRPGGrassSetting = 0x215BA350u;
    static constexpr ::std::uintptr_t kRva_CloseGrassParameterOverride = 0x215BA3B0u;
    static constexpr ::std::uintptr_t kRva_SetGrassParameterOverride = 0x215BA3C0u;
    static constexpr ::std::uintptr_t kRva_GetRPGGrassSetting_Injected = 0x215BA3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGGrassSettingUtil_TypeDefinitionIndex = 4287u;
#pragma pack(push, 1)
class RPGGrassSettingUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetRPGGrassSetting = ::System::Void (*)(::UnityEngine::RPGGrassSetting*, const ::MethodInfo*);
    struct Hook_SetRPGGrassSetting { static constexpr ::std::uintptr_t rva = 0x215BA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRPGGrassSetting"; using Fn = Fn_SetRPGGrassSetting; };
    static ::System::Void SetRPGGrassSetting(::UnityEngine::RPGGrassSetting* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGGRASSSETTINGUTIL_SETRPGGRASSSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RPGGrassSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGGRASSSETTINGUTIL_SETRPGGRASSSETTING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRPGGrassSetting = ::UnityEngine::RPGGrassSetting (*)(const ::MethodInfo*);
    struct Hook_GetRPGGrassSetting { static constexpr ::std::uintptr_t rva = 0x215BA350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRPGGrassSetting"; using Fn = Fn_GetRPGGrassSetting; };
    static ::UnityEngine::RPGGrassSetting GetRPGGrassSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGGRASSSETTINGUTIL_GETRPGGRASSSETTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RPGGrassSetting (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGGRASSSETTINGUTIL_GETRPGGRASSSETTING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CloseGrassParameterOverride = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CloseGrassParameterOverride { static constexpr ::std::uintptr_t rva = 0x215BA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseGrassParameterOverride"; using Fn = Fn_CloseGrassParameterOverride; };
    static ::System::Void CloseGrassParameterOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGGRASSSETTINGUTIL_CLOSEGRASSPARAMETEROVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGGRASSSETTINGUTIL_CLOSEGRASSPARAMETEROVERRIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetGrassParameterOverride = ::System::Void (*)(::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetGrassParameterOverride { static constexpr ::std::uintptr_t rva = 0x215BA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGrassParameterOverride"; using Fn = Fn_SetGrassParameterOverride; };
    static ::System::Void SetGrassParameterOverride(::System::Single a1, ::System::Boolean a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGGRASSSETTINGUTIL_SETGRASSPARAMETEROVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Boolean, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGGRASSSETTINGUTIL_SETGRASSPARAMETEROVERRIDE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetRPGGrassSetting_Injected = ::System::Void (*)(::UnityEngine::RPGGrassSetting*, const ::MethodInfo*);
    struct Hook_GetRPGGrassSetting_Injected { static constexpr ::std::uintptr_t rva = 0x215BA3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRPGGrassSetting_Injected"; using Fn = Fn_GetRPGGrassSetting_Injected; };
    static ::System::Void GetRPGGrassSetting_Injected(::UnityEngine::RPGGrassSetting* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RPGGRASSSETTINGUTIL_GETRPGGRASSSETTING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RPGGrassSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RPGGRASSSETTINGUTIL_GETRPGGRASSSETTING_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGGrassSettingUtil) == 0x10, "RPGGrassSettingUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
