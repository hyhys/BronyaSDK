#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9EBC30)
#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0xB9EBC40)
#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_GETNEW_OFFSET UNITYSDK_OFFSET(0xB9EB1C0)
#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_ENQUEUE_OFFSET UNITYSDK_OFFSET(0xB9D70C0)
#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CHECKANDSTARTUPQUEUE_OFFSET UNITYSDK_OFFSET(0xB9EB480)
#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CHECKANDSTOPQUEUE_OFFSET UNITYSDK_OFFSET(0xB9EB870)
#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_RANDOMSTRING_OFFSET UNITYSDK_OFFSET(0xB9EB240)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__ThreadUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48271u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Prefix = 0xBAF0u;
    static constexpr ::std::uint32_t kStatic_random = 0xBAF8u;
    static constexpr ::std::uint32_t kStatic_sm_queue = 0xBB00u;
    static constexpr ::std::uint32_t kStatic_sm_lock = 0xBB08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9EBC30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB9EBC40u;
    static constexpr ::std::uintptr_t kRva_GetNew = 0xB9EB1C0u;
    static constexpr ::std::uintptr_t kRva_Enqueue = 0xB9D70C0u;
    static constexpr ::std::uintptr_t kRva_CheckAndStartupQueue = 0xB9EB480u;
    static constexpr ::std::uintptr_t kRva_CheckAndStopQueue = 0xB9EB870u;
    static constexpr ::std::uintptr_t kRva_RandomString = 0xB9EB240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__ThreadUtil_TypeDefinitionIndex = 48271u;
#pragma pack(push, 1)
class SecurityTunnel__ThreadUtil : public ::Il2CppObject {
public:
    using u_u_c = ::MiHoYo::SDK::SecurityTunnel__ThreadUtil__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::MiHoYo::SDK::SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass3_1 = ::MiHoYo::SDK::SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_Prefix() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__ThreadUtil_TypeDefinitionIndex, 0xBAF0u));
    }
    [[nodiscard]] static ::System::Random** StaticGet_random() noexcept {
        return reinterpret_cast<::System::Random**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__ThreadUtil_TypeDefinitionIndex, 0xBAF8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ThreadPoolQueue** StaticGet_sm_queue() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ThreadPoolQueue**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__ThreadUtil_TypeDefinitionIndex, 0xBB00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_sm_lock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SecurityTunnel__ThreadUtil_TypeDefinitionIndex, 0xBB08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9EBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB9EBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetNew = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetNew { static constexpr ::std::uintptr_t rva = 0xB9EB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNew"; using Fn = Fn_GetNew; };
    static ::System::String* GetNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_GETNEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_GETNEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Enqueue = ::System::Void (*)(::System::Threading::WaitCallback*, const ::MethodInfo*);
    struct Hook_Enqueue { static constexpr ::std::uintptr_t rva = 0xB9D70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enqueue"; using Fn = Fn_Enqueue; };
    static ::System::Void Enqueue(::System::Threading::WaitCallback* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_ENQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::WaitCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_ENQUEUE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckAndStartupQueue = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckAndStartupQueue { static constexpr ::std::uintptr_t rva = 0xB9EB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndStartupQueue"; using Fn = Fn_CheckAndStartupQueue; };
    static ::System::Void CheckAndStartupQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CHECKANDSTARTUPQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CHECKANDSTARTUPQUEUE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckAndStopQueue = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckAndStopQueue { static constexpr ::std::uintptr_t rva = 0xB9EB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndStopQueue"; using Fn = Fn_CheckAndStopQueue; };
    static ::System::Void CheckAndStopQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CHECKANDSTOPQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_CHECKANDSTOPQUEUE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RandomString = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_RandomString { static constexpr ::std::uintptr_t rva = 0xB9EB240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomString"; using Fn = Fn_RandomString; };
    static ::System::String* RandomString(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_RANDOMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_RANDOMSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__ThreadUtil) == 0x10, "SecurityTunnel__ThreadUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
