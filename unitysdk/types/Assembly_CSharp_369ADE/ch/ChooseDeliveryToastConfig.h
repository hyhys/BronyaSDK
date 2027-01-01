#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHOOSEDELIVERYTOASTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDE100D0)
#define RPG_CLIENT_CHOOSEDELIVERYTOASTCONFIG_GET_FUNCNAME_OFFSET UNITYSDK_OFFSET(0xDE10020)
#define RPG_CLIENT_CHOOSEDELIVERYTOASTCONFIG_TRYDELAYTOAST_OFFSET UNITYSDK_OFFSET(0xDE10090)

namespace RPG::Client {
namespace offsets {
struct ChooseDeliveryToastConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66154u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE100D0u;
    static constexpr ::std::uintptr_t kRva_get_FuncName = 0xDE10020u;
    static constexpr int kSlot_get_FuncName = 4;
    static constexpr ::std::uintptr_t kRva_TryDelayToast = 0xDE10090u;
    static constexpr int kSlot_TryDelayToast = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChooseDeliveryToastConfig_TypeDefinitionIndex = 66154u;
#pragma pack(push, 1)
class ChooseDeliveryToastConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE100D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FuncName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FuncName { static constexpr ::std::uintptr_t rva = 0xDE10020u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FuncName"; using Fn = Fn_get_FuncName; };
    ::System::String* get_FuncName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTCONFIG_GET_FUNCNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTCONFIG_GET_FUNCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FuncName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TryDelayToast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryDelayToast { static constexpr ::std::uintptr_t rva = 0xDE10090u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TryDelayToast"; using Fn = Fn_TryDelayToast; };
    ::System::Boolean TryDelayToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYTOASTCONFIG_TRYDELAYTOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYTOASTCONFIG_TRYDELAYTOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryDelayToast() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChooseDeliveryToastConfig) == 0x10, "ChooseDeliveryToastConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
