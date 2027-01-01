#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTrailblazeGoodsType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE657E50)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_ID_OFFSET UNITYSDK_OFFSET(0xE65C2E0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE65C2F0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_GOODINDEX_OFFSET UNITYSDK_OFFSET(0xE65C300)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_COST_OFFSET UNITYSDK_OFFSET(0xE65C310)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_COST_OFFSET UNITYSDK_OFFSET(0xE65C320)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE65C330)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE65C340)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE65C350)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_DESC_OFFSET UNITYSDK_OFFSET(0xE65C360)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_GOODNAME_OFFSET UNITYSDK_OFFSET(0xE65C370)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_GOODNAME_OFFSET UNITYSDK_OFFSET(0xE65C380)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xE65C390)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xE65C3A0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_EFFECTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE65C3B0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_EFFECTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE65C3C0)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeGood_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68473u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_EffectParamList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_u_u_ParamList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_GoodIndex_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Cost_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_GoodName_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE657E50u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE65C2E0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE65C2F0u;
    static constexpr ::std::uintptr_t kRva_get_GoodIndex = 0xE65C300u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xE65C310u;
    static constexpr ::std::uintptr_t kRva_set_Cost = 0xE65C320u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE65C330u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE65C340u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE65C350u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xE65C360u;
    static constexpr ::std::uintptr_t kRva_get_GoodName = 0xE65C370u;
    static constexpr ::std::uintptr_t kRva_set_GoodName = 0xE65C380u;
    static constexpr ::std::uintptr_t kRva_get_u_ParamList = 0xE65C390u;
    static constexpr ::std::uintptr_t kRva_set_u_ParamList = 0xE65C3A0u;
    static constexpr ::std::uintptr_t kRva_get_u_EffectParamList = 0xE65C3B0u;
    static constexpr ::std::uintptr_t kRva_set_u_EffectParamList = 0xE65C3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazeGood_TypeDefinitionIndex = 68473u;
#pragma pack(push, 1)
class GridFightTrailblazeGood : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* u_u_EffectParamList_k_u_BackingField; // 0x10
    ::Il2CppArray<::System::UInt32>* u_u_ParamList_k_u_BackingField; // 0x18
    ::System::String* m_IconPath_k_u_BackingField; // 0x20
    ::System::String* m_Desc_k_u_BackingField; // 0x28
    ::System::Int32 m_GoodIndex_k_u_BackingField; // 0x30
    ::RPG::GameCore::GridFightTrailblazeGoodsType m_Type_k_u_BackingField; // 0x34
    ::System::UInt32 m_Cost_k_u_BackingField; // 0x38
    ::System::UInt32 m_ID_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_GoodName_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE657E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AMNAMDLMADK* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMNAMDLMADK*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE65C2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::GridFightTrailblazeGoodsType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE65C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::GridFightTrailblazeGoodsType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTrailblazeGoodsType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodIndex { static constexpr ::std::uintptr_t rva = 0xE65C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodIndex"; using Fn = Fn_get_GoodIndex; };
    ::System::Int32 get_GoodIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_GOODINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_GOODINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xE65C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::UInt32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Cost { static constexpr ::std::uintptr_t rva = 0xE65C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cost"; using Fn = Fn_set_Cost; };
    ::System::Void set_Cost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_COST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_COST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE65C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE65C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE65C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xE65C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoodName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodName { static constexpr ::std::uintptr_t rva = 0xE65C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodName"; using Fn = Fn_get_GoodName; };
    ::RPG::Client::TextID get_GoodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_GOODNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_GOODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoodName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_GoodName { static constexpr ::std::uintptr_t rva = 0xE65C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoodName"; using Fn = Fn_set_GoodName; };
    ::System::Void set_GoodName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_GOODNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_GOODNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ParamList { static constexpr ::std::uintptr_t rva = 0xE65C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ParamList"; using Fn = Fn_get_u_ParamList; };
    ::Il2CppArray<::System::UInt32>* get_u_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_ParamList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_u_ParamList { static constexpr ::std::uintptr_t rva = 0xE65C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__ParamList"; using Fn = Fn_set_u_ParamList; };
    ::System::Void set_u_ParamList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_EffectParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EffectParamList { static constexpr ::std::uintptr_t rva = 0xE65C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EffectParamList"; using Fn = Fn_get_u_EffectParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_u_EffectParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_EFFECTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_GET_EFFECTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_u_EffectParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_u_EffectParamList { static constexpr ::std::uintptr_t rva = 0xE65C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set__EffectParamList"; using Fn = Fn_set_u_EffectParamList; };
    ::System::Void set_u_EffectParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_EFFECTPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEGOOD_SET_EFFECTPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazeGood) == 0x50, "GridFightTrailblazeGood size mismatch");
static_assert(offsetof(GridFightTrailblazeGood, u_u_EffectParamList_k_u_BackingField) == 0x10, "GridFightTrailblazeGood.u_u_EffectParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeGood, u_u_ParamList_k_u_BackingField) == 0x18, "GridFightTrailblazeGood.u_u_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeGood, m_IconPath_k_u_BackingField) == 0x20, "GridFightTrailblazeGood.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeGood, m_Desc_k_u_BackingField) == 0x28, "GridFightTrailblazeGood.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeGood, m_GoodIndex_k_u_BackingField) == 0x30, "GridFightTrailblazeGood.m_GoodIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeGood, m_Type_k_u_BackingField) == 0x34, "GridFightTrailblazeGood.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeGood, m_Cost_k_u_BackingField) == 0x38, "GridFightTrailblazeGood.m_Cost_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeGood, m_ID_k_u_BackingField) == 0x3C, "GridFightTrailblazeGood.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeGood, m_GoodName_k_u_BackingField) == 0x40, "GridFightTrailblazeGood.m_GoodName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
