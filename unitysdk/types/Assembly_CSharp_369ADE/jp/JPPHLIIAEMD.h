#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonopolyEffectShowType.h"

#define JPPHLIIAEMD_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EEFC0)
#define JPPHLIIAEMD_MBLKJMFPIEO_OFFSET UNITYSDK_OFFSET(0xC1EF190)
#define JPPHLIIAEMD_TRIGGER_OFFSET UNITYSDK_OFFSET(0xC1EF200)
#define JPPHLIIAEMD_EIMIIHEDKFM_OFFSET UNITYSDK_OFFSET(0xC1EF3E0)
#define JPPHLIIAEMD_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC1EF440)
#define JPPHLIIAEMD_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC1EF450)
#define JPPHLIIAEMD_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xC1EF460)
#define JPPHLIIAEMD_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xC1EF470)

namespace offsets {
struct JPPHLIIAEMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69352u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_GDEIGEOELDJ = 0x14u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EEFC0u;
    static constexpr ::std::uintptr_t kRva_MBLKJMFPIEO = 0xC1EF190u;
    static constexpr ::std::uintptr_t kRva_Trigger = 0xC1EF200u;
    static constexpr int kSlot_Trigger = 4;
    static constexpr ::std::uintptr_t kRva_EIMIIHEDKFM = 0xC1EF3E0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0xC1EF440u;
    static constexpr ::std::uintptr_t kRva_set_Value = 0xC1EF450u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xC1EF460u;
    static constexpr ::std::uintptr_t kRva_set_ContentID = 0xC1EF470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPPHLIIAEMD_TypeDefinitionIndex = 69352u;
#pragma pack(push, 1)
class JPPHLIIAEMD : public ::Il2CppObject {
public:
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x10
    ::RPG::Client::MonopolyEffectShowType GDEIGEOELDJ; // 0x14
    ::System::UInt32 m_Value_k_u_BackingField; // 0x18
    ::System::UInt32 COEMCOBPMKD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPHLIIAEMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPHLIIAEMD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBLKJMFPIEO = ::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*);
    struct Hook_MBLKJMFPIEO { static constexpr ::std::uintptr_t rva = 0xC1EF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBLKJMFPIEO"; using Fn = Fn_MBLKJMFPIEO; };
    ::System::Void MBLKJMFPIEO(::Proto::MonopolyActionResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPHLIIAEMD_MBLKJMFPIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::MonopolyActionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPHLIIAEMD_MBLKJMFPIEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Trigger { static constexpr ::std::uintptr_t rva = 0xC1EF200u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Trigger"; using Fn = Fn_Trigger; };
    ::System::Void Trigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPHLIIAEMD_TRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPHLIIAEMD_TRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Trigger() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EIMIIHEDKFM = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EIMIIHEDKFM { static constexpr ::std::uintptr_t rva = 0xC1EF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIMIIHEDKFM"; using Fn = Fn_EIMIIHEDKFM; };
    ::System::Void EIMIIHEDKFM(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPHLIIAEMD_EIMIIHEDKFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPHLIIAEMD_EIMIIHEDKFM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Value = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0xC1EF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::UInt32 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPHLIIAEMD_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPHLIIAEMD_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0xC1EF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPHLIIAEMD_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPHLIIAEMD_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xC1EF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPHLIIAEMD_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPHLIIAEMD_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentID { static constexpr ::std::uintptr_t rva = 0xC1EF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentID"; using Fn = Fn_set_ContentID; };
    ::System::Void set_ContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPPHLIIAEMD_SET_CONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPPHLIIAEMD_SET_CONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPPHLIIAEMD) == 0x20, "JPPHLIIAEMD size mismatch");
static_assert(offsetof(JPPHLIIAEMD, m_ContentID_k_u_BackingField) == 0x10, "JPPHLIIAEMD.m_ContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(JPPHLIIAEMD, GDEIGEOELDJ) == 0x14, "JPPHLIIAEMD.GDEIGEOELDJ offset mismatch");
static_assert(offsetof(JPPHLIIAEMD, m_Value_k_u_BackingField) == 0x18, "JPPHLIIAEMD.m_Value_k_u_BackingField offset mismatch");
static_assert(offsetof(JPPHLIIAEMD, COEMCOBPMKD) == 0x1C, "JPPHLIIAEMD.COEMCOBPMKD offset mismatch");
UNITYSDK_DIAG_POP
