#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/PrefGroup.h"

#define RPG_CLIENT_PUSHMESSAGESETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xF21FAF0)
#define RPG_CLIENT_PUSHMESSAGESETTINGS_GET_ENABLEPUSHSTAMINAFULL_OFFSET UNITYSDK_OFFSET(0xF21FBB0)
#define RPG_CLIENT_PUSHMESSAGESETTINGS_SET_ENABLEPUSHSTAMINAFULL_OFFSET UNITYSDK_OFFSET(0xF21FC30)
#define RPG_CLIENT_PUSHMESSAGESETTINGS_GET_ENABLEPUSHEXPEDITIONFINISH_OFFSET UNITYSDK_OFFSET(0xF21FCD0)
#define RPG_CLIENT_PUSHMESSAGESETTINGS_SET_ENABLEPUSHEXPEDITIONFINISH_OFFSET UNITYSDK_OFFSET(0xF21FD50)

namespace RPG::Client {
namespace offsets {
struct PushMessageSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61779u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DefalutSwitch = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF21FAF0u;
    static constexpr ::std::uintptr_t kRva_get_EnablePushStaminaFull = 0xF21FBB0u;
    static constexpr ::std::uintptr_t kRva_set_EnablePushStaminaFull = 0xF21FC30u;
    static constexpr ::std::uintptr_t kRva_get_EnablePushExpeditionFinish = 0xF21FCD0u;
    static constexpr ::std::uintptr_t kRva_set_EnablePushExpeditionFinish = 0xF21FD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PushMessageSettings_TypeDefinitionIndex = 61779u;
#pragma pack(push, 1)
class PushMessageSettings : public ::RPG::Client::PrefGroup {
public:
    ::System::Boolean m_DefalutSwitch; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF21FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUSHMESSAGESETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUSHMESSAGESETTINGS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnablePushStaminaFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnablePushStaminaFull { static constexpr ::std::uintptr_t rva = 0xF21FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnablePushStaminaFull"; using Fn = Fn_get_EnablePushStaminaFull; };
    ::System::Boolean get_EnablePushStaminaFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUSHMESSAGESETTINGS_GET_ENABLEPUSHSTAMINAFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUSHMESSAGESETTINGS_GET_ENABLEPUSHSTAMINAFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnablePushStaminaFull = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnablePushStaminaFull { static constexpr ::std::uintptr_t rva = 0xF21FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnablePushStaminaFull"; using Fn = Fn_set_EnablePushStaminaFull; };
    ::System::Void set_EnablePushStaminaFull(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUSHMESSAGESETTINGS_SET_ENABLEPUSHSTAMINAFULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUSHMESSAGESETTINGS_SET_ENABLEPUSHSTAMINAFULL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnablePushExpeditionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnablePushExpeditionFinish { static constexpr ::std::uintptr_t rva = 0xF21FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnablePushExpeditionFinish"; using Fn = Fn_get_EnablePushExpeditionFinish; };
    ::System::Boolean get_EnablePushExpeditionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUSHMESSAGESETTINGS_GET_ENABLEPUSHEXPEDITIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUSHMESSAGESETTINGS_GET_ENABLEPUSHEXPEDITIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnablePushExpeditionFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnablePushExpeditionFinish { static constexpr ::std::uintptr_t rva = 0xF21FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnablePushExpeditionFinish"; using Fn = Fn_set_EnablePushExpeditionFinish; };
    ::System::Void set_EnablePushExpeditionFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PUSHMESSAGESETTINGS_SET_ENABLEPUSHEXPEDITIONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PUSHMESSAGESETTINGS_SET_ENABLEPUSHEXPEDITIONFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PushMessageSettings) == 0x28, "PushMessageSettings size mismatch");
static_assert(offsetof(PushMessageSettings, m_DefalutSwitch) == 0x20, "PushMessageSettings.m_DefalutSwitch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
