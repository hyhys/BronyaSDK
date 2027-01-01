#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFLICJPAIDH_CTOR_OFFSET UNITYSDK_OFFSET(0x20DCDD10)
#define KFLICJPAIDH_GET_REASON_OFFSET UNITYSDK_OFFSET(0x20DCDD20)
#define KFLICJPAIDH_SET_REASON_OFFSET UNITYSDK_OFFSET(0x20DCDD30)

namespace offsets {
struct KFLICJPAIDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45839u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Reason_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DCDD10u;
    static constexpr ::std::uintptr_t kRva_get_Reason = 0x20DCDD20u;
    static constexpr ::std::uintptr_t kRva_set_Reason = 0x20DCDD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFLICJPAIDH_TypeDefinitionIndex = 45839u;
#pragma pack(push, 1)
class KFLICJPAIDH : public ::Il2CppObject {
public:
    ::System::String* m_Reason_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DCDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLICJPAIDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLICJPAIDH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Reason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Reason { static constexpr ::std::uintptr_t rva = 0x20DCDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Reason"; using Fn = Fn_get_Reason; };
    ::System::String* get_Reason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLICJPAIDH_GET_REASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLICJPAIDH_GET_REASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Reason = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Reason { static constexpr ::std::uintptr_t rva = 0x20DCDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Reason"; using Fn = Fn_set_Reason; };
    ::System::Void set_Reason(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFLICJPAIDH_SET_REASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFLICJPAIDH_SET_REASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFLICJPAIDH) == 0x18, "KFLICJPAIDH size mismatch");
static_assert(offsetof(KFLICJPAIDH, m_Reason_k_u_BackingField) == 0x10, "KFLICJPAIDH.m_Reason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
