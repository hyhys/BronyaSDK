#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ip/IPluginUIService.h"

#define MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF59710)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF5BF90)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF594A0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_ONCREATESERVICE_OFFSET UNITYSDK_OFFSET(0x1DF59720)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_SHOWGRANTPHONEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF599D0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_SHOWOVERSEAGRANTMAILPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF5A3D0)
#define MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_SHOWOVERSEAGRANTPHONEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DF5B1B0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIGrantService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9275u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0xC600u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF59710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF5BF90u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0x1DF594A0u;
    static constexpr ::std::uintptr_t kRva_OnCreateService = 0x1DF59720u;
    static constexpr int kSlot_OnCreateService = 4;
    static constexpr ::std::uintptr_t kRva_ShowGrantPhonePluginUI = 0x1DF599D0u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaGrantMailPluginUI = 0x1DF5A3D0u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaGrantPhonePluginUI = 0x1DF5B1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIGrantService_TypeDefinitionIndex = 9275u;
#pragma pack(push, 1)
class PluginUIGrantService : public ::MiHoYo::SDK::PluginUI::IPluginUIService {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::PluginUIGrantService** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIGrantService**>(::Il2CppClass::GetStaticFieldFromIndex(PluginUIGrantService_TypeDefinitionIndex, 0xC600u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF59710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF5BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetInstance = ::MiHoYo::SDK::PluginUI::PluginUIGrantService* (*)(const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0x1DF594A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::MiHoYo::SDK::PluginUI::PluginUIGrantService* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIGrantService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_GETINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnCreateService = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCreateService { static constexpr ::std::uintptr_t rva = 0x1DF59720u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreateService"; using Fn = Fn_OnCreateService; };
    ::System::Void OnCreateService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_ONCREATESERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_ONCREATESERVICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreateService() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ShowGrantPhonePluginUI = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowGrantPhonePluginUI { static constexpr ::std::uintptr_t rva = 0x1DF599D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGrantPhonePluginUI"; using Fn = Fn_ShowGrantPhonePluginUI; };
    ::System::Void ShowGrantPhonePluginUI(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_SHOWGRANTPHONEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_SHOWGRANTPHONEPLUGINUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowOverseaGrantMailPluginUI = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowOverseaGrantMailPluginUI { static constexpr ::std::uintptr_t rva = 0x1DF5A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaGrantMailPluginUI"; using Fn = Fn_ShowOverseaGrantMailPluginUI; };
    ::System::Void ShowOverseaGrantMailPluginUI(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_SHOWOVERSEAGRANTMAILPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_SHOWOVERSEAGRANTMAILPLUGINUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowOverseaGrantPhonePluginUI = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowOverseaGrantPhonePluginUI { static constexpr ::std::uintptr_t rva = 0x1DF5B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaGrantPhonePluginUI"; using Fn = Fn_ShowOverseaGrantPhonePluginUI; };
    ::System::Void ShowOverseaGrantPhonePluginUI(::Il2CppDictionary<::System::String*, ::Il2CppObject*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_SHOWOVERSEAGRANTPHONEPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::Il2CppObject*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUIGRANTSERVICE_SHOWOVERSEAGRANTPHONEPLUGINUI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIGrantService) == 0x18, "PluginUIGrantService size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
