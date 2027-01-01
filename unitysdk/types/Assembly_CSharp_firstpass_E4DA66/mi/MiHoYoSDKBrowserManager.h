#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xB966880)
#define MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB966810)
#define MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_CREATEBROWSER_OFFSET UNITYSDK_OFFSET(0xB966890)
#define MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_DESTORY_OFFSET UNITYSDK_OFFSET(0xB9669A0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKBrowserManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48322u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x6B750u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB966880u;
    static constexpr ::std::uintptr_t kRva_Instance = 0xB966810u;
    static constexpr ::std::uintptr_t kRva_CreateBrowser = 0xB966890u;
    static constexpr ::std::uintptr_t kRva_Destory = 0xB9669A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKBrowserManager_TypeDefinitionIndex = 48322u;
#pragma pack(push, 1)
class MiHoYoSDKBrowserManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKBrowserManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKBrowserManager**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKBrowserManager_TypeDefinitionIndex, 0x6B750u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB966880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Instance = ::MiHoYo::SDK::MiHoYoSDKBrowserManager* (*)(const ::MethodInfo*);
    struct Hook_Instance { static constexpr ::std::uintptr_t rva = 0xB966810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instance"; using Fn = Fn_Instance; };
    static ::MiHoYo::SDK::MiHoYoSDKBrowserManager* Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKBrowserManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateBrowser = ::MiHoYo::SDK::MiHoYoSDKBrowser* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_CreateBrowser { static constexpr ::std::uintptr_t rva = 0xB966890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBrowser"; using Fn = Fn_CreateBrowser; };
    ::MiHoYo::SDK::MiHoYoSDKBrowser* CreateBrowser(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_CREATEBROWSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKBrowser* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_CREATEBROWSER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Destory = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKBrowser*, const ::MethodInfo*);
    struct Hook_Destory { static constexpr ::std::uintptr_t rva = 0xB9669A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destory"; using Fn = Fn_Destory; };
    ::System::Void Destory(::MiHoYo::SDK::MiHoYoSDKBrowser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_DESTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKBrowser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKBROWSERMANAGER_DESTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKBrowserManager) == 0x10, "MiHoYoSDKBrowserManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
