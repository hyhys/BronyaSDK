#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fd/FDLCNGPGEFP.h"

#define CJCEALHIAMM_CTOR_OFFSET UNITYSDK_OFFSET(0xE569550)
#define CJCEALHIAMM_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE569530)
#define CJCEALHIAMM_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE569540)

namespace offsets {
struct CJCEALHIAMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82371u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TimeStamp_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE569550u;
    static constexpr ::std::uintptr_t kRva_get_TimeStamp = 0xE569530u;
    static constexpr ::std::uintptr_t kRva_set_TimeStamp = 0xE569540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJCEALHIAMM_TypeDefinitionIndex = 82371u;
#pragma pack(push, 1)
class CJCEALHIAMM : public ::FDLCNGPGEFP {
public:
    ::System::UInt64 m_TimeStamp_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE569550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCEALHIAMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCEALHIAMM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeStamp { static constexpr ::std::uintptr_t rva = 0xE569530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeStamp"; using Fn = Fn_get_TimeStamp; };
    ::System::UInt64 get_TimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCEALHIAMM_GET_TIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCEALHIAMM_GET_TIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeStamp = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_TimeStamp { static constexpr ::std::uintptr_t rva = 0xE569540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeStamp"; using Fn = Fn_set_TimeStamp; };
    ::System::Void set_TimeStamp(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJCEALHIAMM_SET_TIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJCEALHIAMM_SET_TIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJCEALHIAMM) == 0x18, "CJCEALHIAMM size mismatch");
static_assert(offsetof(CJCEALHIAMM, m_TimeStamp_k_u_BackingField) == 0x10, "CJCEALHIAMM.m_TimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
