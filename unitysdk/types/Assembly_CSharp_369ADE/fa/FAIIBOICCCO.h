#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JENIFGNJEPE.h"

#define FAIIBOICCCO_CTOR_OFFSET UNITYSDK_OFFSET(0x17069F80)
#define FAIIBOICCCO_FIAFKJOKGIP_OFFSET UNITYSDK_OFFSET(0x17069EB0)
#define FAIIBOICCCO_GET_DAMAGECOUNTER_OFFSET UNITYSDK_OFFSET(0x1706A020)
#define FAIIBOICCCO_SET_DAMAGECOUNTER_OFFSET UNITYSDK_OFFSET(0x1706A030)
#define FAIIBOICCCO_GET_INTVAL_OFFSET UNITYSDK_OFFSET(0x1706A040)
#define FAIIBOICCCO_SET_INTVAL_OFFSET UNITYSDK_OFFSET(0x1706A050)

namespace offsets {
struct FAIIBOICCCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61407u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IntVal_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DamageCounter_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17069F80u;
    static constexpr ::std::uintptr_t kRva_FIAFKJOKGIP = 0x17069EB0u;
    static constexpr ::std::uintptr_t kRva_get_DamageCounter = 0x1706A020u;
    static constexpr ::std::uintptr_t kRva_set_DamageCounter = 0x1706A030u;
    static constexpr ::std::uintptr_t kRva_get_IntVal = 0x1706A040u;
    static constexpr ::std::uintptr_t kRva_set_IntVal = 0x1706A050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAIIBOICCCO_TypeDefinitionIndex = 61407u;
#pragma pack(push, 1)
class FAIIBOICCCO : public ::JENIFGNJEPE {
public:
    ::System::Int32 m_IntVal_k_u_BackingField; // 0x10
    ::System::UInt32 m_DamageCounter_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17069F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAIIBOICCCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAIIBOICCCO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIAFKJOKGIP = ::System::String* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FIAFKJOKGIP { static constexpr ::std::uintptr_t rva = 0x17069EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAFKJOKGIP"; using Fn = Fn_FIAFKJOKGIP; };
    static ::System::String* FIAFKJOKGIP(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAIIBOICCCO_FIAFKJOKGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAIIBOICCCO_FIAFKJOKGIP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_DamageCounter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageCounter { static constexpr ::std::uintptr_t rva = 0x1706A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageCounter"; using Fn = Fn_get_DamageCounter; };
    ::System::UInt32 get_DamageCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAIIBOICCCO_GET_DAMAGECOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAIIBOICCCO_GET_DAMAGECOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageCounter = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DamageCounter { static constexpr ::std::uintptr_t rva = 0x1706A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageCounter"; using Fn = Fn_set_DamageCounter; };
    ::System::Void set_DamageCounter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAIIBOICCCO_SET_DAMAGECOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAIIBOICCCO_SET_DAMAGECOUNTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntVal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntVal { static constexpr ::std::uintptr_t rva = 0x1706A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntVal"; using Fn = Fn_get_IntVal; };
    ::System::Int32 get_IntVal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAIIBOICCCO_GET_INTVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAIIBOICCCO_GET_INTVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntVal = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IntVal { static constexpr ::std::uintptr_t rva = 0x1706A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntVal"; using Fn = Fn_set_IntVal; };
    ::System::Void set_IntVal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAIIBOICCCO_SET_INTVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAIIBOICCCO_SET_INTVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAIIBOICCCO) == 0x18, "FAIIBOICCCO size mismatch");
static_assert(offsetof(FAIIBOICCCO, m_IntVal_k_u_BackingField) == 0x10, "FAIIBOICCCO.m_IntVal_k_u_BackingField offset mismatch");
static_assert(offsetof(FAIIBOICCCO, m_DamageCounter_k_u_BackingField) == 0x14, "FAIIBOICCCO.m_DamageCounter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
