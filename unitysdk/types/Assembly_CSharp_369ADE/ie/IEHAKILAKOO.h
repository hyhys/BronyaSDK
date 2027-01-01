#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define IEHAKILAKOO_CTOR_OFFSET UNITYSDK_OFFSET(0x179ED820)
#define IEHAKILAKOO_MACNHFOBDAE_OFFSET UNITYSDK_OFFSET(0x179ED7E0)
#define IEHAKILAKOO_OLMHNPNMACN_OFFSET UNITYSDK_OFFSET(0x179ED830)
#define IEHAKILAKOO_HCGDDCBINEE_OFFSET UNITYSDK_OFFSET(0x179ED890)
#define IEHAKILAKOO_FDMHPFBCIDK_OFFSET UNITYSDK_OFFSET(0x179ED8A0)
#define IEHAKILAKOO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x179ED9A0)
#define IEHAKILAKOO_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONINVENTORYVIEWMODEL_GET_CLOSE_B_13_0_OFFSET UNITYSDK_OFFSET(0x179EDB00)

namespace offsets {
struct IEHAKILAKOO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86572u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAKBMOEGNGD = 0x10u;
    static constexpr ::std::size_t kField_HEFOLKEGHEM = 0x18u;
    static constexpr ::std::size_t kField_GDFKILNCNBC = 0x20u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x28u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179ED820u;
    static constexpr ::std::uintptr_t kRva_MACNHFOBDAE = 0x179ED7E0u;
    static constexpr int kSlot_MACNHFOBDAE = 5;
    static constexpr ::std::uintptr_t kRva_OLMHNPNMACN = 0x179ED830u;
    static constexpr ::std::uintptr_t kRva_HCGDDCBINEE = 0x179ED890u;
    static constexpr int kSlot_HCGDDCBINEE = 6;
    static constexpr ::std::uintptr_t kRva_FDMHPFBCIDK = 0x179ED8A0u;
    static constexpr int kSlot_FDMHPFBCIDK = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x179ED9A0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonInventoryViewModel_get_Close_b_u_13_0 = 0x179EDB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEHAKILAKOO_TypeDefinitionIndex = 86572u;
#pragma pack(push, 1)
class IEHAKILAKOO : public ::Il2CppObject {
public:
    using HCGCIEMFOGF = ::IEHAKILAKOO__HCGCIEMFOGF;
    ::Il2CppObject* LAKBMOEGNGD; // 0x10
    ::Il2CppObject* HEFOLKEGHEM; // 0x18
    ::Il2CppObject* GDFKILNCNBC; // 0x20
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x28
    ::System::Boolean GFAMGLFOMGI; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179ED820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHAKILAKOO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHAKILAKOO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MACNHFOBDAE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MACNHFOBDAE { static constexpr ::std::uintptr_t rva = 0x179ED7E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MACNHFOBDAE"; using Fn = Fn_MACNHFOBDAE; };
    ::Il2CppObject* MACNHFOBDAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHAKILAKOO_MACNHFOBDAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHAKILAKOO_MACNHFOBDAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MACNHFOBDAE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OLMHNPNMACN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLMHNPNMACN { static constexpr ::std::uintptr_t rva = 0x179ED830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLMHNPNMACN"; using Fn = Fn_OLMHNPNMACN; };
    ::System::Void OLMHNPNMACN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHAKILAKOO_OLMHNPNMACN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHAKILAKOO_OLMHNPNMACN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCGDDCBINEE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_HCGDDCBINEE { static constexpr ::std::uintptr_t rva = 0x179ED890u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HCGDDCBINEE"; using Fn = Fn_HCGDDCBINEE; };
    ::Il2CppObject* HCGDDCBINEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHAKILAKOO_HCGDDCBINEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHAKILAKOO_HCGDDCBINEE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_HCGDDCBINEE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FDMHPFBCIDK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FDMHPFBCIDK { static constexpr ::std::uintptr_t rva = 0x179ED8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FDMHPFBCIDK"; using Fn = Fn_FDMHPFBCIDK; };
    ::Il2CppObject* FDMHPFBCIDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHAKILAKOO_FDMHPFBCIDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHAKILAKOO_FDMHPFBCIDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FDMHPFBCIDK() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x179ED9A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHAKILAKOO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHAKILAKOO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonInventoryViewModel_get_Close_b_u_13_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonInventoryViewModel_get_Close_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0x179EDB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.DiceyDungeon.IDiceyDungeonInventoryViewModel.get_Close>b__13_0"; using Fn = Fn__global_u_RPG_Client_DiceyDungeon_IDiceyDungeonInventoryViewModel_get_Close_b_u_13_0; };
    ::System::Void _global_u_RPG_Client_DiceyDungeon_IDiceyDungeonInventoryViewModel_get_Close_b_u_13_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEHAKILAKOO_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONINVENTORYVIEWMODEL_GET_CLOSE_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEHAKILAKOO_GLOBAL_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONINVENTORYVIEWMODEL_GET_CLOSE_B_13_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEHAKILAKOO) == 0x38, "IEHAKILAKOO size mismatch");
static_assert(offsetof(IEHAKILAKOO, LAKBMOEGNGD) == 0x10, "IEHAKILAKOO.LAKBMOEGNGD offset mismatch");
static_assert(offsetof(IEHAKILAKOO, HEFOLKEGHEM) == 0x18, "IEHAKILAKOO.HEFOLKEGHEM offset mismatch");
static_assert(offsetof(IEHAKILAKOO, GDFKILNCNBC) == 0x20, "IEHAKILAKOO.GDFKILNCNBC offset mismatch");
static_assert(offsetof(IEHAKILAKOO, MPFFGNPIDOA) == 0x28, "IEHAKILAKOO.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(IEHAKILAKOO, GFAMGLFOMGI) == 0x30, "IEHAKILAKOO.GFAMGLFOMGI offset mismatch");
UNITYSDK_DIAG_POP
