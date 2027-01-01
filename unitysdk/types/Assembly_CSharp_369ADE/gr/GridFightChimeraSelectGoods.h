#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/fd/FDKAFBBHPFL.h"

#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CTOR_OFFSET UNITYSDK_OFFSET(0xE41B190)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE41B2B0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE41B2E0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_PARAM_OFFSET UNITYSDK_OFFSET(0xE41B2F0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_CHIMERA_OFFSET UNITYSDK_OFFSET(0xE41B300)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_CONSUMABLECONFIG_OFFSET UNITYSDK_OFFSET(0xE41B310)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_GOLDAMOUNT_OFFSET UNITYSDK_OFFSET(0xE41B320)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ISCHIMERA_OFFSET UNITYSDK_OFFSET(0xE41B330)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ISCONSUMABLE_OFFSET UNITYSDK_OFFSET(0xE41B380)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ISGOLD_OFFSET UNITYSDK_OFFSET(0xE41B3D0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_HASDETAIL_OFFSET UNITYSDK_OFFSET(0xE41B420)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE41B4C0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE41B5E0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE41B720)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_DESCTEXT_OFFSET UNITYSDK_OFFSET(0xE41B830)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GETDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE41BA10)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CREATE_OFFSET UNITYSDK_OFFSET(0xE41A6E0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CREATEFROMCHIMERA_OFFSET UNITYSDK_OFFSET(0xE41BA90)

namespace RPG::Client {
namespace offsets {
struct GridFightChimeraSelectGoods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67885u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Chimera_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ConsumableConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GoldAmount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Param_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE41B190u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE41B2B0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE41B2E0u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0xE41B2F0u;
    static constexpr ::std::uintptr_t kRva_get_Chimera = 0xE41B300u;
    static constexpr ::std::uintptr_t kRva_get_ConsumableConfig = 0xE41B310u;
    static constexpr ::std::uintptr_t kRva_get_GoldAmount = 0xE41B320u;
    static constexpr ::std::uintptr_t kRva_get_IsChimera = 0xE41B330u;
    static constexpr ::std::uintptr_t kRva_get_IsConsumable = 0xE41B380u;
    static constexpr ::std::uintptr_t kRva_get_IsGold = 0xE41B3D0u;
    static constexpr ::std::uintptr_t kRva_get_HasDetail = 0xE41B420u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE41B4C0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE41B5E0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE41B720u;
    static constexpr ::std::uintptr_t kRva_get_DescText = 0xE41B830u;
    static constexpr ::std::uintptr_t kRva_GetDescText = 0xE41BA10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE41A6E0u;
    static constexpr ::std::uintptr_t kRva_CreateFromChimera = 0xE41BA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightChimeraSelectGoods_TypeDefinitionIndex = 67885u;
#pragma pack(push, 1)
class GridFightChimeraSelectGoods : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightChimera* m_Chimera_k_u_BackingField; // 0x10
    ::RPG::Client::GridFightConsumableItemConfig* m_ConsumableConfig_k_u_BackingField; // 0x18
    ::System::UInt32 m_GoldAmount_k_u_BackingField; // 0x20
    ::FDKAFBBHPFL m_Type_k_u_BackingField; // 0x24
    ::System::UInt32 m_Param_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FDKAFBBHPFL, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE41B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FDKAFBBHPFL a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FDKAFBBHPFL, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::GridFightChimera*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE41B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::GridFightChimera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::FDKAFBBHPFL (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE41B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::FDKAFBBHPFL get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FDKAFBBHPFL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Param = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0xE41B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::System::UInt32 get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_PARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Chimera = ::RPG::Client::GridFightChimera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chimera { static constexpr ::std::uintptr_t rva = 0xE41B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chimera"; using Fn = Fn_get_Chimera; };
    ::RPG::Client::GridFightChimera* get_Chimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_CHIMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightChimera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_CHIMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConsumableConfig = ::RPG::Client::GridFightConsumableItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConsumableConfig { static constexpr ::std::uintptr_t rva = 0xE41B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConsumableConfig"; using Fn = Fn_get_ConsumableConfig; };
    ::RPG::Client::GridFightConsumableItemConfig* get_ConsumableConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_CONSUMABLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightConsumableItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_CONSUMABLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoldAmount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoldAmount { static constexpr ::std::uintptr_t rva = 0xE41B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoldAmount"; using Fn = Fn_get_GoldAmount; };
    ::System::UInt32 get_GoldAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_GOLDAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_GOLDAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChimera = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChimera { static constexpr ::std::uintptr_t rva = 0xE41B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChimera"; using Fn = Fn_get_IsChimera; };
    ::System::Boolean get_IsChimera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ISCHIMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ISCHIMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsConsumable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConsumable { static constexpr ::std::uintptr_t rva = 0xE41B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsConsumable"; using Fn = Fn_get_IsConsumable; };
    ::System::Boolean get_IsConsumable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ISCONSUMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ISCONSUMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGold = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGold { static constexpr ::std::uintptr_t rva = 0xE41B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGold"; using Fn = Fn_get_IsGold; };
    ::System::Boolean get_IsGold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ISGOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ISGOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDetail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDetail { static constexpr ::std::uintptr_t rva = 0xE41B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDetail"; using Fn = Fn_get_HasDetail; };
    ::System::Boolean get_HasDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_HASDETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_HASDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE41B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE41B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE41B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescText { static constexpr ::std::uintptr_t rva = 0xE41B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescText"; using Fn = Fn_get_DescText; };
    ::System::String* get_DescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_DESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GET_DESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDescText = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDescText { static constexpr ::std::uintptr_t rva = 0xE41BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescText"; using Fn = Fn_GetDescText; };
    ::System::String* GetDescText(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GETDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_GETDESCTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightChimeraSelectGoods* (*)(::AMFPHALPHMF*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE41A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightChimeraSelectGoods* Create(::AMFPHALPHMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightChimeraSelectGoods* (*)(::AMFPHALPHMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromChimera = ::RPG::Client::GridFightChimeraSelectGoods* (*)(::RPG::Client::GridFightChimera*, const ::MethodInfo*);
    struct Hook_CreateFromChimera { static constexpr ::std::uintptr_t rva = 0xE41BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromChimera"; using Fn = Fn_CreateFromChimera; };
    static ::RPG::Client::GridFightChimeraSelectGoods* CreateFromChimera(::RPG::Client::GridFightChimera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CREATEFROMCHIMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightChimeraSelectGoods* (*)(::RPG::Client::GridFightChimera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTGOODS_CREATEFROMCHIMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightChimeraSelectGoods) == 0x30, "GridFightChimeraSelectGoods size mismatch");
static_assert(offsetof(GridFightChimeraSelectGoods, m_Chimera_k_u_BackingField) == 0x10, "GridFightChimeraSelectGoods.m_Chimera_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChimeraSelectGoods, m_ConsumableConfig_k_u_BackingField) == 0x18, "GridFightChimeraSelectGoods.m_ConsumableConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChimeraSelectGoods, m_GoldAmount_k_u_BackingField) == 0x20, "GridFightChimeraSelectGoods.m_GoldAmount_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChimeraSelectGoods, m_Type_k_u_BackingField) == 0x24, "GridFightChimeraSelectGoods.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChimeraSelectGoods, m_Param_k_u_BackingField) == 0x28, "GridFightChimeraSelectGoods.m_Param_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
