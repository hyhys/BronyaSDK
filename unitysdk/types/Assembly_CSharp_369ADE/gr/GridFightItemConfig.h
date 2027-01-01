#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F9590)
#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE4F9520)
#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE4F9670)
#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE4F9680)
#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0xE4F9690)
#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0xE4F96A0)
#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE4F96B0)
#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE4F96C0)
#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE4F96D0)
#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE4F96E0)
#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ITEMPRIORITY_OFFSET UNITYSDK_OFFSET(0xE4F96F0)
#define RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ITEMPRIORITY_OFFSET UNITYSDK_OFFSET(0xE4F9700)

namespace RPG::Client {
namespace offsets {
struct GridFightItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67248u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SmallIconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ItemName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ItemPriority_k_u_BackingField = 0x34u;
    static constexpr ::std::uint32_t kStatic_GetItemConfigImpl = 0xDD00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F9590u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE4F9520u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xE4F9670u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xE4F9680u;
    static constexpr ::std::uintptr_t kRva_get_ItemName = 0xE4F9690u;
    static constexpr ::std::uintptr_t kRva_set_ItemName = 0xE4F96A0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE4F96B0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xE4F96C0u;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xE4F96D0u;
    static constexpr ::std::uintptr_t kRva_set_SmallIconPath = 0xE4F96E0u;
    static constexpr ::std::uintptr_t kRva_get_ItemPriority = 0xE4F96F0u;
    static constexpr ::std::uintptr_t kRva_set_ItemPriority = 0xE4F9700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightItemConfig_TypeDefinitionIndex = 67248u;
#pragma pack(push, 1)
class GridFightItemConfig : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::String* m_SmallIconPath_k_u_BackingField; // 0x18
    ::RPG::Client::TextID m_ItemName_k_u_BackingField; // 0x20
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x30
    ::System::Int32 m_ItemPriority_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetItemConfigImpl() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightItemConfig_TypeDefinitionIndex, 0xDD00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightItemConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE4F9520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightItemConfig* GetConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xE4F9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xE4F9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemName { static constexpr ::std::uintptr_t rva = 0xE4F9690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemName"; using Fn = Fn_get_ItemName; };
    ::RPG::Client::TextID get_ItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ITEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ItemName { static constexpr ::std::uintptr_t rva = 0xE4F96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemName"; using Fn = Fn_set_ItemName; };
    ::System::Void set_ItemName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ITEMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ITEMNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE4F96B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xE4F96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xE4F96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SmallIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xE4F96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SmallIconPath"; using Fn = Fn_set_SmallIconPath; };
    ::System::Void set_SmallIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_SMALLICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_SMALLICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemPriority { static constexpr ::std::uintptr_t rva = 0xE4F96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemPriority"; using Fn = Fn_get_ItemPriority; };
    ::System::Int32 get_ItemPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ITEMPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_GET_ITEMPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemPriority = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ItemPriority { static constexpr ::std::uintptr_t rva = 0xE4F9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemPriority"; using Fn = Fn_set_ItemPriority; };
    ::System::Void set_ItemPriority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ITEMPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTITEMCONFIG_SET_ITEMPRIORITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightItemConfig) == 0x38, "GridFightItemConfig size mismatch");
static_assert(offsetof(GridFightItemConfig, m_IconPath_k_u_BackingField) == 0x10, "GridFightItemConfig.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightItemConfig, m_SmallIconPath_k_u_BackingField) == 0x18, "GridFightItemConfig.m_SmallIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightItemConfig, m_ItemName_k_u_BackingField) == 0x20, "GridFightItemConfig.m_ItemName_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightItemConfig, m_ItemID_k_u_BackingField) == 0x30, "GridFightItemConfig.m_ItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightItemConfig, m_ItemPriority_k_u_BackingField) == 0x34, "GridFightItemConfig.m_ItemPriority_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
