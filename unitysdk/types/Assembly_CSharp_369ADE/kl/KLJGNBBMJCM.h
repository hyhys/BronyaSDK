#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLJGNBBMJCM_CTOR_OFFSET UNITYSDK_OFFSET(0xC479CE0)
#define KLJGNBBMJCM_GET_BATTLETIME_OFFSET UNITYSDK_OFFSET(0xC479B00)
#define KLJGNBBMJCM_SET_BATTLETIME_OFFSET UNITYSDK_OFFSET(0xC479B10)
#define KLJGNBBMJCM_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0xC479B20)
#define KLJGNBBMJCM_SET_DELTATIME_OFFSET UNITYSDK_OFFSET(0xC479B30)
#define KLJGNBBMJCM_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xC479B40)
#define KLJGNBBMJCM_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xC479B50)
#define KLJGNBBMJCM_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC479B60)
#define KLJGNBBMJCM_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC479BB0)
#define KLJGNBBMJCM_EEJFPHJHDNC_OFFSET UNITYSDK_OFFSET(0xC479C10)

namespace offsets {
struct KLJGNBBMJCM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81224u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleTime_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeltaTime_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_TimeScale_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC479CE0u;
    static constexpr ::std::uintptr_t kRva_get_BattleTime = 0xC479B00u;
    static constexpr ::std::uintptr_t kRva_set_BattleTime = 0xC479B10u;
    static constexpr ::std::uintptr_t kRva_get_DeltaTime = 0xC479B20u;
    static constexpr ::std::uintptr_t kRva_set_DeltaTime = 0xC479B30u;
    static constexpr ::std::uintptr_t kRva_get_TimeScale = 0xC479B40u;
    static constexpr ::std::uintptr_t kRva_set_TimeScale = 0xC479B50u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0xC479B60u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xC479BB0u;
    static constexpr ::std::uintptr_t kRva_EEJFPHJHDNC = 0xC479C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLJGNBBMJCM_TypeDefinitionIndex = 81224u;
#pragma pack(push, 1)
class KLJGNBBMJCM : public ::Il2CppObject {
public:
    ::System::Single m_BattleTime_k_u_BackingField; // 0x10
    ::System::Single m_DeltaTime_k_u_BackingField; // 0x14
    ::System::Single m_TimeScale_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC479CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJGNBBMJCM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJGNBBMJCM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTime { static constexpr ::std::uintptr_t rva = 0xC479B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTime"; using Fn = Fn_get_BattleTime; };
    ::System::Single get_BattleTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJGNBBMJCM_GET_BATTLETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJGNBBMJCM_GET_BATTLETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_BattleTime { static constexpr ::std::uintptr_t rva = 0xC479B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleTime"; using Fn = Fn_set_BattleTime; };
    ::System::Void set_BattleTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJGNBBMJCM_SET_BATTLETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJGNBBMJCM_SET_BATTLETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeltaTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaTime { static constexpr ::std::uintptr_t rva = 0xC479B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaTime"; using Fn = Fn_get_DeltaTime; };
    ::System::Single get_DeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJGNBBMJCM_GET_DELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJGNBBMJCM_GET_DELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeltaTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DeltaTime { static constexpr ::std::uintptr_t rva = 0xC479B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeltaTime"; using Fn = Fn_set_DeltaTime; };
    ::System::Void set_DeltaTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJGNBBMJCM_SET_DELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJGNBBMJCM_SET_DELTATIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeScale { static constexpr ::std::uintptr_t rva = 0xC479B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeScale"; using Fn = Fn_get_TimeScale; };
    ::System::Single get_TimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJGNBBMJCM_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJGNBBMJCM_GET_TIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TimeScale { static constexpr ::std::uintptr_t rva = 0xC479B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeScale"; using Fn = Fn_set_TimeScale; };
    ::System::Void set_TimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJGNBBMJCM_SET_TIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJGNBBMJCM_SET_TIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0xC479B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJGNBBMJCM_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJGNBBMJCM_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xC479BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::System::Void ACGBIOICLEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJGNBBMJCM_ACGBIOICLEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJGNBBMJCM_ACGBIOICLEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEJFPHJHDNC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EEJFPHJHDNC { static constexpr ::std::uintptr_t rva = 0xC479C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJFPHJHDNC"; using Fn = Fn_EEJFPHJHDNC; };
    ::System::Void EEJFPHJHDNC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLJGNBBMJCM_EEJFPHJHDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLJGNBBMJCM_EEJFPHJHDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLJGNBBMJCM) == 0x20, "KLJGNBBMJCM size mismatch");
static_assert(offsetof(KLJGNBBMJCM, m_BattleTime_k_u_BackingField) == 0x10, "KLJGNBBMJCM.m_BattleTime_k_u_BackingField offset mismatch");
static_assert(offsetof(KLJGNBBMJCM, m_DeltaTime_k_u_BackingField) == 0x14, "KLJGNBBMJCM.m_DeltaTime_k_u_BackingField offset mismatch");
static_assert(offsetof(KLJGNBBMJCM, m_TimeScale_k_u_BackingField) == 0x18, "KLJGNBBMJCM.m_TimeScale_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
