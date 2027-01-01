#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INIKGGEBLOF_CTOR_OFFSET UNITYSDK_OFFSET(0xBEA96B0)
#define INIKGGEBLOF_GET_ISINCREASE_OFFSET UNITYSDK_OFFSET(0xBEA9650)
#define INIKGGEBLOF_SET_ISINCREASE_OFFSET UNITYSDK_OFFSET(0xBEA9660)
#define INIKGGEBLOF_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xBEA9670)
#define INIKGGEBLOF_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xBEA9680)
#define INIKGGEBLOF_GET_TARGETID_OFFSET UNITYSDK_OFFSET(0xBEA9690)
#define INIKGGEBLOF_SET_TARGETID_OFFSET UNITYSDK_OFFSET(0xBEA96A0)

namespace offsets {
struct INIKGGEBLOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69921u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsIncrease_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEA96B0u;
    static constexpr ::std::uintptr_t kRva_get_IsIncrease = 0xBEA9650u;
    static constexpr ::std::uintptr_t kRva_set_IsIncrease = 0xBEA9660u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xBEA9670u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0xBEA9680u;
    static constexpr ::std::uintptr_t kRva_get_TargetID = 0xBEA9690u;
    static constexpr ::std::uintptr_t kRva_set_TargetID = 0xBEA96A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INIKGGEBLOF_TypeDefinitionIndex = 69921u;
#pragma pack(push, 1)
class INIKGGEBLOF : public ::Il2CppObject {
public:
    ::System::UInt32 m_TargetID_k_u_BackingField; // 0x10
    ::System::Boolean m_IsIncrease_k_u_BackingField; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::UInt32 m_Value_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEA96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIKGGEBLOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIKGGEBLOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsIncrease = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsIncrease { static constexpr ::std::uintptr_t rva = 0xBEA9650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsIncrease"; using Fn = Fn_get_IsIncrease; };
    ::System::Boolean get_IsIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIKGGEBLOF_GET_ISINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIKGGEBLOF_GET_ISINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsIncrease = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsIncrease { static constexpr ::std::uintptr_t rva = 0xBEA9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsIncrease"; using Fn = Fn_set_IsIncrease; };
    ::System::Void set_IsIncrease(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIKGGEBLOF_SET_ISINCREASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIKGGEBLOF_SET_ISINCREASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xBEA9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::UInt32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIKGGEBLOF_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIKGGEBLOF_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0xBEA9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIKGGEBLOF_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIKGGEBLOF_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetID { static constexpr ::std::uintptr_t rva = 0xBEA9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetID"; using Fn = Fn_get_TargetID; };
    ::System::UInt32 get_TargetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIKGGEBLOF_GET_TARGETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIKGGEBLOF_GET_TARGETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TargetID { static constexpr ::std::uintptr_t rva = 0xBEA96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetID"; using Fn = Fn_set_TargetID; };
    ::System::Void set_TargetID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INIKGGEBLOF_SET_TARGETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INIKGGEBLOF_SET_TARGETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INIKGGEBLOF) == 0x20, "INIKGGEBLOF size mismatch");
static_assert(offsetof(INIKGGEBLOF, m_TargetID_k_u_BackingField) == 0x10, "INIKGGEBLOF.m_TargetID_k_u_BackingField offset mismatch");
static_assert(offsetof(INIKGGEBLOF, m_IsIncrease_k_u_BackingField) == 0x14, "INIKGGEBLOF.m_IsIncrease_k_u_BackingField offset mismatch");
static_assert(offsetof(INIKGGEBLOF, m_Value_k_u_BackingField) == 0x18, "INIKGGEBLOF.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
