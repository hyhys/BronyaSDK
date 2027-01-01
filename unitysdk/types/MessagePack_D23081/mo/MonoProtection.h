#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_MONOPROTECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB72540)
#define MESSAGEPACK_MONOPROTECTION_GET_ISRUNNINGONMONO_OFFSET UNITYSDK_OFFSET(0x1DB72380)
#define MESSAGEPACK_MONOPROTECTION_ENTERREFEMITLOCK_OFFSET UNITYSDK_OFFSET(0x1DB723E0)

namespace MessagePack {
namespace offsets {
struct MonoProtection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7257u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_RefEmitLock = 0x38F40u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB72540u;
    static constexpr ::std::uintptr_t kRva_get_IsRunningOnMono = 0x1DB72380u;
    static constexpr ::std::uintptr_t kRva_EnterRefEmitLock = 0x1DB723E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoProtection_TypeDefinitionIndex = 7257u;
#pragma pack(push, 1)
struct MonoProtection {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_RefEmitLock() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonoProtection_TypeDefinitionIndex, 0x38F40u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB72540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MONOPROTECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MONOPROTECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsRunningOnMono = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsRunningOnMono { static constexpr ::std::uintptr_t rva = 0x1DB72380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRunningOnMono"; using Fn = Fn_get_IsRunningOnMono; };
    static ::System::Boolean get_IsRunningOnMono(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MONOPROTECTION_GET_ISRUNNINGONMONO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MONOPROTECTION_GET_ISRUNNINGONMONO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    struct Hook_EnterRefEmitLock { static constexpr ::std::uintptr_t rva = 0x1DB723E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterRefEmitLock"; };
    template <typename _SdkRet = ::MessagePack::MonoProtectionDisposal>
    static _SdkRet EnterRefEmitLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_MONOPROTECTION_ENTERREFEMITLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_MONOPROTECTION_ENTERREFEMITLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoProtection) == 0x1, "MonoProtection size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
