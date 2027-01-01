#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHKPEEBGNJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCC5B290)
#define NHKPEEBGNJJ_LNGKNPJIOML_OFFSET UNITYSDK_OFFSET(0xCC5A0D0)
#define NHKPEEBGNJJ_AIMMJDEJNDD_OFFSET UNITYSDK_OFFSET(0xCC5A5E0)
#define NHKPEEBGNJJ_NGLKBFKMKOM_OFFSET UNITYSDK_OFFSET(0xCC5A870)
#define NHKPEEBGNJJ_GET_SORTLISTS_OFFSET UNITYSDK_OFFSET(0xCC5ACD0)
#define NHKPEEBGNJJ_MKMFAJBLFOJ_OFFSET UNITYSDK_OFFSET(0xCC5A2D0)
#define NHKPEEBGNJJ_IBPJKBHGOKA_OFFSET UNITYSDK_OFFSET(0xCC5AA00)
#define NHKPEEBGNJJ_BOKLAADBCMB_OFFSET UNITYSDK_OFFSET(0xCC5AD20)
#define NHKPEEBGNJJ_KNFKFPGJGFK_OFFSET UNITYSDK_OFFSET(0xCC5AED0)
#define NHKPEEBGNJJ_BIGAOMHIFFC_OFFSET UNITYSDK_OFFSET(0xCC5B0F0)
#define NHKPEEBGNJJ_FAILFECMBPI_OFFSET UNITYSDK_OFFSET(0xCC5B210)
#define NHKPEEBGNJJ_GETALLWEAPONLIST_B_1_0_OFFSET UNITYSDK_OFFSET(0xCC5B2D0)
#define NHKPEEBGNJJ_GETALLWEAPONLIST_B_1_1_OFFSET UNITYSDK_OFFSET(0xCC5B3F0)

namespace offsets {
struct NHKPEEBGNJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55869u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HHJNBBEECAO = 0x10u;
    static constexpr ::std::size_t kField_PPIJFBECGNJ = 0x18u;
    static constexpr ::std::size_t kField_CNONBLDGIHJ = 0x20u;
    static constexpr ::std::size_t kField_DMEADPGDBKK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC5B290u;
    static constexpr ::std::uintptr_t kRva_LNGKNPJIOML = 0xCC5A0D0u;
    static constexpr int kSlot_LNGKNPJIOML = 4;
    static constexpr ::std::uintptr_t kRva_AIMMJDEJNDD = 0xCC5A5E0u;
    static constexpr ::std::uintptr_t kRva_NGLKBFKMKOM = 0xCC5A870u;
    static constexpr ::std::uintptr_t kRva_get_SortLists = 0xCC5ACD0u;
    static constexpr int kSlot_get_SortLists = 5;
    static constexpr ::std::uintptr_t kRva_MKMFAJBLFOJ = 0xCC5A2D0u;
    static constexpr ::std::uintptr_t kRva_IBPJKBHGOKA = 0xCC5AA00u;
    static constexpr ::std::uintptr_t kRva_BOKLAADBCMB = 0xCC5AD20u;
    static constexpr ::std::uintptr_t kRva_KNFKFPGJGFK = 0xCC5AED0u;
    static constexpr ::std::uintptr_t kRva_BIGAOMHIFFC = 0xCC5B0F0u;
    static constexpr ::std::uintptr_t kRva_FAILFECMBPI = 0xCC5B210u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAllWeaponList_b_u_1_0 = 0xCC5B2D0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAllWeaponList_b_u_1_1 = 0xCC5B3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHKPEEBGNJJ_TypeDefinitionIndex = 55869u;
#pragma pack(push, 1)
class NHKPEEBGNJJ : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* HHJNBBEECAO; // 0x10
    ::BMBCAILHNBB* PPIJFBECGNJ; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* CNONBLDGIHJ; // 0x20
    ::Il2CppList<::System::UInt32>* DMEADPGDBKK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC5B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNGKNPJIOML = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*);
    struct Hook_LNGKNPJIOML { static constexpr ::std::uintptr_t rva = 0xCC5A0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LNGKNPJIOML"; using Fn = Fn_LNGKNPJIOML; };
    ::System::Void LNGKNPJIOML(::RPG::GameCore::EvolveBuildGearManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_LNGKNPJIOML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_LNGKNPJIOML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LNGKNPJIOML(::RPG::GameCore::EvolveBuildGearManager* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AIMMJDEJNDD = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AIMMJDEJNDD { static constexpr ::std::uintptr_t rva = 0xCC5A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIMMJDEJNDD"; using Fn = Fn_AIMMJDEJNDD; };
    ::System::Void AIMMJDEJNDD(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_AIMMJDEJNDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_AIMMJDEJNDD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGLKBFKMKOM = ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::EvolveGearType>*, const ::MethodInfo*);
    struct Hook_NGLKBFKMKOM { static constexpr ::std::uintptr_t rva = 0xCC5A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGLKBFKMKOM"; using Fn = Fn_NGLKBFKMKOM; };
    ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* NGLKBFKMKOM(::Il2CppArray<::RPG::GameCore::EvolveGearType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_NGLKBFKMKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::EvolveGearType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_NGLKBFKMKOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SortLists = ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortLists { static constexpr ::std::uintptr_t rva = 0xCC5ACD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SortLists"; using Fn = Fn_get_SortLists; };
    ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* get_SortLists(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_GET_SORTLISTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SortedEvolveBuildGearEquipInfoLists* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_GET_SORTLISTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SortedEvolveBuildGearEquipInfoLists* CallVirtual_get_SortLists() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SortedEvolveBuildGearEquipInfoLists*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MKMFAJBLFOJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MKMFAJBLFOJ { static constexpr ::std::uintptr_t rva = 0xCC5A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKMFAJBLFOJ"; using Fn = Fn_MKMFAJBLFOJ; };
    ::System::Void MKMFAJBLFOJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_MKMFAJBLFOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_MKMFAJBLFOJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBPJKBHGOKA = ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_IBPJKBHGOKA { static constexpr ::std::uintptr_t rva = 0xCC5AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBPJKBHGOKA"; using Fn = Fn_IBPJKBHGOKA; };
    ::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* IBPJKBHGOKA(::RPG::GameCore::EvolveGearType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_IBPJKBHGOKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::EvolveBuildGearEquipInfo*>* (*)(void*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_IBPJKBHGOKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOKLAADBCMB = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_BOKLAADBCMB { static constexpr ::std::uintptr_t rva = 0xCC5AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOKLAADBCMB"; using Fn = Fn_BOKLAADBCMB; };
    ::System::Void BOKLAADBCMB(::System::UInt32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_BOKLAADBCMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_BOKLAADBCMB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNFKFPGJGFK = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_KNFKFPGJGFK { static constexpr ::std::uintptr_t rva = 0xCC5AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNFKFPGJGFK"; using Fn = Fn_KNFKFPGJGFK; };
    ::System::Void KNFKFPGJGFK(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_KNFKFPGJGFK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_KNFKFPGJGFK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BIGAOMHIFFC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BIGAOMHIFFC { static constexpr ::std::uintptr_t rva = 0xCC5B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIGAOMHIFFC"; using Fn = Fn_BIGAOMHIFFC; };
    ::System::Void BIGAOMHIFFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_BIGAOMHIFFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_BIGAOMHIFFC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAILFECMBPI = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FAILFECMBPI { static constexpr ::std::uintptr_t rva = 0xCC5B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAILFECMBPI"; using Fn = Fn_FAILFECMBPI; };
    ::System::Void FAILFECMBPI(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_FAILFECMBPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_FAILFECMBPI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_GetAllWeaponList_b_u_1_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, const ::MethodInfo*);
    struct Hook_u_u_GetAllWeaponList_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCC5B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAllWeaponList>b__1_0"; using Fn = Fn_u_u_GetAllWeaponList_b_u_1_0; };
    ::System::Int32 u_u_GetAllWeaponList_b_u_1_0(::RPG::GameCore::EvolveBuildGearEquipInfo* a1, ::RPG::GameCore::EvolveBuildGearEquipInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_GETALLWEAPONLIST_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_GETALLWEAPONLIST_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_GetAllWeaponList_b_u_1_1 = ::System::Int32 (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, const ::MethodInfo*);
    struct Hook_u_u_GetAllWeaponList_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xCC5B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAllWeaponList>b__1_1"; using Fn = Fn_u_u_GetAllWeaponList_b_u_1_1; };
    ::System::Int32 u_u_GetAllWeaponList_b_u_1_1(::RPG::GameCore::EvolveBuildGearEquipInfo* a1, ::RPG::GameCore::EvolveBuildGearEquipInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHKPEEBGNJJ_GETALLWEAPONLIST_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, ::RPG::GameCore::EvolveBuildGearEquipInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHKPEEBGNJJ_GETALLWEAPONLIST_B_1_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHKPEEBGNJJ) == 0x30, "NHKPEEBGNJJ size mismatch");
static_assert(offsetof(NHKPEEBGNJJ, HHJNBBEECAO) == 0x10, "NHKPEEBGNJJ.HHJNBBEECAO offset mismatch");
static_assert(offsetof(NHKPEEBGNJJ, PPIJFBECGNJ) == 0x18, "NHKPEEBGNJJ.PPIJFBECGNJ offset mismatch");
static_assert(offsetof(NHKPEEBGNJJ, CNONBLDGIHJ) == 0x20, "NHKPEEBGNJJ.CNONBLDGIHJ offset mismatch");
static_assert(offsetof(NHKPEEBGNJJ, DMEADPGDBKK) == 0x28, "NHKPEEBGNJJ.DMEADPGDBKK offset mismatch");
UNITYSDK_DIAG_POP
