#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/je/JENIFGNJEPE.h"

#define KFPACANHPDE_CTOR_OFFSET UNITYSDK_OFFSET(0xC346400)
#define KFPACANHPDE_FIAFKJOKGIP_OFFSET UNITYSDK_OFFSET(0xC346110)
#define KFPACANHPDE_GET_DAMAGECOUNTER_OFFSET UNITYSDK_OFFSET(0xC3464F0)
#define KFPACANHPDE_SET_DAMAGECOUNTER_OFFSET UNITYSDK_OFFSET(0xC346500)
#define KFPACANHPDE_GET_DELTASP_X1000_OFFSET UNITYSDK_OFFSET(0xC346510)
#define KFPACANHPDE_SET_DELTASP_X1000_OFFSET UNITYSDK_OFFSET(0xC346520)
#define KFPACANHPDE_GET_ISSPECIALSP_OFFSET UNITYSDK_OFFSET(0xC346530)
#define KFPACANHPDE_SET_ISSPECIALSP_OFFSET UNITYSDK_OFFSET(0xC346540)

namespace offsets {
struct KFPACANHPDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61409u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsSpecialSP_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DamageCounter_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_DeltaSp_x1000_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC346400u;
    static constexpr ::std::uintptr_t kRva_FIAFKJOKGIP = 0xC346110u;
    static constexpr ::std::uintptr_t kRva_get_DamageCounter = 0xC3464F0u;
    static constexpr int kSlot_get_DamageCounter = 4;
    static constexpr ::std::uintptr_t kRva_set_DamageCounter = 0xC346500u;
    static constexpr ::std::uintptr_t kRva_get_DeltaSp_x1000 = 0xC346510u;
    static constexpr ::std::uintptr_t kRva_set_DeltaSp_x1000 = 0xC346520u;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialSP = 0xC346530u;
    static constexpr ::std::uintptr_t kRva_set_IsSpecialSP = 0xC346540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFPACANHPDE_TypeDefinitionIndex = 61409u;
#pragma pack(push, 1)
class KFPACANHPDE : public ::JENIFGNJEPE {
public:
    ::System::Boolean m_IsSpecialSP_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_DamageCounter_k_u_BackingField; // 0x14
    ::System::Int32 m_DeltaSp_x1000_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC346400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPACANHPDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPACANHPDE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIAFKJOKGIP = ::System::String* (*)(::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FIAFKJOKGIP { static constexpr ::std::uintptr_t rva = 0xC346110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIAFKJOKGIP"; using Fn = Fn_FIAFKJOKGIP; };
    static ::System::String* FIAFKJOKGIP(::System::UInt32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPACANHPDE_FIAFKJOKGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPACANHPDE_FIAFKJOKGIP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_DamageCounter = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageCounter { static constexpr ::std::uintptr_t rva = 0xC3464F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DamageCounter"; using Fn = Fn_get_DamageCounter; };
    ::System::UInt32 get_DamageCounter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPACANHPDE_GET_DAMAGECOUNTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPACANHPDE_GET_DAMAGECOUNTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DamageCounter() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_DamageCounter = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DamageCounter { static constexpr ::std::uintptr_t rva = 0xC346500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageCounter"; using Fn = Fn_set_DamageCounter; };
    ::System::Void set_DamageCounter(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPACANHPDE_SET_DAMAGECOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPACANHPDE_SET_DAMAGECOUNTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeltaSp_x1000 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaSp_x1000 { static constexpr ::std::uintptr_t rva = 0xC346510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaSp_x1000"; using Fn = Fn_get_DeltaSp_x1000; };
    ::System::Int32 get_DeltaSp_x1000(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPACANHPDE_GET_DELTASP_X1000_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPACANHPDE_GET_DELTASP_X1000_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeltaSp_x1000 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DeltaSp_x1000 { static constexpr ::std::uintptr_t rva = 0xC346520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeltaSp_x1000"; using Fn = Fn_set_DeltaSp_x1000; };
    ::System::Void set_DeltaSp_x1000(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPACANHPDE_SET_DELTASP_X1000_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPACANHPDE_SET_DELTASP_X1000_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpecialSP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialSP { static constexpr ::std::uintptr_t rva = 0xC346530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpecialSP"; using Fn = Fn_get_IsSpecialSP; };
    ::System::Boolean get_IsSpecialSP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPACANHPDE_GET_ISSPECIALSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPACANHPDE_GET_ISSPECIALSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpecialSP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpecialSP { static constexpr ::std::uintptr_t rva = 0xC346540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpecialSP"; using Fn = Fn_set_IsSpecialSP; };
    ::System::Void set_IsSpecialSP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFPACANHPDE_SET_ISSPECIALSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFPACANHPDE_SET_ISSPECIALSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFPACANHPDE) == 0x20, "KFPACANHPDE size mismatch");
static_assert(offsetof(KFPACANHPDE, m_IsSpecialSP_k_u_BackingField) == 0x10, "KFPACANHPDE.m_IsSpecialSP_k_u_BackingField offset mismatch");
static_assert(offsetof(KFPACANHPDE, m_DamageCounter_k_u_BackingField) == 0x14, "KFPACANHPDE.m_DamageCounter_k_u_BackingField offset mismatch");
static_assert(offsetof(KFPACANHPDE, m_DeltaSp_x1000_k_u_BackingField) == 0x18, "KFPACANHPDE.m_DeltaSp_x1000_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
