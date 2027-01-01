#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCommunicationSettings__AkCommSystem.h"

#define AKCOMMONCOMMSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x2172CDF0)
#define AKCOMMONCOMMSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x2172CE30)
#define AKCOMMONCOMMSETTINGS_COPYTO_OFFSET UNITYSDK_OFFSET(0x2172C2C0)
#define AKCOMMONCOMMSETTINGS_VALIDATE_OFFSET UNITYSDK_OFFSET(0x2172CDB0)

namespace offsets {
struct AkCommonCommSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46745u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PoolSize = 0x10u;
    static constexpr ::std::size_t kField_m_DiscoveryBroadcastPort = 0x14u;
    static constexpr ::std::size_t kField_m_CommandPort = 0x16u;
    static constexpr ::std::size_t kField_m_NotificationPort = 0x18u;
    static constexpr ::std::size_t kField_m_InitializeSystemComms = 0x1Au;
    static constexpr ::std::size_t kField_m_NetworkName = 0x20u;
    static constexpr ::std::size_t kField_m_commSystem = 0x28u;
    static constexpr ::std::uint32_t kStatic_DefaultDiscoveryBroadcastPort = 0x122C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2172CDF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2172CE30u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x2172C2C0u;
    static constexpr int kSlot_CopyTo = 4;
    static constexpr ::std::uintptr_t kRva_Validate = 0x2172CDB0u;
    static constexpr int kSlot_Validate = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCommonCommSettings_TypeDefinitionIndex = 46745u;
#pragma pack(push, 1)
class AkCommonCommSettings : public ::Il2CppObject {
public:
    ::System::UInt32 m_PoolSize; // 0x10
    ::System::UInt16 m_DiscoveryBroadcastPort; // 0x14
    ::System::UInt16 m_CommandPort; // 0x16
    ::System::UInt16 m_NotificationPort; // 0x18
    ::System::Boolean m_InitializeSystemComms; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::System::String* m_NetworkName; // 0x20
    ::AkCommunicationSettings__AkCommSystem m_commSystem; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt16* StaticGet_DefaultDiscoveryBroadcastPort() noexcept {
        return reinterpret_cast<::System::UInt16*>(::Il2CppClass::GetStaticFieldFromIndex(AkCommonCommSettings_TypeDefinitionIndex, 0x122C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2172CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONCOMMSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONCOMMSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2172CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONCOMMSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONCOMMSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::AkCommunicationSettings*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x2172C2C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::AkCommunicationSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONCOMMSETTINGS_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkCommunicationSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONCOMMSETTINGS_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::AkCommunicationSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Validate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x2172CDB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    ::System::Void Validate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCOMMONCOMMSETTINGS_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCOMMONCOMMSETTINGS_VALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Validate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCommonCommSettings) == 0x30, "AkCommonCommSettings size mismatch");
static_assert(offsetof(AkCommonCommSettings, m_PoolSize) == 0x10, "AkCommonCommSettings.m_PoolSize offset mismatch");
static_assert(offsetof(AkCommonCommSettings, m_DiscoveryBroadcastPort) == 0x14, "AkCommonCommSettings.m_DiscoveryBroadcastPort offset mismatch");
static_assert(offsetof(AkCommonCommSettings, m_CommandPort) == 0x16, "AkCommonCommSettings.m_CommandPort offset mismatch");
static_assert(offsetof(AkCommonCommSettings, m_NotificationPort) == 0x18, "AkCommonCommSettings.m_NotificationPort offset mismatch");
static_assert(offsetof(AkCommonCommSettings, m_InitializeSystemComms) == 0x1A, "AkCommonCommSettings.m_InitializeSystemComms offset mismatch");
static_assert(offsetof(AkCommonCommSettings, m_NetworkName) == 0x20, "AkCommonCommSettings.m_NetworkName offset mismatch");
static_assert(offsetof(AkCommonCommSettings, m_commSystem) == 0x28, "AkCommonCommSettings.m_commSystem offset mismatch");
UNITYSDK_DIAG_POP
