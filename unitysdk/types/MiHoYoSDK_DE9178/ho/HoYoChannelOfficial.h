#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannel.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEEA220)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEFBEB0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_USEHOYOCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DEFBEC0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_INIT_OFFSET UNITYSDK_OFFSET(0x1DEFBED0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETPRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x1DEFBEE0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_PAY_OFFSET UNITYSDK_OFFSET(0x1DEFBF00)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CHECKENTITLEMENTS_OFFSET UNITYSDK_OFFSET(0x1DEFBF20)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DEFBF30)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelOfficial_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8665u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEEA220u;
    static constexpr ::std::uintptr_t kRva_GetChannel = 0x1DEFBEB0u;
    static constexpr int kSlot_GetChannel = 5;
    static constexpr ::std::uintptr_t kRva_UseHoYoChannel = 0x1DEFBEC0u;
    static constexpr int kSlot_UseHoYoChannel = 6;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DEFBED0u;
    static constexpr int kSlot_Init = 7;
    static constexpr ::std::uintptr_t kRva_GetProductList = 0x1DEFBEE0u;
    static constexpr int kSlot_GetProductList = 8;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DEFBF00u;
    static constexpr int kSlot_Pay = 9;
    static constexpr ::std::uintptr_t kRva_CheckEntitlements = 0x1DEFBF20u;
    static constexpr int kSlot_CheckEntitlements = 10;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DEFBF30u;
    static constexpr int kSlot_Login = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelOfficial_TypeDefinitionIndex = 8665u;
#pragma pack(push, 1)
class HoYoChannelOfficial : public ::MiHoYo::SDK::PC::OS::HoYoChannel {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEEA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChannel = ::MiHoYo::SDK::SubChannelType (*)(void*, const ::MethodInfo*);
    struct Hook_GetChannel { static constexpr ::std::uintptr_t rva = 0x1DEFBEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetChannel"; using Fn = Fn_GetChannel; };
    ::MiHoYo::SDK::SubChannelType GetChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::SubChannelType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MiHoYo::SDK::SubChannelType CallVirtual_GetChannel() {
        return ::unitysdk::invoke_virtual<::MiHoYo::SDK::SubChannelType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UseHoYoChannel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UseHoYoChannel { static constexpr ::std::uintptr_t rva = 0x1DEFBEC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UseHoYoChannel"; using Fn = Fn_UseHoYoChannel; };
    ::System::Boolean UseHoYoChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_USEHOYOCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_USEHOYOCHANNEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UseHoYoChannel() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Init = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DEFBED0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Boolean Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_INIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetProductList = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProductList { static constexpr ::std::uintptr_t rva = 0x1DEFBEE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetProductList"; using Fn = Fn_GetProductList; };
    ::System::Void GetProductList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETPRODUCTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_GETPRODUCTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetProductList(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DEFBF00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Pay(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_CheckEntitlements = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckEntitlements { static constexpr ::std::uintptr_t rva = 0x1DEFBF20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CheckEntitlements"; using Fn = Fn_CheckEntitlements; };
    ::System::Void CheckEntitlements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CHECKENTITLEMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_CHECKENTITLEMENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CheckEntitlements() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DEFBF30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELOFFICIAL_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Login(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelOfficial) == 0x10, "HoYoChannelOfficial size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
