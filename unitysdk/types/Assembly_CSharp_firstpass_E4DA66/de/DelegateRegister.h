#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_DELEGATEREGISTER_CTOR_OFFSET UNITYSDK_OFFSET(0xB908690)
#define MIHOYO_SDK_DELEGATEREGISTER_REGISTER_OFFSET UNITYSDK_OFFSET(0xB902010)
#define MIHOYO_SDK_DELEGATEREGISTER_REGISTERWEBFUNC_OFFSET UNITYSDK_OFFSET(0xB903E40)
#define MIHOYO_SDK_DELEGATEREGISTER_REGISTERHOYOCHANNELS_OFFSET UNITYSDK_OFFSET(0xB906460)
#define MIHOYO_SDK_DELEGATEREGISTER_REGISTERBILIBILISDK_OFFSET UNITYSDK_OFFSET(0xB908040)
#define MIHOYO_SDK_DELEGATEREGISTER_REGISTERWEGAMESDK_OFFSET UNITYSDK_OFFSET(0xB9083B0)
#define MIHOYO_SDK_DELEGATEREGISTER_REGISTERSTEAMSDK_OFFSET UNITYSDK_OFFSET(0xB9083C0)
#define MIHOYO_SDK_DELEGATEREGISTER_REGISTERTELEMETRYSDK_OFFSET UNITYSDK_OFFSET(0xB903840)
#define MIHOYO_SDK_DELEGATEREGISTER_REGISTERAPM_OFFSET UNITYSDK_OFFSET(0xB903C30)

namespace MiHoYo::SDK {
namespace offsets {
struct DelegateRegister_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48133u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB908690u;
    static constexpr ::std::uintptr_t kRva_Register = 0xB902010u;
    static constexpr ::std::uintptr_t kRva_RegisterWebFunc = 0xB903E40u;
    static constexpr ::std::uintptr_t kRva_RegisterHoYoChannels = 0xB906460u;
    static constexpr ::std::uintptr_t kRva_RegisterBiliBiliSDK = 0xB908040u;
    static constexpr ::std::uintptr_t kRva_RegisterWeGameSDK = 0xB9083B0u;
    static constexpr ::std::uintptr_t kRva_RegisterSteamSDK = 0xB9083C0u;
    static constexpr ::std::uintptr_t kRva_RegisterTelemetrySDK = 0xB903840u;
    static constexpr ::std::uintptr_t kRva_RegisterAPM = 0xB903C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelegateRegister_TypeDefinitionIndex = 48133u;
#pragma pack(push, 1)
class DelegateRegister : public ::Il2CppObject {
public:
    using u_u_O = ::MiHoYo::SDK::DelegateRegister__u_u_O;
    using u_u_c = ::MiHoYo::SDK::DelegateRegister__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::MiHoYo::SDK::DelegateRegister__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass1_1 = ::MiHoYo::SDK::DelegateRegister__u_u_c_u_DisplayClass1_1;
    using u_u_c_u_DisplayClass1_2 = ::MiHoYo::SDK::DelegateRegister__u_u_c_u_DisplayClass1_2;
    using u_u_c_u_DisplayClass1_3 = ::MiHoYo::SDK::DelegateRegister__u_u_c_u_DisplayClass1_3;
    using u_u_c_u_DisplayClass1_4 = ::MiHoYo::SDK::DelegateRegister__u_u_c_u_DisplayClass1_4;
    using u_u_c_u_DisplayClass1_5 = ::MiHoYo::SDK::DelegateRegister__u_u_c_u_DisplayClass1_5;
    using u_u_c_u_DisplayClass1_6 = ::MiHoYo::SDK::DelegateRegister__u_u_c_u_DisplayClass1_6;
    using u_u_c_u_DisplayClass1_7 = ::MiHoYo::SDK::DelegateRegister__u_u_c_u_DisplayClass1_7;
    using u_u_c_u_DisplayClass1_8 = ::MiHoYo::SDK::DelegateRegister__u_u_c_u_DisplayClass1_8;
    using u_u_c_u_DisplayClass1_9 = ::MiHoYo::SDK::DelegateRegister__u_u_c_u_DisplayClass1_9;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB908690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0xB902010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    static ::System::Void Register(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_REGISTER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterWebFunc = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterWebFunc { static constexpr ::std::uintptr_t rva = 0xB903E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWebFunc"; using Fn = Fn_RegisterWebFunc; };
    static ::System::Void RegisterWebFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_REGISTERWEBFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_REGISTERWEBFUNC_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterHoYoChannels = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterHoYoChannels { static constexpr ::std::uintptr_t rva = 0xB906460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterHoYoChannels"; using Fn = Fn_RegisterHoYoChannels; };
    static ::System::Void RegisterHoYoChannels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_REGISTERHOYOCHANNELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_REGISTERHOYOCHANNELS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterBiliBiliSDK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterBiliBiliSDK { static constexpr ::std::uintptr_t rva = 0xB908040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterBiliBiliSDK"; using Fn = Fn_RegisterBiliBiliSDK; };
    static ::System::Void RegisterBiliBiliSDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_REGISTERBILIBILISDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_REGISTERBILIBILISDK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterWeGameSDK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterWeGameSDK { static constexpr ::std::uintptr_t rva = 0xB9083B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWeGameSDK"; using Fn = Fn_RegisterWeGameSDK; };
    static ::System::Void RegisterWeGameSDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_REGISTERWEGAMESDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_REGISTERWEGAMESDK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterSteamSDK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterSteamSDK { static constexpr ::std::uintptr_t rva = 0xB9083C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSteamSDK"; using Fn = Fn_RegisterSteamSDK; };
    static ::System::Void RegisterSteamSDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_REGISTERSTEAMSDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_REGISTERSTEAMSDK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterTelemetrySDK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterTelemetrySDK { static constexpr ::std::uintptr_t rva = 0xB903840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTelemetrySDK"; using Fn = Fn_RegisterTelemetrySDK; };
    static ::System::Void RegisterTelemetrySDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_REGISTERTELEMETRYSDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_REGISTERTELEMETRYSDK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterAPM = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterAPM { static constexpr ::std::uintptr_t rva = 0xB903C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAPM"; using Fn = Fn_RegisterAPM; };
    static ::System::Void RegisterAPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_DELEGATEREGISTER_REGISTERAPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_DELEGATEREGISTER_REGISTERAPM_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DelegateRegister) == 0x10, "DelegateRegister size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
