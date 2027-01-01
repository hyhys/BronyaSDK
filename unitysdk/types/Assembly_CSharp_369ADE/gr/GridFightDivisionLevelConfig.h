#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE42D720)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE42D740)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE42B9F0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xE42D810)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xE42D820)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xE42D830)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONREWARDQUEST_OFFSET UNITYSDK_OFFSET(0xE42D840)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONEXTRAQUEST_OFFSET UNITYSDK_OFFSET(0xE42D850)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONEXTRAQUEST_OFFSET UNITYSDK_OFFSET(0xE42D860)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONICON_OFFSET UNITYSDK_OFFSET(0xE42D870)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONICON_OFFSET UNITYSDK_OFFSET(0xE42D880)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONSHOWPIC_OFFSET UNITYSDK_OFFSET(0xE42D890)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONSHOWPIC_OFFSET UNITYSDK_OFFSET(0xE42D8A0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONNAME_OFFSET UNITYSDK_OFFSET(0xE42D8B0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONNAME_OFFSET UNITYSDK_OFFSET(0xE42D8C0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONNAMEWITHNUM_OFFSET UNITYSDK_OFFSET(0xE42D8D0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONNAMEWITHNUM_OFFSET UNITYSDK_OFFSET(0xE42D8E0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONABBR_OFFSET UNITYSDK_OFFSET(0xE42D8F0)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONABBR_OFFSET UNITYSDK_OFFSET(0xE42D900)
#define RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_ISNEWBIEDIVISION_OFFSET UNITYSDK_OFFSET(0xE42C200)

namespace RPG::Client {
namespace offsets {
struct GridFightDivisionLevelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67258u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DivisionShowPic_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DivisionIcon_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DivisionRewardQuest_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DivisionAbbr_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DivisionLevel_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DivisionExtraQuest_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_DivisionName_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_DivisionNameWithNum_k_u_BackingField = 0x50u;
    static constexpr ::std::uint32_t kStatic_GetConfigImpl = 0xF8C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE42D720u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE42D740u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE42B9F0u;
    static constexpr ::std::uintptr_t kRva_get_DivisionLevel = 0xE42D810u;
    static constexpr ::std::uintptr_t kRva_set_DivisionLevel = 0xE42D820u;
    static constexpr ::std::uintptr_t kRva_get_DivisionRewardQuest = 0xE42D830u;
    static constexpr ::std::uintptr_t kRva_set_DivisionRewardQuest = 0xE42D840u;
    static constexpr ::std::uintptr_t kRva_get_DivisionExtraQuest = 0xE42D850u;
    static constexpr ::std::uintptr_t kRva_set_DivisionExtraQuest = 0xE42D860u;
    static constexpr ::std::uintptr_t kRva_get_DivisionIcon = 0xE42D870u;
    static constexpr ::std::uintptr_t kRva_set_DivisionIcon = 0xE42D880u;
    static constexpr ::std::uintptr_t kRva_get_DivisionShowPic = 0xE42D890u;
    static constexpr ::std::uintptr_t kRva_set_DivisionShowPic = 0xE42D8A0u;
    static constexpr ::std::uintptr_t kRva_get_DivisionName = 0xE42D8B0u;
    static constexpr ::std::uintptr_t kRva_set_DivisionName = 0xE42D8C0u;
    static constexpr ::std::uintptr_t kRva_get_DivisionNameWithNum = 0xE42D8D0u;
    static constexpr ::std::uintptr_t kRva_set_DivisionNameWithNum = 0xE42D8E0u;
    static constexpr ::std::uintptr_t kRva_get_DivisionAbbr = 0xE42D8F0u;
    static constexpr ::std::uintptr_t kRva_set_DivisionAbbr = 0xE42D900u;
    static constexpr ::std::uintptr_t kRva_get_IsNewBieDivision = 0xE42C200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDivisionLevelConfig_TypeDefinitionIndex = 67258u;
#pragma pack(push, 1)
class GridFightDivisionLevelConfig : public ::Il2CppObject {
public:
    ::System::String* m_DivisionShowPic_k_u_BackingField; // 0x10
    ::System::String* m_DivisionIcon_k_u_BackingField; // 0x18
    ::System::UInt32 m_DivisionRewardQuest_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_DivisionAbbr_k_u_BackingField; // 0x28
    ::System::UInt32 m_DivisionLevel_k_u_BackingField; // 0x38
    ::System::UInt32 m_DivisionExtraQuest_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_DivisionName_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_DivisionNameWithNum_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetConfigImpl() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightDivisionLevelConfig_TypeDefinitionIndex, 0xF8C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE42D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE42D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightDivisionLevelConfig* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE42B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightDivisionLevelConfig* GetConfig(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightDivisionLevelConfig* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_DivisionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionLevel { static constexpr ::std::uintptr_t rva = 0xE42D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionLevel"; using Fn = Fn_get_DivisionLevel; };
    ::System::UInt32 get_DivisionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DivisionLevel { static constexpr ::std::uintptr_t rva = 0xE42D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionLevel"; using Fn = Fn_set_DivisionLevel; };
    ::System::Void set_DivisionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionRewardQuest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionRewardQuest { static constexpr ::std::uintptr_t rva = 0xE42D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionRewardQuest"; using Fn = Fn_get_DivisionRewardQuest; };
    ::System::UInt32 get_DivisionRewardQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONREWARDQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONREWARDQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionRewardQuest = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DivisionRewardQuest { static constexpr ::std::uintptr_t rva = 0xE42D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionRewardQuest"; using Fn = Fn_set_DivisionRewardQuest; };
    ::System::Void set_DivisionRewardQuest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONREWARDQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONREWARDQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionExtraQuest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionExtraQuest { static constexpr ::std::uintptr_t rva = 0xE42D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionExtraQuest"; using Fn = Fn_get_DivisionExtraQuest; };
    ::System::UInt32 get_DivisionExtraQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONEXTRAQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONEXTRAQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionExtraQuest = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DivisionExtraQuest { static constexpr ::std::uintptr_t rva = 0xE42D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionExtraQuest"; using Fn = Fn_set_DivisionExtraQuest; };
    ::System::Void set_DivisionExtraQuest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONEXTRAQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONEXTRAQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionIcon { static constexpr ::std::uintptr_t rva = 0xE42D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionIcon"; using Fn = Fn_get_DivisionIcon; };
    ::System::String* get_DivisionIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DivisionIcon { static constexpr ::std::uintptr_t rva = 0xE42D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionIcon"; using Fn = Fn_set_DivisionIcon; };
    ::System::Void set_DivisionIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionShowPic = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionShowPic { static constexpr ::std::uintptr_t rva = 0xE42D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionShowPic"; using Fn = Fn_get_DivisionShowPic; };
    ::System::String* get_DivisionShowPic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONSHOWPIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONSHOWPIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionShowPic = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DivisionShowPic { static constexpr ::std::uintptr_t rva = 0xE42D8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionShowPic"; using Fn = Fn_set_DivisionShowPic; };
    ::System::Void set_DivisionShowPic(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONSHOWPIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONSHOWPIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionName { static constexpr ::std::uintptr_t rva = 0xE42D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionName"; using Fn = Fn_get_DivisionName; };
    ::RPG::Client::TextID get_DivisionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DivisionName { static constexpr ::std::uintptr_t rva = 0xE42D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionName"; using Fn = Fn_set_DivisionName; };
    ::System::Void set_DivisionName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionNameWithNum = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionNameWithNum { static constexpr ::std::uintptr_t rva = 0xE42D8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionNameWithNum"; using Fn = Fn_get_DivisionNameWithNum; };
    ::RPG::Client::TextID get_DivisionNameWithNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONNAMEWITHNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONNAMEWITHNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionNameWithNum = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DivisionNameWithNum { static constexpr ::std::uintptr_t rva = 0xE42D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionNameWithNum"; using Fn = Fn_set_DivisionNameWithNum; };
    ::System::Void set_DivisionNameWithNum(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONNAMEWITHNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONNAMEWITHNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionAbbr = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionAbbr { static constexpr ::std::uintptr_t rva = 0xE42D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionAbbr"; using Fn = Fn_get_DivisionAbbr; };
    ::RPG::Client::TextID get_DivisionAbbr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONABBR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_DIVISIONABBR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionAbbr = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DivisionAbbr { static constexpr ::std::uintptr_t rva = 0xE42D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionAbbr"; using Fn = Fn_set_DivisionAbbr; };
    ::System::Void set_DivisionAbbr(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONABBR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_SET_DIVISIONABBR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewBieDivision = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewBieDivision { static constexpr ::std::uintptr_t rva = 0xE42C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewBieDivision"; using Fn = Fn_get_IsNewBieDivision; };
    ::System::Boolean get_IsNewBieDivision(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_ISNEWBIEDIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDIVISIONLEVELCONFIG_GET_ISNEWBIEDIVISION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDivisionLevelConfig) == 0x60, "GridFightDivisionLevelConfig size mismatch");
static_assert(offsetof(GridFightDivisionLevelConfig, m_DivisionShowPic_k_u_BackingField) == 0x10, "GridFightDivisionLevelConfig.m_DivisionShowPic_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionLevelConfig, m_DivisionIcon_k_u_BackingField) == 0x18, "GridFightDivisionLevelConfig.m_DivisionIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionLevelConfig, m_DivisionRewardQuest_k_u_BackingField) == 0x20, "GridFightDivisionLevelConfig.m_DivisionRewardQuest_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionLevelConfig, m_DivisionAbbr_k_u_BackingField) == 0x28, "GridFightDivisionLevelConfig.m_DivisionAbbr_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionLevelConfig, m_DivisionLevel_k_u_BackingField) == 0x38, "GridFightDivisionLevelConfig.m_DivisionLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionLevelConfig, m_DivisionExtraQuest_k_u_BackingField) == 0x3C, "GridFightDivisionLevelConfig.m_DivisionExtraQuest_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionLevelConfig, m_DivisionName_k_u_BackingField) == 0x40, "GridFightDivisionLevelConfig.m_DivisionName_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightDivisionLevelConfig, m_DivisionNameWithNum_k_u_BackingField) == 0x50, "GridFightDivisionLevelConfig.m_DivisionNameWithNum_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
