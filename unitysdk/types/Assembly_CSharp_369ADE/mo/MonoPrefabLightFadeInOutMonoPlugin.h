#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPREFABLIGHTFADEINOUTMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEC5F500)
#define RPG_CLIENT_MONOPREFABLIGHTFADEINOUTMONOPLUGIN_SETFADEINOUTINTENSITY_OFFSET UNITYSDK_OFFSET(0xEC5F420)
#define RPG_CLIENT_MONOPREFABLIGHTFADEINOUTMONOPLUGIN_ISFORBIDFASTFADING_OFFSET UNITYSDK_OFFSET(0xEC5F4C0)

namespace RPG::Client {
namespace offsets {
struct MonoPrefabLightFadeInOutMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74119u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC5F500u;
    static constexpr ::std::uintptr_t kRva_SetFadeInOutIntensity = 0xEC5F420u;
    static constexpr int kSlot_SetFadeInOutIntensity = 13;
    static constexpr ::std::uintptr_t kRva_IsForbidFastFading = 0xEC5F4C0u;
    static constexpr int kSlot_IsForbidFastFading = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoPrefabLightFadeInOutMonoPlugin_TypeDefinitionIndex = 74119u;
#pragma pack(push, 1)
class MonoPrefabLightFadeInOutMonoPlugin : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC5F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABLIGHTFADEINOUTMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABLIGHTFADEINOUTMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFadeInOutIntensity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFadeInOutIntensity { static constexpr ::std::uintptr_t rva = 0xEC5F420u; static constexpr int slot = 13; static constexpr ::std::string_view name = "SetFadeInOutIntensity"; using Fn = Fn_SetFadeInOutIntensity; };
    ::System::Void SetFadeInOutIntensity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABLIGHTFADEINOUTMONOPLUGIN_SETFADEINOUTINTENSITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABLIGHTFADEINOUTMONOPLUGIN_SETFADEINOUTINTENSITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFadeInOutIntensity(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_IsForbidFastFading = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsForbidFastFading { static constexpr ::std::uintptr_t rva = 0xEC5F4C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsForbidFastFading"; using Fn = Fn_IsForbidFastFading; };
    ::System::Boolean IsForbidFastFading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPREFABLIGHTFADEINOUTMONOPLUGIN_ISFORBIDFASTFADING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPREFABLIGHTFADEINOUTMONOPLUGIN_ISFORBIDFASTFADING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsForbidFastFading() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
