#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jj/JJDFGMMMCMI.h"

#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_CTOR_OFFSET UNITYSDK_OFFSET(0xE5FEE60)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xE5FD150)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xE5FD1B0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xE5FDC20)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_FINDBONUSSOURCEROLE_OFFSET UNITYSDK_OFFSET(0xE5FDD80)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_FINDAHATARGETROLE_OFFSET UNITYSDK_OFFSET(0xE5FE340)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATESHOP_OFFSET UNITYSDK_OFFSET(0xE5FE730)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEITEM_OFFSET UNITYSDK_OFFSET(0xE5FE7F0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATECOIN_OFFSET UNITYSDK_OFFSET(0xE5FE8B0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATELEVELANDEXP_OFFSET UNITYSDK_OFFSET(0xE5FE960)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEADDROLE_OFFSET UNITYSDK_OFFSET(0xE5FEA20)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEORB_OFFSET UNITYSDK_OFFSET(0xE5FEAE0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEADDITEM_OFFSET UNITYSDK_OFFSET(0xE5FEBA0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEADDFORGE_OFFSET UNITYSDK_OFFSET(0xE5FEC60)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEDONE_OFFSET UNITYSDK_OFFSET(0xE5FED20)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleShop__BuyRoleSummerize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68122u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SrcInfo = 0x10u;
    static constexpr ::std::size_t kField_m_BuySpecialGood = 0x18u;
    static constexpr ::std::size_t kField_m_ResultData = 0x20u;
    static constexpr ::std::size_t kField_m_HasActualBonus = 0x28u;
    static constexpr ::std::size_t kField_m_CurSrcType = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5FEE60u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xE5FD150u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xE5FD1B0u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xE5FDC20u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_m_FindBonusSourceRole = 0xE5FDD80u;
    static constexpr ::std::uintptr_t kRva_m_FindAhaTargetRole = 0xE5FE340u;
    static constexpr ::std::uintptr_t kRva_UpdateShop = 0xE5FE730u;
    static constexpr int kSlot_UpdateShop = 11;
    static constexpr ::std::uintptr_t kRva_UpdateItem = 0xE5FE7F0u;
    static constexpr int kSlot_UpdateItem = 30;
    static constexpr ::std::uintptr_t kRva_UpdateCoin = 0xE5FE8B0u;
    static constexpr int kSlot_UpdateCoin = 10;
    static constexpr ::std::uintptr_t kRva_UpdateLevelAndExp = 0xE5FE960u;
    static constexpr int kSlot_UpdateLevelAndExp = 15;
    static constexpr ::std::uintptr_t kRva_UpdateAddRole = 0xE5FEA20u;
    static constexpr int kSlot_UpdateAddRole = 17;
    static constexpr ::std::uintptr_t kRva_UpdateOrb = 0xE5FEAE0u;
    static constexpr int kSlot_UpdateOrb = 33;
    static constexpr ::std::uintptr_t kRva_UpdateAddItem = 0xE5FEBA0u;
    static constexpr int kSlot_UpdateAddItem = 31;
    static constexpr ::std::uintptr_t kRva_UpdateAddForge = 0xE5FEC60u;
    static constexpr int kSlot_UpdateAddForge = 37;
    static constexpr ::std::uintptr_t kRva_UpdateDone = 0xE5FED20u;
    static constexpr int kSlot_UpdateDone = 44;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleShop__BuyRoleSummerize_TypeDefinitionIndex = 68122u;
#pragma pack(push, 1)
class GridFightRoleShop__BuyRoleSummerize : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    using u_u_c = ::RPG::Client::GridFightRoleShop__BuyRoleSummerize__u_u_c;
    ::RPG::Client::GridFightBonusSrcInfo* m_SrcInfo; // 0x10
    ::RPG::Client::GridFightShopSpecialGood* m_BuySpecialGood; // 0x18
    ::RPG::Client::GridFightBonusResultData* m_ResultData; // 0x20
    ::System::Boolean m_HasActualBonus; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::JJDFGMMMCMI m_CurSrcType; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5FEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xE5FD150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xE5FD1B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xE5FDC20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_FindBonusSourceRole = ::RPG::Client::GridFightRole* (*)(const ::MethodInfo*);
    struct Hook_m_FindBonusSourceRole { static constexpr ::std::uintptr_t rva = 0xE5FDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindBonusSourceRole"; using Fn = Fn_m_FindBonusSourceRole; };
    static ::RPG::Client::GridFightRole* m_FindBonusSourceRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_FINDBONUSSOURCEROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_FINDBONUSSOURCEROLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_FindAhaTargetRole = ::RPG::Client::GridFightRole* (*)(const ::MethodInfo*);
    struct Hook_m_FindAhaTargetRole { static constexpr ::std::uintptr_t rva = 0xE5FE340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindAhaTargetRole"; using Fn = Fn_m_FindAhaTargetRole; };
    static ::RPG::Client::GridFightRole* m_FindAhaTargetRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_FINDAHATARGETROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_FINDAHATARGETROLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_UpdateShop = ::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*);
    struct Hook_UpdateShop { static constexpr ::std::uintptr_t rva = 0xE5FE730u; static constexpr int slot = 11; static constexpr ::std::string_view name = "UpdateShop"; using Fn = Fn_UpdateShop; };
    ::System::Void UpdateShop(::HONNGJEMGGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATESHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATESHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateShop(::HONNGJEMGGH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_UpdateItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateItem { static constexpr ::std::uintptr_t rva = 0xE5FE7F0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "UpdateItem"; using Fn = Fn_UpdateItem; };
    ::System::Void UpdateItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_UpdateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateCoin { static constexpr ::std::uintptr_t rva = 0xE5FE8B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UpdateCoin"; using Fn = Fn_UpdateCoin; };
    ::System::Void UpdateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCoin(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_UpdateLevelAndExp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateLevelAndExp { static constexpr ::std::uintptr_t rva = 0xE5FE960u; static constexpr int slot = 15; static constexpr ::std::string_view name = "UpdateLevelAndExp"; using Fn = Fn_UpdateLevelAndExp; };
    ::System::Void UpdateLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATELEVELANDEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATELEVELANDEXP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateLevelAndExp(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_UpdateAddRole = ::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*);
    struct Hook_UpdateAddRole { static constexpr ::std::uintptr_t rva = 0xE5FEA20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "UpdateAddRole"; using Fn = Fn_UpdateAddRole; };
    ::System::Void UpdateAddRole(::CDEAABODKCP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEADDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDEAABODKCP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEADDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddRole(::CDEAABODKCP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_UpdateOrb = ::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*);
    struct Hook_UpdateOrb { static constexpr ::std::uintptr_t rva = 0xE5FEAE0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "UpdateOrb"; using Fn = Fn_UpdateOrb; };
    ::System::Void UpdateOrb(::MMEDLCAENAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMEDLCAENAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEORB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateOrb(::MMEDLCAENAL* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_UpdateAddItem = ::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*);
    struct Hook_UpdateAddItem { static constexpr ::std::uintptr_t rva = 0xE5FEBA0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "UpdateAddItem"; using Fn = Fn_UpdateAddItem; };
    ::System::Void UpdateAddItem(::AOFOEOIJEHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOFOEOIJEHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddItem(::AOFOEOIJEHF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31, a1);
    }
    using Fn_UpdateAddForge = ::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*);
    struct Hook_UpdateAddForge { static constexpr ::std::uintptr_t rva = 0xE5FEC60u; static constexpr int slot = 37; static constexpr ::std::string_view name = "UpdateAddForge"; using Fn = Fn_UpdateAddForge; };
    ::System::Void UpdateAddForge(::DDAMEHEPOBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEADDFORGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDAMEHEPOBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEADDFORGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAddForge(::DDAMEHEPOBD* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_UpdateDone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDone { static constexpr ::std::uintptr_t rva = 0xE5FED20u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateDone"; using Fn = Fn_UpdateDone; };
    ::System::Void UpdateDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLESUMMERIZE_UPDATEDONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateDone() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleShop__BuyRoleSummerize) == 0x30, "GridFightRoleShop__BuyRoleSummerize size mismatch");
static_assert(offsetof(GridFightRoleShop__BuyRoleSummerize, m_SrcInfo) == 0x10, "GridFightRoleShop__BuyRoleSummerize.m_SrcInfo offset mismatch");
static_assert(offsetof(GridFightRoleShop__BuyRoleSummerize, m_BuySpecialGood) == 0x18, "GridFightRoleShop__BuyRoleSummerize.m_BuySpecialGood offset mismatch");
static_assert(offsetof(GridFightRoleShop__BuyRoleSummerize, m_ResultData) == 0x20, "GridFightRoleShop__BuyRoleSummerize.m_ResultData offset mismatch");
static_assert(offsetof(GridFightRoleShop__BuyRoleSummerize, m_HasActualBonus) == 0x28, "GridFightRoleShop__BuyRoleSummerize.m_HasActualBonus offset mismatch");
static_assert(offsetof(GridFightRoleShop__BuyRoleSummerize, m_CurSrcType) == 0x2C, "GridFightRoleShop__BuyRoleSummerize.m_CurSrcType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
