#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBHGKOEPPJI_LPPDNGHEPFO_CTOR_OFFSET UNITYSDK_OFFSET(0x14B2E030)
#define EBHGKOEPPJI_LPPDNGHEPFO_GET_UNIT_OFFSET UNITYSDK_OFFSET(0x14B2E130)
#define EBHGKOEPPJI_LPPDNGHEPFO_SET_UNIT_OFFSET UNITYSDK_OFFSET(0x14B2E140)
#define EBHGKOEPPJI_LPPDNGHEPFO_GET_REMAININGTIME_OFFSET UNITYSDK_OFFSET(0x14B2E150)
#define EBHGKOEPPJI_LPPDNGHEPFO_SET_REMAININGTIME_OFFSET UNITYSDK_OFFSET(0x14B2E160)
#define EBHGKOEPPJI_LPPDNGHEPFO_GET_CANCELHANDLER_OFFSET UNITYSDK_OFFSET(0x14B2E170)
#define EBHGKOEPPJI_LPPDNGHEPFO_SET_CANCELHANDLER_OFFSET UNITYSDK_OFFSET(0x14B2E180)
#define EBHGKOEPPJI_LPPDNGHEPFO_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x14B2D5C0)

namespace offsets {
struct EBHGKOEPPJI__LPPDNGHEPFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84475u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CancelHandler_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Unit_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RemainingTime_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B2E030u;
    static constexpr ::std::uintptr_t kRva_get_Unit = 0x14B2E130u;
    static constexpr ::std::uintptr_t kRva_set_Unit = 0x14B2E140u;
    static constexpr ::std::uintptr_t kRva_get_RemainingTime = 0x14B2E150u;
    static constexpr ::std::uintptr_t kRva_set_RemainingTime = 0x14B2E160u;
    static constexpr ::std::uintptr_t kRva_get_CancelHandler = 0x14B2E170u;
    static constexpr ::std::uintptr_t kRva_set_CancelHandler = 0x14B2E180u;
    static constexpr ::std::uintptr_t kRva_KAOLPGACCID = 0x14B2D5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBHGKOEPPJI__LPPDNGHEPFO_TypeDefinitionIndex = 84475u;
#pragma pack(push, 1)
class EBHGKOEPPJI__LPPDNGHEPFO : public ::Il2CppObject {
public:
    ::System::Action* m_CancelHandler_k_u_BackingField; // 0x10
    ::MBPKHMAJLGK* m_Unit_k_u_BackingField; // 0x18
    ::System::Single m_RemainingTime_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B2E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_LPPDNGHEPFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_LPPDNGHEPFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Unit = ::MBPKHMAJLGK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unit { static constexpr ::std::uintptr_t rva = 0x14B2E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unit"; using Fn = Fn_get_Unit; };
    ::MBPKHMAJLGK* get_Unit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_LPPDNGHEPFO_GET_UNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBPKHMAJLGK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_LPPDNGHEPFO_GET_UNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Unit = ::System::Void (*)(void*, ::MBPKHMAJLGK*, const ::MethodInfo*);
    struct Hook_set_Unit { static constexpr ::std::uintptr_t rva = 0x14B2E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Unit"; using Fn = Fn_set_Unit; };
    ::System::Void set_Unit(::MBPKHMAJLGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_LPPDNGHEPFO_SET_UNIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBPKHMAJLGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_LPPDNGHEPFO_SET_UNIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainingTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingTime { static constexpr ::std::uintptr_t rva = 0x14B2E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingTime"; using Fn = Fn_get_RemainingTime; };
    ::System::Single get_RemainingTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_LPPDNGHEPFO_GET_REMAININGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_LPPDNGHEPFO_GET_REMAININGTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainingTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_RemainingTime { static constexpr ::std::uintptr_t rva = 0x14B2E160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainingTime"; using Fn = Fn_set_RemainingTime; };
    ::System::Void set_RemainingTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_LPPDNGHEPFO_SET_REMAININGTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_LPPDNGHEPFO_SET_REMAININGTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CancelHandler = ::System::Action* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CancelHandler { static constexpr ::std::uintptr_t rva = 0x14B2E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CancelHandler"; using Fn = Fn_get_CancelHandler; };
    ::System::Action* get_CancelHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_LPPDNGHEPFO_GET_CANCELHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_LPPDNGHEPFO_GET_CANCELHANDLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CancelHandler = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_set_CancelHandler { static constexpr ::std::uintptr_t rva = 0x14B2E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CancelHandler"; using Fn = Fn_set_CancelHandler; };
    ::System::Void set_CancelHandler(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_LPPDNGHEPFO_SET_CANCELHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_LPPDNGHEPFO_SET_CANCELHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAOLPGACCID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAOLPGACCID { static constexpr ::std::uintptr_t rva = 0x14B2D5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAOLPGACCID"; using Fn = Fn_KAOLPGACCID; };
    ::System::Void KAOLPGACCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHGKOEPPJI_LPPDNGHEPFO_KAOLPGACCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHGKOEPPJI_LPPDNGHEPFO_KAOLPGACCID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBHGKOEPPJI__LPPDNGHEPFO) == 0x28, "EBHGKOEPPJI__LPPDNGHEPFO size mismatch");
static_assert(offsetof(EBHGKOEPPJI__LPPDNGHEPFO, m_CancelHandler_k_u_BackingField) == 0x10, "EBHGKOEPPJI__LPPDNGHEPFO.m_CancelHandler_k_u_BackingField offset mismatch");
static_assert(offsetof(EBHGKOEPPJI__LPPDNGHEPFO, m_Unit_k_u_BackingField) == 0x18, "EBHGKOEPPJI__LPPDNGHEPFO.m_Unit_k_u_BackingField offset mismatch");
static_assert(offsetof(EBHGKOEPPJI__LPPDNGHEPFO, m_RemainingTime_k_u_BackingField) == 0x20, "EBHGKOEPPJI__LPPDNGHEPFO.m_RemainingTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
