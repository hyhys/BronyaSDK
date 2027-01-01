#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EKNNBCNMDBH_CTOR_OFFSET UNITYSDK_OFFSET(0x16F1B4C0)
#define EKNNBCNMDBH_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x16F1B4D0)
#define EKNNBCNMDBH_FHNCAFJMBCI_OFFSET UNITYSDK_OFFSET(0x16F1B4E0)
#define EKNNBCNMDBH_FHNCAFJMBCI_OFFSET_2 UNITYSDK_OFFSET(0x16F1B540)
#define EKNNBCNMDBH_BMBCEJECBLO_OFFSET UNITYSDK_OFFSET(0x16F1B5B0)
#define EKNNBCNMDBH_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0x16F1B640)
#define EKNNBCNMDBH_SET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0x16F1B650)
#define EKNNBCNMDBH_GET_CURRENTATK_OFFSET UNITYSDK_OFFSET(0x16F1B660)
#define EKNNBCNMDBH_SET_CURRENTATK_OFFSET UNITYSDK_OFFSET(0x16F1B670)
#define EKNNBCNMDBH_GET_ISDEAD_OFFSET UNITYSDK_OFFSET(0x16F1B680)
#define EKNNBCNMDBH_SET_ISDEAD_OFFSET UNITYSDK_OFFSET(0x16F1B690)

namespace offsets {
struct EKNNBCNMDBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66033u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsDead_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_CurrentAtk_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F1B4C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x16F1B4D0u;
    static constexpr ::std::uintptr_t kRva_FHNCAFJMBCI = 0x16F1B4E0u;
    static constexpr ::std::uintptr_t kRva_FHNCAFJMBCI_2 = 0x16F1B540u;
    static constexpr ::std::uintptr_t kRva_BMBCEJECBLO = 0x16F1B5B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0x16F1B640u;
    static constexpr ::std::uintptr_t kRva_set_CurrentHP = 0x16F1B650u;
    static constexpr ::std::uintptr_t kRva_get_CurrentAtk = 0x16F1B660u;
    static constexpr ::std::uintptr_t kRva_set_CurrentAtk = 0x16F1B670u;
    static constexpr ::std::uintptr_t kRva_get_IsDead = 0x16F1B680u;
    static constexpr ::std::uintptr_t kRva_set_IsDead = 0x16F1B690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EKNNBCNMDBH_TypeDefinitionIndex = 66033u;
#pragma pack(push, 1)
class EKNNBCNMDBH : public ::Il2CppObject {
public:
    ::System::Boolean m_IsDead_k_u_BackingField; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 m_CurrentHP_k_u_BackingField; // 0x14
    ::RPG::GameCore::FixPoint m_CurrentAtk_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F1B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNNBCNMDBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNNBCNMDBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x16F1B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::RPG::GameCore::FixPoint a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNNBCNMDBH_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNNBCNMDBH_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FHNCAFJMBCI = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FHNCAFJMBCI { static constexpr ::std::uintptr_t rva = 0x16F1B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHNCAFJMBCI"; using Fn = Fn_FHNCAFJMBCI; };
    ::System::Void FHNCAFJMBCI(::System::Int32 a1, ::RPG::GameCore::FixPoint a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNNBCNMDBH_FHNCAFJMBCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNNBCNMDBH_FHNCAFJMBCI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FHNCAFJMBCI_2 = ::System::Void (*)(void*, ::EKNNBCNMDBH*, const ::MethodInfo*);
    struct Hook_FHNCAFJMBCI_2 { static constexpr ::std::uintptr_t rva = 0x16F1B540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHNCAFJMBCI"; using Fn = Fn_FHNCAFJMBCI_2; };
    ::System::Void FHNCAFJMBCI_2(::EKNNBCNMDBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNNBCNMDBH_FHNCAFJMBCI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKNNBCNMDBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNNBCNMDBH_FHNCAFJMBCI_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMBCEJECBLO = ::System::Void (*)(void*, ::GADFFIFFNHM*, const ::MethodInfo*);
    struct Hook_BMBCEJECBLO { static constexpr ::std::uintptr_t rva = 0x16F1B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMBCEJECBLO"; using Fn = Fn_BMBCEJECBLO; };
    ::System::Void BMBCEJECBLO(::GADFFIFFNHM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNNBCNMDBH_BMBCEJECBLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GADFFIFFNHM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNNBCNMDBH_BMBCEJECBLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0x16F1B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::Int32 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNNBCNMDBH_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNNBCNMDBH_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentHP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentHP { static constexpr ::std::uintptr_t rva = 0x16F1B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentHP"; using Fn = Fn_set_CurrentHP; };
    ::System::Void set_CurrentHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNNBCNMDBH_SET_CURRENTHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNNBCNMDBH_SET_CURRENTHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentAtk = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentAtk { static constexpr ::std::uintptr_t rva = 0x16F1B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentAtk"; using Fn = Fn_get_CurrentAtk; };
    ::RPG::GameCore::FixPoint get_CurrentAtk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNNBCNMDBH_GET_CURRENTATK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNNBCNMDBH_GET_CURRENTATK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentAtk = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_CurrentAtk { static constexpr ::std::uintptr_t rva = 0x16F1B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentAtk"; using Fn = Fn_set_CurrentAtk; };
    ::System::Void set_CurrentAtk(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNNBCNMDBH_SET_CURRENTATK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNNBCNMDBH_SET_CURRENTATK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDead = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDead { static constexpr ::std::uintptr_t rva = 0x16F1B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDead"; using Fn = Fn_get_IsDead; };
    ::System::Boolean get_IsDead(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNNBCNMDBH_GET_ISDEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNNBCNMDBH_GET_ISDEAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDead = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDead { static constexpr ::std::uintptr_t rva = 0x16F1B690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDead"; using Fn = Fn_set_IsDead; };
    ::System::Void set_IsDead(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EKNNBCNMDBH_SET_ISDEAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EKNNBCNMDBH_SET_ISDEAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EKNNBCNMDBH) == 0x20, "EKNNBCNMDBH size mismatch");
static_assert(offsetof(EKNNBCNMDBH, m_IsDead_k_u_BackingField) == 0x10, "EKNNBCNMDBH.m_IsDead_k_u_BackingField offset mismatch");
static_assert(offsetof(EKNNBCNMDBH, m_CurrentHP_k_u_BackingField) == 0x14, "EKNNBCNMDBH.m_CurrentHP_k_u_BackingField offset mismatch");
static_assert(offsetof(EKNNBCNMDBH, m_CurrentAtk_k_u_BackingField) == 0x18, "EKNNBCNMDBH.m_CurrentAtk_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
