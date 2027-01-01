#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define LBJEHBECBIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC5CE1A0)
#define LBJEHBECBIG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC5CDB60)
#define LBJEHBECBIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC5CDC60)
#define LBJEHBECBIG_CAGLJEMEJIK_OFFSET UNITYSDK_OFFSET(0xC5CDD00)
#define LBJEHBECBIG_ABOFOMGHGJM_OFFSET UNITYSDK_OFFSET(0xC5CDEB0)
#define LBJEHBECBIG_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xC5CE160)
#define LBJEHBECBIG_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xC5CE170)
#define LBJEHBECBIG_OHNHPOFCONB_OFFSET UNITYSDK_OFFSET(0xC5CE180)
#define LBJEHBECBIG_LNPKOHGKNCE_OFFSET UNITYSDK_OFFSET(0xC5CE190)

namespace offsets {
struct LBJEHBECBIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56317u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LNPFGBNKKPG = 0x10u;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_MCMIFOHANGG = 0x20u;
    static constexpr ::std::size_t kField_BFLNNOEKIGE = 0x28u;
    static constexpr ::std::size_t kField_KEEBJOPBGFB = 0x30u;
    static constexpr ::std::size_t kField_NDOGICGCDIP = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5CE1A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC5CDB60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC5CDC60u;
    static constexpr int kSlot_Clear = 10;
    static constexpr ::std::uintptr_t kRva_CAGLJEMEJIK = 0xC5CDD00u;
    static constexpr int kSlot_CAGLJEMEJIK = 6;
    static constexpr ::std::uintptr_t kRva_ABOFOMGHGJM = 0xC5CDEB0u;
    static constexpr int kSlot_ABOFOMGHGJM = 9;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xC5CE160u;
    static constexpr int kSlot_get_Owner = 7;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xC5CE170u;
    static constexpr int kSlot_set_Owner = 8;
    static constexpr ::std::uintptr_t kRva_OHNHPOFCONB = 0xC5CE180u;
    static constexpr int kSlot_OHNHPOFCONB = 4;
    static constexpr ::std::uintptr_t kRva_LNPKOHGKNCE = 0xC5CE190u;
    static constexpr int kSlot_LNPKOHGKNCE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBJEHBECBIG_TypeDefinitionIndex = 56317u;
#pragma pack(push, 1)
class LBJEHBECBIG : public ::Il2CppObject {
public:
    ::MOMODPMFIKE* LNPFGBNKKPG; // 0x10
    ::MOMODPMFIKE* m_Owner_k_u_BackingField; // 0x18
    ::MOMODPMFIKE* MCMIFOHANGG; // 0x20
    ::RPG::GameCore::FixPoint BFLNNOEKIGE; // 0x28
    ::System::Boolean KEEBJOPBGFB; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::GameCore::FixPoint NDOGICGCDIP; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5CE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBJEHBECBIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBJEHBECBIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::MOMODPMFIKE*, ::MOMODPMFIKE*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC5CDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::MOMODPMFIKE* a1, ::MOMODPMFIKE* a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBJEHBECBIG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOMODPMFIKE*, ::MOMODPMFIKE*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBJEHBECBIG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC5CDC60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBJEHBECBIG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBJEHBECBIG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CAGLJEMEJIK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*);
    struct Hook_CAGLJEMEJIK { static constexpr ::std::uintptr_t rva = 0xC5CDD00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CAGLJEMEJIK"; using Fn = Fn_CAGLJEMEJIK; };
    ::System::Void CAGLJEMEJIK(::RPG::GameCore::FixPoint* a1, ::HJIOMFDJLLA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBJEHBECBIG_CAGLJEMEJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint*, ::HJIOMFDJLLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBJEHBECBIG_CAGLJEMEJIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGLJEMEJIK(::RPG::GameCore::FixPoint* a1, ::HJIOMFDJLLA* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_ABOFOMGHGJM = ::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*);
    struct Hook_ABOFOMGHGJM { static constexpr ::std::uintptr_t rva = 0xC5CDEB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "ABOFOMGHGJM"; using Fn = Fn_ABOFOMGHGJM; };
    ::System::Void ABOFOMGHGJM(::OIKDEOMMOAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBJEHBECBIG_ABOFOMGHGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIKDEOMMOAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBJEHBECBIG_ABOFOMGHGJM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ABOFOMGHGJM(::OIKDEOMMOAM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_Owner = ::MOMODPMFIKE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xC5CE160u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::MOMODPMFIKE* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBJEHBECBIG_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOMODPMFIKE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBJEHBECBIG_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MOMODPMFIKE* CallVirtual_get_Owner() {
        return ::unitysdk::invoke_virtual<::MOMODPMFIKE*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::MOMODPMFIKE*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xC5CE170u; static constexpr int slot = 8; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::MOMODPMFIKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBJEHBECBIG_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOMODPMFIKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBJEHBECBIG_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Owner(::MOMODPMFIKE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OHNHPOFCONB = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_OHNHPOFCONB { static constexpr ::std::uintptr_t rva = 0xC5CE180u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OHNHPOFCONB"; using Fn = Fn_OHNHPOFCONB; };
    ::RPG::GameCore::FixPoint OHNHPOFCONB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBJEHBECBIG_OHNHPOFCONB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBJEHBECBIG_OHNHPOFCONB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_OHNHPOFCONB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LNPKOHGKNCE = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_LNPKOHGKNCE { static constexpr ::std::uintptr_t rva = 0xC5CE190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LNPKOHGKNCE"; using Fn = Fn_LNPKOHGKNCE; };
    ::RPG::GameCore::FixPoint LNPKOHGKNCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBJEHBECBIG_LNPKOHGKNCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBJEHBECBIG_LNPKOHGKNCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_LNPKOHGKNCE() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBJEHBECBIG) == 0x40, "LBJEHBECBIG size mismatch");
static_assert(offsetof(LBJEHBECBIG, LNPFGBNKKPG) == 0x10, "LBJEHBECBIG.LNPFGBNKKPG offset mismatch");
static_assert(offsetof(LBJEHBECBIG, m_Owner_k_u_BackingField) == 0x18, "LBJEHBECBIG.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(LBJEHBECBIG, MCMIFOHANGG) == 0x20, "LBJEHBECBIG.MCMIFOHANGG offset mismatch");
static_assert(offsetof(LBJEHBECBIG, BFLNNOEKIGE) == 0x28, "LBJEHBECBIG.BFLNNOEKIGE offset mismatch");
static_assert(offsetof(LBJEHBECBIG, KEEBJOPBGFB) == 0x30, "LBJEHBECBIG.KEEBJOPBGFB offset mismatch");
static_assert(offsetof(LBJEHBECBIG, NDOGICGCDIP) == 0x38, "LBJEHBECBIG.NDOGICGCDIP offset mismatch");
UNITYSDK_DIAG_POP
