#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define NAEEAOEHNAM_CTOR_OFFSET UNITYSDK_OFFSET(0xCAB8FA0)
#define NAEEAOEHNAM_GET_LOCKDAMAGEZERO_OFFSET UNITYSDK_OFFSET(0xCAB8EF0)
#define NAEEAOEHNAM_SET_LOCKDAMAGEZERO_OFFSET UNITYSDK_OFFSET(0xCAB8F00)
#define NAEEAOEHNAM_GET_ISPROPAGATEATTACK_OFFSET UNITYSDK_OFFSET(0xCAB8F10)
#define NAEEAOEHNAM_SET_ISPROPAGATEATTACK_OFFSET UNITYSDK_OFFSET(0xCAB8F20)
#define NAEEAOEHNAM_CLEAR_OFFSET UNITYSDK_OFFSET(0xCAB8F30)

namespace offsets {
struct NAEEAOEHNAM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56150u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x10u;
    static constexpr ::std::size_t kField_GNOCBLOMLAC = 0x18u;
    static constexpr ::std::size_t kField_OBGGPEHLPBG = 0x20u;
    static constexpr ::std::size_t kField_HDKGKHCCEGI = 0x28u;
    static constexpr ::std::size_t kField_GNIKNANDLNH = 0x30u;
    static constexpr ::std::size_t kField_m_IsPropagateAttack_k_u_BackingField = 0x31u;
    static constexpr ::std::size_t kField_BPKFCCGIEPH = 0x32u;
    static constexpr ::std::size_t kField_KFHFGGIGAKK = 0x33u;
    static constexpr ::std::size_t kField_LBAFIMAMNPL = 0x34u;
    static constexpr ::std::size_t kField_m_LockDamageZero_k_u_BackingField = 0x35u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAB8FA0u;
    static constexpr ::std::uintptr_t kRva_get_LockDamageZero = 0xCAB8EF0u;
    static constexpr ::std::uintptr_t kRva_set_LockDamageZero = 0xCAB8F00u;
    static constexpr ::std::uintptr_t kRva_get_IsPropagateAttack = 0xCAB8F10u;
    static constexpr ::std::uintptr_t kRva_set_IsPropagateAttack = 0xCAB8F20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xCAB8F30u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAEEAOEHNAM_TypeDefinitionIndex = 56150u;
#pragma pack(push, 1)
class NAEEAOEHNAM : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x10
    ::RPG::GameCore::GameEntity* GNOCBLOMLAC; // 0x18
    ::RPG::GameCore::GameEntity* OBGGPEHLPBG; // 0x20
    ::RPG::GameCore::FixPoint HDKGKHCCEGI; // 0x28
    ::System::Boolean GNIKNANDLNH; // 0x30
    ::System::Boolean m_IsPropagateAttack_k_u_BackingField; // 0x31
    ::System::Boolean BPKFCCGIEPH; // 0x32
    ::System::Boolean KFHFGGIGAKK; // 0x33
    ::System::Boolean LBAFIMAMNPL; // 0x34
    ::System::Boolean m_LockDamageZero_k_u_BackingField; // 0x35
    ::std::uint8_t _tail_pad_0x36[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAB8FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEAOEHNAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEAOEHNAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockDamageZero = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockDamageZero { static constexpr ::std::uintptr_t rva = 0xCAB8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockDamageZero"; using Fn = Fn_get_LockDamageZero; };
    ::System::Boolean get_LockDamageZero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEAOEHNAM_GET_LOCKDAMAGEZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEAOEHNAM_GET_LOCKDAMAGEZERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockDamageZero = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LockDamageZero { static constexpr ::std::uintptr_t rva = 0xCAB8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockDamageZero"; using Fn = Fn_set_LockDamageZero; };
    ::System::Void set_LockDamageZero(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEAOEHNAM_SET_LOCKDAMAGEZERO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEAOEHNAM_SET_LOCKDAMAGEZERO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPropagateAttack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPropagateAttack { static constexpr ::std::uintptr_t rva = 0xCAB8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPropagateAttack"; using Fn = Fn_get_IsPropagateAttack; };
    ::System::Boolean get_IsPropagateAttack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEAOEHNAM_GET_ISPROPAGATEATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEAOEHNAM_GET_ISPROPAGATEATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPropagateAttack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPropagateAttack { static constexpr ::std::uintptr_t rva = 0xCAB8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPropagateAttack"; using Fn = Fn_set_IsPropagateAttack; };
    ::System::Void set_IsPropagateAttack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEAOEHNAM_SET_ISPROPAGATEATTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEAOEHNAM_SET_ISPROPAGATEATTACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xCAB8F30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEEAOEHNAM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEEAOEHNAM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAEEAOEHNAM) == 0x38, "NAEEAOEHNAM size mismatch");
static_assert(offsetof(NAEEAOEHNAM, MCLLALGABAB) == 0x10, "NAEEAOEHNAM.MCLLALGABAB offset mismatch");
static_assert(offsetof(NAEEAOEHNAM, GNOCBLOMLAC) == 0x18, "NAEEAOEHNAM.GNOCBLOMLAC offset mismatch");
static_assert(offsetof(NAEEAOEHNAM, OBGGPEHLPBG) == 0x20, "NAEEAOEHNAM.OBGGPEHLPBG offset mismatch");
static_assert(offsetof(NAEEAOEHNAM, HDKGKHCCEGI) == 0x28, "NAEEAOEHNAM.HDKGKHCCEGI offset mismatch");
static_assert(offsetof(NAEEAOEHNAM, GNIKNANDLNH) == 0x30, "NAEEAOEHNAM.GNIKNANDLNH offset mismatch");
static_assert(offsetof(NAEEAOEHNAM, m_IsPropagateAttack_k_u_BackingField) == 0x31, "NAEEAOEHNAM.m_IsPropagateAttack_k_u_BackingField offset mismatch");
static_assert(offsetof(NAEEAOEHNAM, BPKFCCGIEPH) == 0x32, "NAEEAOEHNAM.BPKFCCGIEPH offset mismatch");
static_assert(offsetof(NAEEAOEHNAM, KFHFGGIGAKK) == 0x33, "NAEEAOEHNAM.KFHFGGIGAKK offset mismatch");
static_assert(offsetof(NAEEAOEHNAM, LBAFIMAMNPL) == 0x34, "NAEEAOEHNAM.LBAFIMAMNPL offset mismatch");
static_assert(offsetof(NAEEAOEHNAM, m_LockDamageZero_k_u_BackingField) == 0x35, "NAEEAOEHNAM.m_LockDamageZero_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
