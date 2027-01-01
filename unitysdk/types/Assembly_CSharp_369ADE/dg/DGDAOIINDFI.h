#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JENIFGNJEPE.h"

#define DGDAOIINDFI_CTOR_OFFSET UNITYSDK_OFFSET(0x1035BB20)
#define DGDAOIINDFI_FIAFKJOKGIP_OFFSET UNITYSDK_OFFSET(0x1035BA90)
#define DGDAOIINDFI_GET_DELTAHP_X1000_OFFSET UNITYSDK_OFFSET(0x1035BB40)
#define DGDAOIINDFI_SET_DELTAHP_X1000_OFFSET UNITYSDK_OFFSET(0x1035BB50)

namespace offsets {
struct DGDAOIINDFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61408u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeltaHp_x1000_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1035BB20u;
    static constexpr ::std::uintptr_t kRva_FIAFKJOKGIP = 0x1035BA90u;
    static constexpr ::std::uintptr_t kRva_get_DeltaHp_x1000 = 0x1035BB40u;
    static constexpr ::std::uintptr_t kRva_set_DeltaHp_x1000 = 0x1035BB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGDAOIINDFI_TypeDefinitionIndex = 61408u;
#pragma pack(push, 1)
class DGDAOIINDFI : public ::JENIFGNJEPE {
public:
    ::System::Int64 m_DeltaHp_x1000_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1035BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDAOIINDFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDAOIINDFI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIAFKJOKGIP = ::System::String* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_FIAFKJOKGIP { static constexpr ::std::uintptr_t rva = 0x1035BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAFKJOKGIP"; using Fn = Fn_FIAFKJOKGIP; };
    static ::System::String* FIAFKJOKGIP(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDAOIINDFI_FIAFKJOKGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDAOIINDFI_FIAFKJOKGIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DeltaHp_x1000 = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaHp_x1000 { static constexpr ::std::uintptr_t rva = 0x1035BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaHp_x1000"; using Fn = Fn_get_DeltaHp_x1000; };
    ::System::Int64 get_DeltaHp_x1000(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDAOIINDFI_GET_DELTAHP_X1000_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDAOIINDFI_GET_DELTAHP_X1000_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeltaHp_x1000 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_DeltaHp_x1000 { static constexpr ::std::uintptr_t rva = 0x1035BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeltaHp_x1000"; using Fn = Fn_set_DeltaHp_x1000; };
    ::System::Void set_DeltaHp_x1000(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGDAOIINDFI_SET_DELTAHP_X1000_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGDAOIINDFI_SET_DELTAHP_X1000_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGDAOIINDFI) == 0x18, "DGDAOIINDFI size mismatch");
static_assert(offsetof(DGDAOIINDFI, m_DeltaHp_x1000_k_u_BackingField) == 0x10, "DGDAOIINDFI.m_DeltaHp_x1000_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
