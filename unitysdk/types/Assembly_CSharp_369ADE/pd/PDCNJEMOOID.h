#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDCNJEMOOID_CTOR_OFFSET UNITYSDK_OFFSET(0xD124CC0)
#define PDCNJEMOOID_GET_BASECONFIGURATOR_OFFSET UNITYSDK_OFFSET(0xD124BD0)
#define PDCNJEMOOID_SET_BASECONFIGURATOR_OFFSET UNITYSDK_OFFSET(0xD124BE0)
#define PDCNJEMOOID_GET_OVERRIDESKINSTEP_OFFSET UNITYSDK_OFFSET(0xD124BF0)
#define PDCNJEMOOID_SET_OVERRIDESKINSTEP_OFFSET UNITYSDK_OFFSET(0xD124C00)
#define PDCNJEMOOID_GET_OVERRIDEADVPLAYERSTEP_OFFSET UNITYSDK_OFFSET(0xD124C10)
#define PDCNJEMOOID_SET_OVERRIDEADVPLAYERSTEP_OFFSET UNITYSDK_OFFSET(0xD124C20)
#define PDCNJEMOOID_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xD124C30)

namespace offsets {
struct PDCNJEMOOID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65127u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BaseConfigurator_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OverrideAdvPlayerStep_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OverrideSkinStep_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD124CC0u;
    static constexpr ::std::uintptr_t kRva_get_BaseConfigurator = 0xD124BD0u;
    static constexpr ::std::uintptr_t kRva_set_BaseConfigurator = 0xD124BE0u;
    static constexpr ::std::uintptr_t kRva_get_OverrideSkinStep = 0xD124BF0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideSkinStep = 0xD124C00u;
    static constexpr ::std::uintptr_t kRva_get_OverrideAdvPlayerStep = 0xD124C10u;
    static constexpr ::std::uintptr_t kRva_set_OverrideAdvPlayerStep = 0xD124C20u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xD124C30u;
    static constexpr int kSlot_EPCCCIKOHJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDCNJEMOOID_TypeDefinitionIndex = 65127u;
#pragma pack(push, 1)
class PDCNJEMOOID : public ::Il2CppObject {
public:
    ::KFDKOGMNCEL* m_BaseConfigurator_k_u_BackingField; // 0x10
    ::IPEAFBIJIDK* m_OverrideAdvPlayerStep_k_u_BackingField; // 0x18
    ::DKDAJHBFCCK* m_OverrideSkinStep_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD124CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCNJEMOOID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCNJEMOOID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseConfigurator = ::KFDKOGMNCEL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseConfigurator { static constexpr ::std::uintptr_t rva = 0xD124BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseConfigurator"; using Fn = Fn_get_BaseConfigurator; };
    ::KFDKOGMNCEL* get_BaseConfigurator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCNJEMOOID_GET_BASECONFIGURATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFDKOGMNCEL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCNJEMOOID_GET_BASECONFIGURATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseConfigurator = ::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*);
    struct Hook_set_BaseConfigurator { static constexpr ::std::uintptr_t rva = 0xD124BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseConfigurator"; using Fn = Fn_set_BaseConfigurator; };
    ::System::Void set_BaseConfigurator(::KFDKOGMNCEL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCNJEMOOID_SET_BASECONFIGURATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFDKOGMNCEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCNJEMOOID_SET_BASECONFIGURATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideSkinStep = ::DKDAJHBFCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideSkinStep { static constexpr ::std::uintptr_t rva = 0xD124BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideSkinStep"; using Fn = Fn_get_OverrideSkinStep; };
    ::DKDAJHBFCCK* get_OverrideSkinStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCNJEMOOID_GET_OVERRIDESKINSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKDAJHBFCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCNJEMOOID_GET_OVERRIDESKINSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideSkinStep = ::System::Void (*)(void*, ::DKDAJHBFCCK*, const ::MethodInfo*);
    struct Hook_set_OverrideSkinStep { static constexpr ::std::uintptr_t rva = 0xD124C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideSkinStep"; using Fn = Fn_set_OverrideSkinStep; };
    ::System::Void set_OverrideSkinStep(::DKDAJHBFCCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCNJEMOOID_SET_OVERRIDESKINSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DKDAJHBFCCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCNJEMOOID_SET_OVERRIDESKINSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideAdvPlayerStep = ::IPEAFBIJIDK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideAdvPlayerStep { static constexpr ::std::uintptr_t rva = 0xD124C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideAdvPlayerStep"; using Fn = Fn_get_OverrideAdvPlayerStep; };
    ::IPEAFBIJIDK* get_OverrideAdvPlayerStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCNJEMOOID_GET_OVERRIDEADVPLAYERSTEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IPEAFBIJIDK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCNJEMOOID_GET_OVERRIDEADVPLAYERSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideAdvPlayerStep = ::System::Void (*)(void*, ::IPEAFBIJIDK*, const ::MethodInfo*);
    struct Hook_set_OverrideAdvPlayerStep { static constexpr ::std::uintptr_t rva = 0xD124C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideAdvPlayerStep"; using Fn = Fn_set_OverrideAdvPlayerStep; };
    ::System::Void set_OverrideAdvPlayerStep(::IPEAFBIJIDK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCNJEMOOID_SET_OVERRIDEADVPLAYERSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPEAFBIJIDK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCNJEMOOID_SET_OVERRIDEADVPLAYERSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xD124C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::JAANHJGOINJ__KHPJNKCEGDF* EPCCCIKOHJI(::JAANHJGOINJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDCNJEMOOID_EPCCCIKOHJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAANHJGOINJ__KHPJNKCEGDF* (*)(void*, ::JAANHJGOINJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDCNJEMOOID_EPCCCIKOHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JAANHJGOINJ__KHPJNKCEGDF* CallVirtual_EPCCCIKOHJI(::JAANHJGOINJ* a1) {
        return ::unitysdk::invoke_virtual<::JAANHJGOINJ__KHPJNKCEGDF*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDCNJEMOOID) == 0x28, "PDCNJEMOOID size mismatch");
static_assert(offsetof(PDCNJEMOOID, m_BaseConfigurator_k_u_BackingField) == 0x10, "PDCNJEMOOID.m_BaseConfigurator_k_u_BackingField offset mismatch");
static_assert(offsetof(PDCNJEMOOID, m_OverrideAdvPlayerStep_k_u_BackingField) == 0x18, "PDCNJEMOOID.m_OverrideAdvPlayerStep_k_u_BackingField offset mismatch");
static_assert(offsetof(PDCNJEMOOID, m_OverrideSkinStep_k_u_BackingField) == 0x20, "PDCNJEMOOID.m_OverrideSkinStep_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
