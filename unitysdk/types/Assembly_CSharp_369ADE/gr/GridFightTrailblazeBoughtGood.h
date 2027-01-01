#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTrailblazeGoodsType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE658710)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_ISFATHEROFGOODID_OFFSET UNITYSDK_OFFSET(0xE6587E0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_GOODID_OFFSET UNITYSDK_OFFSET(0xE6588B0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_GOODID_OFFSET UNITYSDK_OFFSET(0xE6588C0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE6588D0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_SIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xE658980)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_GOODTYPE_OFFSET UNITYSDK_OFFSET(0xE658A30)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_GOODTYPE_OFFSET UNITYSDK_OFFSET(0xE658A40)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_FATHERGOODID_OFFSET UNITYSDK_OFFSET(0xE658A50)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_FATHERGOODID_OFFSET UNITYSDK_OFFSET(0xE658A60)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_ICON_OFFSET UNITYSDK_OFFSET(0xE658A70)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_ICON_OFFSET UNITYSDK_OFFSET(0xE658A80)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE658A90)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_NAME_OFFSET UNITYSDK_OFFSET(0xE658AA0)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeBoughtGood_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68471u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Icon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EffectParamList = 0x20u;
    static constexpr ::std::size_t kField_m_FatherGoodID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DescTextID = 0x30u;
    static constexpr ::std::size_t kField_m_SimpleDescTextID = 0x40u;
    static constexpr ::std::size_t kField_m_GoodType_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_GoodID_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE658710u;
    static constexpr ::std::uintptr_t kRva_IsFatherOfGoodID = 0xE6587E0u;
    static constexpr ::std::uintptr_t kRva_get_GoodID = 0xE6588B0u;
    static constexpr ::std::uintptr_t kRva_set_GoodID = 0xE6588C0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE6588D0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleDesc = 0xE658980u;
    static constexpr ::std::uintptr_t kRva_get_GoodType = 0xE658A30u;
    static constexpr ::std::uintptr_t kRva_set_GoodType = 0xE658A40u;
    static constexpr ::std::uintptr_t kRva_get_FatherGoodID = 0xE658A50u;
    static constexpr ::std::uintptr_t kRva_set_FatherGoodID = 0xE658A60u;
    static constexpr ::std::uintptr_t kRva_get_Icon = 0xE658A70u;
    static constexpr ::std::uintptr_t kRva_set_Icon = 0xE658A80u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE658A90u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xE658AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazeBoughtGood_TypeDefinitionIndex = 68471u;
#pragma pack(push, 1)
class GridFightTrailblazeBoughtGood : public ::Il2CppObject {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::String* m_Icon_k_u_BackingField; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_EffectParamList; // 0x20
    ::System::UInt32 m_FatherGoodID_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID m_DescTextID; // 0x30
    ::RPG::Client::TextID m_SimpleDescTextID; // 0x40
    ::RPG::GameCore::GridFightTrailblazeGoodsType m_GoodType_k_u_BackingField; // 0x50
    ::System::UInt32 m_GoodID_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE658710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFatherOfGoodID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFatherOfGoodID { static constexpr ::std::uintptr_t rva = 0xE6587E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFatherOfGoodID"; using Fn = Fn_IsFatherOfGoodID; };
    ::System::Boolean IsFatherOfGoodID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_ISFATHEROFGOODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_ISFATHEROFGOODID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoodID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodID { static constexpr ::std::uintptr_t rva = 0xE6588B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodID"; using Fn = Fn_get_GoodID; };
    ::System::UInt32 get_GoodID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_GOODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_GOODID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoodID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GoodID { static constexpr ::std::uintptr_t rva = 0xE6588C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoodID"; using Fn = Fn_set_GoodID; };
    ::System::Void set_GoodID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_GOODID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_GOODID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE6588D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleDesc { static constexpr ::std::uintptr_t rva = 0xE658980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleDesc"; using Fn = Fn_get_SimpleDesc; };
    ::System::String* get_SimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_SIMPLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_SIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodType = ::RPG::GameCore::GridFightTrailblazeGoodsType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodType { static constexpr ::std::uintptr_t rva = 0xE658A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodType"; using Fn = Fn_get_GoodType; };
    ::RPG::GameCore::GridFightTrailblazeGoodsType get_GoodType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_GOODTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTrailblazeGoodsType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_GOODTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoodType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTrailblazeGoodsType, const ::MethodInfo*);
    struct Hook_set_GoodType { static constexpr ::std::uintptr_t rva = 0xE658A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoodType"; using Fn = Fn_set_GoodType; };
    ::System::Void set_GoodType(::RPG::GameCore::GridFightTrailblazeGoodsType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_GOODTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTrailblazeGoodsType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_GOODTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FatherGoodID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FatherGoodID { static constexpr ::std::uintptr_t rva = 0xE658A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FatherGoodID"; using Fn = Fn_get_FatherGoodID; };
    ::System::UInt32 get_FatherGoodID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_FATHERGOODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_FATHERGOODID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FatherGoodID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FatherGoodID { static constexpr ::std::uintptr_t rva = 0xE658A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FatherGoodID"; using Fn = Fn_set_FatherGoodID; };
    ::System::Void set_FatherGoodID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_FATHERGOODID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_FATHERGOODID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon { static constexpr ::std::uintptr_t rva = 0xE658A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon"; using Fn = Fn_get_Icon; };
    ::System::String* get_Icon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_ICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_ICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Icon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Icon { static constexpr ::std::uintptr_t rva = 0xE658A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Icon"; using Fn = Fn_set_Icon; };
    ::System::Void set_Icon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_ICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_ICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE658A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xE658AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEBOUGHTGOOD_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazeBoughtGood) == 0x58, "GridFightTrailblazeBoughtGood size mismatch");
static_assert(offsetof(GridFightTrailblazeBoughtGood, m_Name_k_u_BackingField) == 0x10, "GridFightTrailblazeBoughtGood.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeBoughtGood, m_Icon_k_u_BackingField) == 0x18, "GridFightTrailblazeBoughtGood.m_Icon_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeBoughtGood, m_EffectParamList) == 0x20, "GridFightTrailblazeBoughtGood.m_EffectParamList offset mismatch");
static_assert(offsetof(GridFightTrailblazeBoughtGood, m_FatherGoodID_k_u_BackingField) == 0x28, "GridFightTrailblazeBoughtGood.m_FatherGoodID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeBoughtGood, m_DescTextID) == 0x30, "GridFightTrailblazeBoughtGood.m_DescTextID offset mismatch");
static_assert(offsetof(GridFightTrailblazeBoughtGood, m_SimpleDescTextID) == 0x40, "GridFightTrailblazeBoughtGood.m_SimpleDescTextID offset mismatch");
static_assert(offsetof(GridFightTrailblazeBoughtGood, m_GoodType_k_u_BackingField) == 0x50, "GridFightTrailblazeBoughtGood.m_GoodType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeBoughtGood, m_GoodID_k_u_BackingField) == 0x54, "GridFightTrailblazeBoughtGood.m_GoodID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
