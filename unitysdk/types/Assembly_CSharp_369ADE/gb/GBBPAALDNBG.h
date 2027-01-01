#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBBPAALDNBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1737F540)
#define GBBPAALDNBG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1737F550)
#define GBBPAALDNBG_FHNCAFJMBCI_OFFSET UNITYSDK_OFFSET(0x1737F560)
#define GBBPAALDNBG_FHNCAFJMBCI_OFFSET_2 UNITYSDK_OFFSET(0x1737F5C0)
#define GBBPAALDNBG_BGNKBNLMNBO_OFFSET UNITYSDK_OFFSET(0x1737F620)
#define GBBPAALDNBG_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0x1737F690)
#define GBBPAALDNBG_SET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0x1737F6A0)
#define GBBPAALDNBG_GET_CURRENTATK_OFFSET UNITYSDK_OFFSET(0x1737F6B0)
#define GBBPAALDNBG_SET_CURRENTATK_OFFSET UNITYSDK_OFFSET(0x1737F6C0)
#define GBBPAALDNBG_GET_ISDEAD_OFFSET UNITYSDK_OFFSET(0x1737F6D0)
#define GBBPAALDNBG_SET_ISDEAD_OFFSET UNITYSDK_OFFSET(0x1737F6E0)

namespace offsets {
struct GBBPAALDNBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66041u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDead_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentAtk_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1737F540u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1737F550u;
    static constexpr ::std::uintptr_t kRva_FHNCAFJMBCI = 0x1737F560u;
    static constexpr ::std::uintptr_t kRva_FHNCAFJMBCI_2 = 0x1737F5C0u;
    static constexpr ::std::uintptr_t kRva_BGNKBNLMNBO = 0x1737F620u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0x1737F690u;
    static constexpr ::std::uintptr_t kRva_set_CurrentHP = 0x1737F6A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAtk = 0x1737F6B0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentAtk = 0x1737F6C0u;
    static constexpr ::std::uintptr_t kRva_get_IsDead = 0x1737F6D0u;
    static constexpr ::std::uintptr_t kRva_set_IsDead = 0x1737F6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBBPAALDNBG_TypeDefinitionIndex = 66041u;
#pragma pack(push, 1)
class GBBPAALDNBG : public ::Il2CppObject {
public:
    ::System::Boolean m_IsDead_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 m_CurrentAtk_k_u_BackingField; // 0x14
    ::System::Int32 m_CurrentHP_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1737F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBPAALDNBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBPAALDNBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1737F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBPAALDNBG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBPAALDNBG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FHNCAFJMBCI = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FHNCAFJMBCI { static constexpr ::std::uintptr_t rva = 0x1737F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHNCAFJMBCI"; using Fn = Fn_FHNCAFJMBCI; };
    ::System::Void FHNCAFJMBCI(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBPAALDNBG_FHNCAFJMBCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBPAALDNBG_FHNCAFJMBCI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FHNCAFJMBCI_2 = ::System::Void (*)(void*, ::GBBPAALDNBG*, const ::MethodInfo*);
    struct Hook_FHNCAFJMBCI_2 { static constexpr ::std::uintptr_t rva = 0x1737F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHNCAFJMBCI"; using Fn = Fn_FHNCAFJMBCI_2; };
    ::System::Void FHNCAFJMBCI_2(::GBBPAALDNBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBPAALDNBG_FHNCAFJMBCI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GBBPAALDNBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBPAALDNBG_FHNCAFJMBCI_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGNKBNLMNBO = ::System::Void (*)(void*, ::GADFFIFFNHM*, const ::MethodInfo*);
    struct Hook_BGNKBNLMNBO { static constexpr ::std::uintptr_t rva = 0x1737F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGNKBNLMNBO"; using Fn = Fn_BGNKBNLMNBO; };
    ::System::Void BGNKBNLMNBO(::GADFFIFFNHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBPAALDNBG_BGNKBNLMNBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GADFFIFFNHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBPAALDNBG_BGNKBNLMNBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0x1737F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Int32 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBPAALDNBG_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBPAALDNBG_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentHP { static constexpr ::std::uintptr_t rva = 0x1737F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentHP"; using Fn = Fn_set_CurrentHP; };
    ::System::Void set_CurrentHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBPAALDNBG_SET_CURRENTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBPAALDNBG_SET_CURRENTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentAtk = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAtk { static constexpr ::std::uintptr_t rva = 0x1737F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAtk"; using Fn = Fn_get_CurrentAtk; };
    ::System::Int32 get_CurrentAtk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBPAALDNBG_GET_CURRENTATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBPAALDNBG_GET_CURRENTATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentAtk = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentAtk { static constexpr ::std::uintptr_t rva = 0x1737F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentAtk"; using Fn = Fn_set_CurrentAtk; };
    ::System::Void set_CurrentAtk(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBPAALDNBG_SET_CURRENTATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBPAALDNBG_SET_CURRENTATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDead { static constexpr ::std::uintptr_t rva = 0x1737F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDead"; using Fn = Fn_get_IsDead; };
    ::System::Boolean get_IsDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBPAALDNBG_GET_ISDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBPAALDNBG_GET_ISDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDead = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDead { static constexpr ::std::uintptr_t rva = 0x1737F6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDead"; using Fn = Fn_set_IsDead; };
    ::System::Void set_IsDead(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBBPAALDNBG_SET_ISDEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBBPAALDNBG_SET_ISDEAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBBPAALDNBG) == 0x20, "GBBPAALDNBG size mismatch");
static_assert(offsetof(GBBPAALDNBG, m_IsDead_k_u_BackingField) == 0x10, "GBBPAALDNBG.m_IsDead_k_u_BackingField offset mismatch");
static_assert(offsetof(GBBPAALDNBG, m_CurrentAtk_k_u_BackingField) == 0x14, "GBBPAALDNBG.m_CurrentAtk_k_u_BackingField offset mismatch");
static_assert(offsetof(GBBPAALDNBG, m_CurrentHP_k_u_BackingField) == 0x18, "GBBPAALDNBG.m_CurrentHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
