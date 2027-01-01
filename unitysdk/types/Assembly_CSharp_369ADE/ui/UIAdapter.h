#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIADAPTER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7D27E0)
#define RPG_CLIENT_UIADAPTER_LOADCONFIG_OFFSET UNITYSDK_OFFSET(0xF7D1F20)
#define RPG_CLIENT_UIADAPTER_UNLOADCONFIG_OFFSET UNITYSDK_OFFSET(0xF7D2400)
#define RPG_CLIENT_UIADAPTER_RELOADCONFIG_OFFSET UNITYSDK_OFFSET(0xF7D2470)
#define RPG_CLIENT_UIADAPTER_DORELOADCONFIG_OFFSET UNITYSDK_OFFSET(0xF7D2550)
#define RPG_CLIENT_UIADAPTER_GETDEFAULTUIOPERATIONCONFIGS_OFFSET UNITYSDK_OFFSET(0xF7D2610)
#define RPG_CLIENT_UIADAPTER_LOADADAPTIVECONFIG_OFFSET UNITYSDK_OFFSET(0xF7D22D0)
#define RPG_CLIENT_UIADAPTER_GETOPERATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xF7D2670)

namespace RPG::Client {
namespace offsets {
struct UIAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62495u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_DefaultUIOperationConfig = 0x3A7B0u;
    static constexpr ::std::uint32_t kStatic_m_AdaptiveConfig = 0x3A7B8u;
    static constexpr ::std::uint32_t kStatic_m_AdaptiveConfigPaths = 0x3A7C0u;
    static constexpr ::std::uint32_t kStatic_m_PrefabUIOperationConfigDict = 0x3A7C8u;
    static constexpr ::std::uint32_t kStatic_m_AdaptiveConfigPath = 0x3A7D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7D27E0u;
    static constexpr ::std::uintptr_t kRva_LoadConfig = 0xF7D1F20u;
    static constexpr ::std::uintptr_t kRva_UnloadConfig = 0xF7D2400u;
    static constexpr ::std::uintptr_t kRva_ReloadConfig = 0xF7D2470u;
    static constexpr ::std::uintptr_t kRva_DoReloadConfig = 0xF7D2550u;
    static constexpr ::std::uintptr_t kRva_GetDefaultUIOperationConfigs = 0xF7D2610u;
    static constexpr ::std::uintptr_t kRva_m_LoadAdaptiveConfig = 0xF7D22D0u;
    static constexpr ::std::uintptr_t kRva_m_GetOperationConfig = 0xF7D2670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIAdapter_TypeDefinitionIndex = 62495u;
#pragma pack(push, 1)
class UIAdapter : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::UIOperationConfig** StaticGet_m_DefaultUIOperationConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::UIOperationConfig**>(::Il2CppClass::GetStaticFieldFromIndex(UIAdapter_TypeDefinitionIndex, 0x3A7B0u));
    }
    [[nodiscard]] static ::RPG::GameCore::UIAdaptiveConfig** StaticGet_m_AdaptiveConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::UIAdaptiveConfig**>(::Il2CppClass::GetStaticFieldFromIndex(UIAdapter_TypeDefinitionIndex, 0x3A7B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_AdaptiveConfigPaths() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(UIAdapter_TypeDefinitionIndex, 0x3A7C0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::UIOperationConfig*>** StaticGet_m_PrefabUIOperationConfigDict() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::UIOperationConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIAdapter_TypeDefinitionIndex, 0x3A7C8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_m_AdaptiveConfigPath() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(UIAdapter_TypeDefinitionIndex, 0x3A7D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7D27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadConfig { static constexpr ::std::uintptr_t rva = 0xF7D1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadConfig"; using Fn = Fn_LoadConfig; };
    static ::System::Void LoadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTER_LOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTER_LOADCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnloadConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadConfig { static constexpr ::std::uintptr_t rva = 0xF7D2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadConfig"; using Fn = Fn_UnloadConfig; };
    static ::System::Void UnloadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTER_UNLOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTER_UNLOADCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReloadConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReloadConfig { static constexpr ::std::uintptr_t rva = 0xF7D2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadConfig"; using Fn = Fn_ReloadConfig; };
    static ::System::Void ReloadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTER_RELOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTER_RELOADCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DoReloadConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DoReloadConfig { static constexpr ::std::uintptr_t rva = 0xF7D2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoReloadConfig"; using Fn = Fn_DoReloadConfig; };
    static ::System::Void DoReloadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTER_DORELOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTER_DORELOADCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultUIOperationConfigs = ::RPG::GameCore::UIOperationConfig* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultUIOperationConfigs { static constexpr ::std::uintptr_t rva = 0xF7D2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultUIOperationConfigs"; using Fn = Fn_GetDefaultUIOperationConfigs; };
    static ::RPG::GameCore::UIOperationConfig* GetDefaultUIOperationConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTER_GETDEFAULTUIOPERATIONCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UIOperationConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTER_GETDEFAULTUIOPERATIONCONFIGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_LoadAdaptiveConfig = ::RPG::GameCore::UIAdaptiveConfig* (*)(const ::MethodInfo*);
    struct Hook_m_LoadAdaptiveConfig { static constexpr ::std::uintptr_t rva = 0xF7D22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadAdaptiveConfig"; using Fn = Fn_m_LoadAdaptiveConfig; };
    static ::RPG::GameCore::UIAdaptiveConfig* m_LoadAdaptiveConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTER_LOADADAPTIVECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UIAdaptiveConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTER_LOADADAPTIVECONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetOperationConfig = ::RPG::GameCore::UIOperationConfig* (*)(::RPG::GameCore::UIAdaptiveConfig*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetOperationConfig { static constexpr ::std::uintptr_t rva = 0xF7D2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOperationConfig"; using Fn = Fn_m_GetOperationConfig; };
    static ::RPG::GameCore::UIOperationConfig* m_GetOperationConfig(::RPG::GameCore::UIAdaptiveConfig* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIADAPTER_GETOPERATIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::UIOperationConfig* (*)(::RPG::GameCore::UIAdaptiveConfig*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIADAPTER_GETOPERATIONCONFIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIAdapter) == 0x10, "UIAdapter size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
