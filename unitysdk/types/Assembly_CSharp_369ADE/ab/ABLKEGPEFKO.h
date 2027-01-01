#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABLKEGPEFKO_CTOR_OFFSET UNITYSDK_OFFSET(0xBAB43B0)
#define ABLKEGPEFKO_MGBLJFOEMHI_OFFSET UNITYSDK_OFFSET(0xBAB43C0)
#define ABLKEGPEFKO_EDAPINIDPOP_OFFSET UNITYSDK_OFFSET(0xBAB4430)
#define ABLKEGPEFKO_ABCJOGNBGFE_OFFSET UNITYSDK_OFFSET(0xBAB44E0)
#define ABLKEGPEFKO_KDCMIGBDKDO_OFFSET UNITYSDK_OFFSET(0xBAB4580)

namespace offsets {
struct ABLKEGPEFKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84861u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAB43B0u;
    static constexpr ::std::uintptr_t kRva_MGBLJFOEMHI = 0xBAB43C0u;
    static constexpr int kSlot_MGBLJFOEMHI = 4;
    static constexpr ::std::uintptr_t kRva_EDAPINIDPOP = 0xBAB4430u;
    static constexpr int kSlot_EDAPINIDPOP = 5;
    static constexpr ::std::uintptr_t kRva_ABCJOGNBGFE = 0xBAB44E0u;
    static constexpr int kSlot_ABCJOGNBGFE = 6;
    static constexpr ::std::uintptr_t kRva_KDCMIGBDKDO = 0xBAB4580u;
    static constexpr int kSlot_KDCMIGBDKDO = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABLKEGPEFKO_TypeDefinitionIndex = 84861u;
#pragma pack(push, 1)
class ABLKEGPEFKO : public ::Il2CppObject {
public:
    using u_u_c = ::ABLKEGPEFKO__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAB43B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLKEGPEFKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLKEGPEFKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGBLJFOEMHI = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MGBLJFOEMHI { static constexpr ::std::uintptr_t rva = 0xBAB43C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MGBLJFOEMHI"; using Fn = Fn_MGBLJFOEMHI; };
    ::System::Boolean MGBLJFOEMHI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLKEGPEFKO_MGBLJFOEMHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLKEGPEFKO_MGBLJFOEMHI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MGBLJFOEMHI(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EDAPINIDPOP = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EDAPINIDPOP { static constexpr ::std::uintptr_t rva = 0xBAB4430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDAPINIDPOP"; using Fn = Fn_EDAPINIDPOP; };
    ::System::Boolean EDAPINIDPOP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLKEGPEFKO_EDAPINIDPOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLKEGPEFKO_EDAPINIDPOP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDAPINIDPOP(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ABCJOGNBGFE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ABCJOGNBGFE { static constexpr ::std::uintptr_t rva = 0xBAB44E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ABCJOGNBGFE"; using Fn = Fn_ABCJOGNBGFE; };
    ::System::Void ABCJOGNBGFE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLKEGPEFKO_ABCJOGNBGFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLKEGPEFKO_ABCJOGNBGFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ABCJOGNBGFE(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KDCMIGBDKDO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KDCMIGBDKDO { static constexpr ::std::uintptr_t rva = 0xBAB4580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KDCMIGBDKDO"; using Fn = Fn_KDCMIGBDKDO; };
    ::System::Void KDCMIGBDKDO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLKEGPEFKO_KDCMIGBDKDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLKEGPEFKO_KDCMIGBDKDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KDCMIGBDKDO(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABLKEGPEFKO) == 0x10, "ABLKEGPEFKO size mismatch");
UNITYSDK_DIAG_POP
