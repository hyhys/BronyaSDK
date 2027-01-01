#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_CONFIGMANAGER_RELOADBYMANAGEDREADER_OFFSET UNITYSDK_OFFSET(0x21584610)
#define UNITYENGINE_CONFIGMANAGER_RELOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0x21584620)
#define UNITYENGINE_CONFIGMANAGER_REGISTERCUSTOMCONDITION_OFFSET UNITYSDK_OFFSET(0x21584630)
#define UNITYENGINE_CONFIGMANAGER_MATCHCONDITION_OFFSET UNITYSDK_OFFSET(0x21584640)
#define UNITYENGINE_CONFIGMANAGER_AFTERRELOADCONFIG_OFFSET UNITYSDK_OFFSET(0x21584650)
#define UNITYENGINE_CONFIGMANAGER_ADD_ONAFTERRELOADCONFIG_OFFSET UNITYSDK_OFFSET(0x21584680)
#define UNITYENGINE_CONFIGMANAGER_REMOVE_ONAFTERRELOADCONFIG_OFFSET UNITYSDK_OFFSET(0x21584730)

namespace UnityEngine {
namespace offsets {
struct ConfigManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4054u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnAfterReloadConfig = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_ReloadByManagedReader = 0x21584610u;
    static constexpr ::std::uintptr_t kRva_ReloadAllConfig = 0x21584620u;
    static constexpr ::std::uintptr_t kRva_RegisterCustomCondition = 0x21584630u;
    static constexpr ::std::uintptr_t kRva_MatchCondition = 0x21584640u;
    static constexpr ::std::uintptr_t kRva_AfterReloadConfig = 0x21584650u;
    static constexpr ::std::uintptr_t kRva_add_OnAfterReloadConfig = 0x21584680u;
    static constexpr ::std::uintptr_t kRva_remove_OnAfterReloadConfig = 0x21584730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager_TypeDefinitionIndex = 4054u;
#pragma pack(push, 1)
class ConfigManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnAfterReloadConfig() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigManager_TypeDefinitionIndex, 0x1D10u));
    }
    using Fn_ReloadByManagedReader = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReloadByManagedReader { static constexpr ::std::uintptr_t rva = 0x21584610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadByManagedReader"; using Fn = Fn_ReloadByManagedReader; };
    static ::System::Void ReloadByManagedReader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONFIGMANAGER_RELOADBYMANAGEDREADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONFIGMANAGER_RELOADBYMANAGEDREADER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReloadAllConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReloadAllConfig { static constexpr ::std::uintptr_t rva = 0x21584620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadAllConfig"; using Fn = Fn_ReloadAllConfig; };
    static ::System::Void ReloadAllConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONFIGMANAGER_RELOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONFIGMANAGER_RELOADALLCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterCustomCondition = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RegisterCustomCondition { static constexpr ::std::uintptr_t rva = 0x21584630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCustomCondition"; using Fn = Fn_RegisterCustomCondition; };
    static ::System::Void RegisterCustomCondition(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONFIGMANAGER_REGISTERCUSTOMCONDITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONFIGMANAGER_REGISTERCUSTOMCONDITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MatchCondition = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_MatchCondition { static constexpr ::std::uintptr_t rva = 0x21584640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MatchCondition"; using Fn = Fn_MatchCondition; };
    static ::System::Boolean MatchCondition(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONFIGMANAGER_MATCHCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONFIGMANAGER_MATCHCONDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AfterReloadConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AfterReloadConfig { static constexpr ::std::uintptr_t rva = 0x21584650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AfterReloadConfig"; using Fn = Fn_AfterReloadConfig; };
    static ::System::Void AfterReloadConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONFIGMANAGER_AFTERRELOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONFIGMANAGER_AFTERRELOADCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnAfterReloadConfig = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnAfterReloadConfig { static constexpr ::std::uintptr_t rva = 0x21584680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnAfterReloadConfig"; using Fn = Fn_add_OnAfterReloadConfig; };
    static ::System::Void add_OnAfterReloadConfig(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONFIGMANAGER_ADD_ONAFTERRELOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONFIGMANAGER_ADD_ONAFTERRELOADCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnAfterReloadConfig = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnAfterReloadConfig { static constexpr ::std::uintptr_t rva = 0x21584730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnAfterReloadConfig"; using Fn = Fn_remove_OnAfterReloadConfig; };
    static ::System::Void remove_OnAfterReloadConfig(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CONFIGMANAGER_REMOVE_ONAFTERRELOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CONFIGMANAGER_REMOVE_ONAFTERRELOADCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager) == 0x10, "ConfigManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
