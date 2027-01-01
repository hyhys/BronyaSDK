#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LKFODAOEFHC_CTOR_OFFSET UNITYSDK_OFFSET(0xC7342A0)
#define LKFODAOEFHC_GET_LOCKDAMAGEZERO_OFFSET UNITYSDK_OFFSET(0xC7341E0)
#define LKFODAOEFHC_SET_LOCKDAMAGEZERO_OFFSET UNITYSDK_OFFSET(0xC7341F0)
#define LKFODAOEFHC_GET_ISPROPAGATEATTACK_OFFSET UNITYSDK_OFFSET(0xC734200)
#define LKFODAOEFHC_SET_ISPROPAGATEATTACK_OFFSET UNITYSDK_OFFSET(0xC734210)
#define LKFODAOEFHC_CLEAR_OFFSET UNITYSDK_OFFSET(0xC734220)

namespace offsets {
struct LKFODAOEFHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57282u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x18u;
    static constexpr ::std::size_t kField_OBGGPEHLPBG = 0x20u;
    static constexpr ::std::size_t kField_GBCIHEMICFM = 0x28u;
    static constexpr ::std::size_t kField_HDKGKHCCEGI = 0x30u;
    static constexpr ::std::size_t kField_m_IsPropagateAttack_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_LBAFIMAMNPL = 0x39u;
    static constexpr ::std::size_t kField_m_LockDamageZero_k_u_BackingField = 0x3Au;
    static constexpr ::std::size_t kField_GNIKNANDLNH = 0x3Bu;
    static constexpr ::std::size_t kField_BPKFCCGIEPH = 0x3Cu;
    static constexpr ::std::size_t kField_KFHFGGIGAKK = 0x3Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7342A0u;
    static constexpr ::std::uintptr_t kRva_get_LockDamageZero = 0xC7341E0u;
    static constexpr ::std::uintptr_t kRva_set_LockDamageZero = 0xC7341F0u;
    static constexpr ::std::uintptr_t kRva_get_IsPropagateAttack = 0xC734200u;
    static constexpr ::std::uintptr_t kRva_set_IsPropagateAttack = 0xC734210u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC734220u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKFODAOEFHC_TypeDefinitionIndex = 57282u;
#pragma pack(push, 1)
class LKFODAOEFHC : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::RPG::GameCore::GameEntity* GNOCBLOMLAC; // 0x18
    ::RPG::GameCore::GameEntity* OBGGPEHLPBG; // 0x20
    ::RPG::GameCore::FixPoint GBCIHEMICFM; // 0x28
    ::RPG::GameCore::FixPoint HDKGKHCCEGI; // 0x30
    ::System::Boolean m_IsPropagateAttack_k_u_BackingField; // 0x38
    ::System::Boolean LBAFIMAMNPL; // 0x39
    ::System::Boolean m_LockDamageZero_k_u_BackingField; // 0x3A
    ::System::Boolean GNIKNANDLNH; // 0x3B
    ::System::Boolean BPKFCCGIEPH; // 0x3C
    ::System::Boolean KFHFGGIGAKK; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7342A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFODAOEFHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFODAOEFHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockDamageZero = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockDamageZero { static constexpr ::std::uintptr_t rva = 0xC7341E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockDamageZero"; using Fn = Fn_get_LockDamageZero; };
    ::System::Boolean get_LockDamageZero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFODAOEFHC_GET_LOCKDAMAGEZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFODAOEFHC_GET_LOCKDAMAGEZERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockDamageZero = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LockDamageZero { static constexpr ::std::uintptr_t rva = 0xC7341F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockDamageZero"; using Fn = Fn_set_LockDamageZero; };
    ::System::Void set_LockDamageZero(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFODAOEFHC_SET_LOCKDAMAGEZERO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFODAOEFHC_SET_LOCKDAMAGEZERO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPropagateAttack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPropagateAttack { static constexpr ::std::uintptr_t rva = 0xC734200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPropagateAttack"; using Fn = Fn_get_IsPropagateAttack; };
    ::System::Boolean get_IsPropagateAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFODAOEFHC_GET_ISPROPAGATEATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFODAOEFHC_GET_ISPROPAGATEATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPropagateAttack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPropagateAttack { static constexpr ::std::uintptr_t rva = 0xC734210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPropagateAttack"; using Fn = Fn_set_IsPropagateAttack; };
    ::System::Void set_IsPropagateAttack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFODAOEFHC_SET_ISPROPAGATEATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFODAOEFHC_SET_ISPROPAGATEATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC734220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKFODAOEFHC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKFODAOEFHC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKFODAOEFHC) == 0x40, "LKFODAOEFHC size mismatch");
static_assert(offsetof(LKFODAOEFHC, MCLLALGABAB) == 0x10, "LKFODAOEFHC.MCLLALGABAB offset mismatch");
static_assert(offsetof(LKFODAOEFHC, GNOCBLOMLAC) == 0x18, "LKFODAOEFHC.GNOCBLOMLAC offset mismatch");
static_assert(offsetof(LKFODAOEFHC, OBGGPEHLPBG) == 0x20, "LKFODAOEFHC.OBGGPEHLPBG offset mismatch");
static_assert(offsetof(LKFODAOEFHC, GBCIHEMICFM) == 0x28, "LKFODAOEFHC.GBCIHEMICFM offset mismatch");
static_assert(offsetof(LKFODAOEFHC, HDKGKHCCEGI) == 0x30, "LKFODAOEFHC.HDKGKHCCEGI offset mismatch");
static_assert(offsetof(LKFODAOEFHC, m_IsPropagateAttack_k_u_BackingField) == 0x38, "LKFODAOEFHC.m_IsPropagateAttack_k_u_BackingField offset mismatch");
static_assert(offsetof(LKFODAOEFHC, LBAFIMAMNPL) == 0x39, "LKFODAOEFHC.LBAFIMAMNPL offset mismatch");
static_assert(offsetof(LKFODAOEFHC, m_LockDamageZero_k_u_BackingField) == 0x3A, "LKFODAOEFHC.m_LockDamageZero_k_u_BackingField offset mismatch");
static_assert(offsetof(LKFODAOEFHC, GNIKNANDLNH) == 0x3B, "LKFODAOEFHC.GNIKNANDLNH offset mismatch");
static_assert(offsetof(LKFODAOEFHC, BPKFCCGIEPH) == 0x3C, "LKFODAOEFHC.BPKFCCGIEPH offset mismatch");
static_assert(offsetof(LKFODAOEFHC, KFHFGGIGAKK) == 0x3D, "LKFODAOEFHC.KFHFGGIGAKK offset mismatch");
UNITYSDK_DIAG_POP
