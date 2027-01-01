#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKPLUGINUIWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0xB9704F0)
#define MIHOYO_SDK_MIHOYOSDKPLUGINUIWRAPPER_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xB970500)
#define MIHOYO_SDK_MIHOYOSDKPLUGINUIWRAPPER_UPDATEPLUGINUIELEMENT_OFFSET UNITYSDK_OFFSET(0xB970570)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKPluginUIWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48320u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x6BA00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9704F0u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0xB970500u;
    static constexpr ::std::uintptr_t kRva_UpdatePluginUIElement = 0xB970570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKPluginUIWrapper_TypeDefinitionIndex = 48320u;
#pragma pack(push, 1)
class MiHoYoSDKPluginUIWrapper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKPluginUIWrapper** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKPluginUIWrapper**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKPluginUIWrapper_TypeDefinitionIndex, 0x6BA00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9704F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKPLUGINUIWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKPLUGINUIWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInstance = ::MiHoYo::SDK::MiHoYoSDKPluginUIWrapper* (*)(const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0xB970500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::MiHoYo::SDK::MiHoYoSDKPluginUIWrapper* GetInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKPLUGINUIWRAPPER_GETINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKPluginUIWrapper* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKPLUGINUIWRAPPER_GETINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdatePluginUIElement = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_UpdatePluginUIElement { static constexpr ::std::uintptr_t rva = 0xB970570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePluginUIElement"; using Fn = Fn_UpdatePluginUIElement; };
    ::System::Void UpdatePluginUIElement(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKPLUGINUIWRAPPER_UPDATEPLUGINUIELEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKPLUGINUIWRAPPER_UPDATEPLUGINUIELEMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKPluginUIWrapper) == 0x10, "MiHoYoSDKPluginUIWrapper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
