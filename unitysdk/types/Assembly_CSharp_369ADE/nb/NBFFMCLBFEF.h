#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNDOBLEOLK.h"

#define NBFFMCLBFEF_CTOR_OFFSET UNITYSDK_OFFSET(0x27C40)
#define NBFFMCLBFEF_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x13720)
#define NBFFMCLBFEF_GET_USETIMEINCREASE_OFFSET UNITYSDK_OFFSET(0x15E30)
#define NBFFMCLBFEF_GET_HASSLOTRESTRICTIONCHANGE_OFFSET UNITYSDK_OFFSET(0x27C60)
#define NBFFMCLBFEF_GET_ISUPGRADE_OFFSET UNITYSDK_OFFSET(0x27C70)

namespace offsets {
struct NBFFMCLBFEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86109u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_UseTimeIncrease_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HasSlotRestrictionChange_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_IsUpgrade_k_u_BackingField = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x27C40u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x13720u;
    static constexpr ::std::uintptr_t kRva_get_UseTimeIncrease = 0x15E30u;
    static constexpr ::std::uintptr_t kRva_get_HasSlotRestrictionChange = 0x27C60u;
    static constexpr ::std::uintptr_t kRva_get_IsUpgrade = 0x27C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBFFMCLBFEF_TypeDefinitionIndex = 86109u;
#pragma pack(push, 1)
struct NBFFMCLBFEF {
    ::AGNDOBLEOLK m_Description_k_u_BackingField; // 0x0
    ::System::UInt32 m_UseTimeIncrease_k_u_BackingField; // 0x18
    ::System::Boolean m_HasSlotRestrictionChange_k_u_BackingField; // 0x1C
    ::System::Boolean m_IsUpgrade_k_u_BackingField; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AGNDOBLEOLK, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x27C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AGNDOBLEOLK a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFFMCLBFEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGNDOBLEOLK, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFFMCLBFEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Description = ::AGNDOBLEOLK (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x13720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::AGNDOBLEOLK get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFFMCLBFEF_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AGNDOBLEOLK (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFFMCLBFEF_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UseTimeIncrease = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseTimeIncrease { static constexpr ::std::uintptr_t rva = 0x15E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseTimeIncrease"; using Fn = Fn_get_UseTimeIncrease; };
    ::System::UInt32 get_UseTimeIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFFMCLBFEF_GET_USETIMEINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFFMCLBFEF_GET_USETIMEINCREASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSlotRestrictionChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSlotRestrictionChange { static constexpr ::std::uintptr_t rva = 0x27C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSlotRestrictionChange"; using Fn = Fn_get_HasSlotRestrictionChange; };
    ::System::Boolean get_HasSlotRestrictionChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFFMCLBFEF_GET_HASSLOTRESTRICTIONCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFFMCLBFEF_GET_HASSLOTRESTRICTIONCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpgrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgrade { static constexpr ::std::uintptr_t rva = 0x27C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpgrade"; using Fn = Fn_get_IsUpgrade; };
    ::System::Boolean get_IsUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBFFMCLBFEF_GET_ISUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBFFMCLBFEF_GET_ISUPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBFFMCLBFEF) == 0x20, "NBFFMCLBFEF size mismatch");
static_assert(offsetof(NBFFMCLBFEF, m_Description_k_u_BackingField) == 0x0, "NBFFMCLBFEF.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(NBFFMCLBFEF, m_UseTimeIncrease_k_u_BackingField) == 0x18, "NBFFMCLBFEF.m_UseTimeIncrease_k_u_BackingField offset mismatch");
static_assert(offsetof(NBFFMCLBFEF, m_HasSlotRestrictionChange_k_u_BackingField) == 0x1C, "NBFFMCLBFEF.m_HasSlotRestrictionChange_k_u_BackingField offset mismatch");
static_assert(offsetof(NBFFMCLBFEF, m_IsUpgrade_k_u_BackingField) == 0x1D, "NBFFMCLBFEF.m_IsUpgrade_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
