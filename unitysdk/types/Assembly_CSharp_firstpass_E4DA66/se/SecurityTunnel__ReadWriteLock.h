#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E3F40)
#define MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_WITHREADLOCK_OFFSET UNITYSDK_OFFSET(0xB9D6F80)
#define MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_WITHUPGRADEABLEREADLOCK_OFFSET UNITYSDK_OFFSET(0xB9EAEF0)
#define MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_WITHWRITELOCK_OFFSET UNITYSDK_OFFSET(0xB9D7F50)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__ReadWriteLock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48269u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_locker = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E3F40u;
    static constexpr ::std::uintptr_t kRva_WithReadLock = 0xB9D6F80u;
    static constexpr ::std::uintptr_t kRva_WithUpgradeableReadLock = 0xB9EAEF0u;
    static constexpr ::std::uintptr_t kRva_WithWriteLock = 0xB9D7F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__ReadWriteLock_TypeDefinitionIndex = 48269u;
#pragma pack(push, 1)
class SecurityTunnel__ReadWriteLock : public ::Il2CppObject {
public:
    ::System::Threading::ReaderWriterLockSlim* locker; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WithReadLock = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_WithReadLock { static constexpr ::std::uintptr_t rva = 0xB9D6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithReadLock"; using Fn = Fn_WithReadLock; };
    ::System::Void WithReadLock(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_WITHREADLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_WITHREADLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WithUpgradeableReadLock = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_WithUpgradeableReadLock { static constexpr ::std::uintptr_t rva = 0xB9EAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithUpgradeableReadLock"; using Fn = Fn_WithUpgradeableReadLock; };
    ::System::Void WithUpgradeableReadLock(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_WITHUPGRADEABLEREADLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_WITHUPGRADEABLEREADLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WithWriteLock = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_WithWriteLock { static constexpr ::std::uintptr_t rva = 0xB9D7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithWriteLock"; using Fn = Fn_WithWriteLock; };
    ::System::Void WithWriteLock(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_WITHWRITELOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_READWRITELOCK_WITHWRITELOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__ReadWriteLock) == 0x18, "SecurityTunnel__ReadWriteLock size mismatch");
static_assert(offsetof(SecurityTunnel__ReadWriteLock, locker) == 0x10, "SecurityTunnel__ReadWriteLock.locker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
