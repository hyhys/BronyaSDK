#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightJadeShopCostType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE4FDE50)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE4FDBF0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_ID_OFFSET UNITYSDK_OFFSET(0xE4FDEB0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xE4FDEC0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xE4FBEF0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_COSTTYPE_OFFSET UNITYSDK_OFFSET(0xE4FDED0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_COSTPARAM_OFFSET UNITYSDK_OFFSET(0xE4FDEE0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_BONUSDROPLIST_OFFSET UNITYSDK_OFFSET(0xE4FDEF0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_ISBONUSDROPVALID_OFFSET UNITYSDK_OFFSET(0xE4FDF00)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_OVERRIDEGOODNAME_OFFSET UNITYSDK_OFFSET(0xE4FDF60)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_COSTCONTEXT_OFFSET UNITYSDK_OFFSET(0xE4FC070)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GETCOSTSTATE_OFFSET UNITYSDK_OFFSET(0xE4FDF70)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_HASSAMECONTENT_OFFSET UNITYSDK_OFFSET(0xE4FD4A0)
#define RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_EMPTY_OFFSET UNITYSDK_OFFSET(0xE4FD680)

namespace RPG::Client {
namespace offsets {
struct GridFightJadeShopGood_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68447u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideGoodName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BonusDropList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CostParam_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_CostType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SlotId_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4FDE50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE4FDBF0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE4FDEB0u;
    static constexpr ::std::uintptr_t kRva_get_SlotId = 0xE4FDEC0u;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0xE4FBEF0u;
    static constexpr ::std::uintptr_t kRva_get_CostType = 0xE4FDED0u;
    static constexpr ::std::uintptr_t kRva_get_CostParam = 0xE4FDEE0u;
    static constexpr ::std::uintptr_t kRva_get_BonusDropList = 0xE4FDEF0u;
    static constexpr ::std::uintptr_t kRva_get_IsBonusDropValid = 0xE4FDF00u;
    static constexpr ::std::uintptr_t kRva_get_OverrideGoodName = 0xE4FDF60u;
    static constexpr ::std::uintptr_t kRva_get_CostContext = 0xE4FC070u;
    static constexpr ::std::uintptr_t kRva_GetCostState = 0xE4FDF70u;
    static constexpr ::std::uintptr_t kRva_HasSameContent = 0xE4FD4A0u;
    static constexpr ::std::uintptr_t kRva_Empty = 0xE4FD680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightJadeShopGood_TypeDefinitionIndex = 68447u;
#pragma pack(push, 1)
class GridFightJadeShopGood : public ::Il2CppObject {
public:
    ::System::String* m_OverrideGoodName_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* m_BonusDropList_k_u_BackingField; // 0x18
    ::System::UInt32 m_CostParam_k_u_BackingField; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x24
    ::RPG::GameCore::GridFightJadeShopCostType m_CostType_k_u_BackingField; // 0x28
    ::System::Int32 m_SlotId_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4FDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::GameCore::GridFightJadeShopCostType, ::System::UInt32, ::RPG::Client::TextID, ::Il2CppObject*, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE4FDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::Int32 a2, ::RPG::GameCore::GridFightJadeShopCostType a3, ::System::UInt32 a4, ::RPG::Client::TextID a5, ::Il2CppObject* a6, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::GameCore::GridFightJadeShopCostType, ::System::UInt32, ::RPG::Client::TextID, ::Il2CppObject*, ::Il2CppList<::RPG::Client::GridFightBonusDropData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE4FDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SlotId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotId { static constexpr ::std::uintptr_t rva = 0xE4FDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotId"; using Fn = Fn_get_SlotId; };
    ::System::Int32 get_SlotId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_SLOTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_SLOTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0xE4FBEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostType = ::RPG::GameCore::GridFightJadeShopCostType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostType { static constexpr ::std::uintptr_t rva = 0xE4FDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostType"; using Fn = Fn_get_CostType; };
    ::RPG::GameCore::GridFightJadeShopCostType get_CostType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_COSTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightJadeShopCostType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_COSTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostParam { static constexpr ::std::uintptr_t rva = 0xE4FDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostParam"; using Fn = Fn_get_CostParam; };
    ::System::UInt32 get_CostParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_COSTPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_COSTPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BonusDropList = ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusDropList { static constexpr ::std::uintptr_t rva = 0xE4FDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusDropList"; using Fn = Fn_get_BonusDropList; };
    ::Il2CppList<::RPG::Client::GridFightBonusDropData*>* get_BonusDropList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_BONUSDROPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightBonusDropData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_BONUSDROPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBonusDropValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBonusDropValid { static constexpr ::std::uintptr_t rva = 0xE4FDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBonusDropValid"; using Fn = Fn_get_IsBonusDropValid; };
    ::System::Boolean get_IsBonusDropValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_ISBONUSDROPVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_ISBONUSDROPVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideGoodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideGoodName { static constexpr ::std::uintptr_t rva = 0xE4FDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideGoodName"; using Fn = Fn_get_OverrideGoodName; };
    ::System::String* get_OverrideGoodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_OVERRIDEGOODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_OVERRIDEGOODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostContext = ::RPG::Client::GridFightCostContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostContext { static constexpr ::std::uintptr_t rva = 0xE4FC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostContext"; using Fn = Fn_get_CostContext; };
    ::RPG::Client::GridFightCostContext* get_CostContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_COSTCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightCostContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GET_COSTCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCostState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCostState { static constexpr ::std::uintptr_t rva = 0xE4FDF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCostState"; using Fn = Fn_GetCostState; };
    ::System::String* GetCostState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GETCOSTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_GETCOSTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSameContent = ::System::Boolean (*)(void*, ::RPG::Client::GridFightJadeShopGood*, const ::MethodInfo*);
    struct Hook_HasSameContent { static constexpr ::std::uintptr_t rva = 0xE4FD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameContent"; using Fn = Fn_HasSameContent; };
    ::System::Boolean HasSameContent(::RPG::Client::GridFightJadeShopGood* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_HASSAMECONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightJadeShopGood*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_HASSAMECONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Empty = ::RPG::Client::GridFightJadeShopGood* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Empty { static constexpr ::std::uintptr_t rva = 0xE4FD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Empty"; using Fn = Fn_Empty; };
    static ::RPG::Client::GridFightJadeShopGood* Empty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_EMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightJadeShopGood* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTJADESHOPGOOD_EMPTY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightJadeShopGood) == 0x30, "GridFightJadeShopGood size mismatch");
static_assert(offsetof(GridFightJadeShopGood, m_OverrideGoodName_k_u_BackingField) == 0x10, "GridFightJadeShopGood.m_OverrideGoodName_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightJadeShopGood, m_BonusDropList_k_u_BackingField) == 0x18, "GridFightJadeShopGood.m_BonusDropList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightJadeShopGood, m_CostParam_k_u_BackingField) == 0x20, "GridFightJadeShopGood.m_CostParam_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightJadeShopGood, m_ID_k_u_BackingField) == 0x24, "GridFightJadeShopGood.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightJadeShopGood, m_CostType_k_u_BackingField) == 0x28, "GridFightJadeShopGood.m_CostType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightJadeShopGood, m_SlotId_k_u_BackingField) == 0x2C, "GridFightJadeShopGood.m_SlotId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
