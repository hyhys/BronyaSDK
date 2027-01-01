#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_CTOR_OFFSET UNITYSDK_OFFSET(0xB970390)
#define MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9704C0)
#define MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xB9703A0)
#define MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_SETMAINTHREADID_OFFSET UNITYSDK_OFFSET(0xB95F5E0)
#define MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_ISMAINTHREAD_OFFSET UNITYSDK_OFFSET(0xB9703D0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKMainThreadChecker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48337u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sInstance = 0x6B9E0u;
    static constexpr ::std::uint32_t kStatic_sMainThreadId = 0x154F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB970390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9704C0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xB9703A0u;
    static constexpr ::std::uintptr_t kRva_SetMainThreadId = 0xB95F5E0u;
    static constexpr ::std::uintptr_t kRva_IsMainThread = 0xB9703D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKMainThreadChecker_TypeDefinitionIndex = 48337u;
#pragma pack(push, 1)
class MiHoYoSDKMainThreadChecker : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MiHoYoSDKMainThreadChecker** StaticGet_sInstance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKMainThreadChecker**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKMainThreadChecker_TypeDefinitionIndex, 0x6B9E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_sMainThreadId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoSDKMainThreadChecker_TypeDefinitionIndex, 0x154F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB970390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9704C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::MiHoYoSDKMainThreadChecker* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xB9703A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::MiHoYoSDKMainThreadChecker* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MiHoYoSDKMainThreadChecker* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetMainThreadId = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMainThreadId { static constexpr ::std::uintptr_t rva = 0xB95F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainThreadId"; using Fn = Fn_SetMainThreadId; };
    ::System::Void SetMainThreadId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_SETMAINTHREADID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_SETMAINTHREADID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMainThread = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsMainThread { static constexpr ::std::uintptr_t rva = 0xB9703D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMainThread"; using Fn = Fn_IsMainThread; };
    static ::System::Boolean IsMainThread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_ISMAINTHREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKMAINTHREADCHECKER_ISMAINTHREAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKMainThreadChecker) == 0x10, "MiHoYoSDKMainThreadChecker size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
