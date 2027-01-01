#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE44A4E0)
#define RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE44A5A0)
#define RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE44A5F0)
#define RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_SKILLTYPETEXTID_OFFSET UNITYSDK_OFFSET(0xE44A660)
#define RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_SHORTDESC_OFFSET UNITYSDK_OFFSET(0xE44A6D0)
#define RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE44A790)

namespace RPG::Client {
namespace offsets {
struct GridFightElationSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68360u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE44A4E0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE44A5A0u;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE44A5F0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeTextID = 0xE44A660u;
    static constexpr ::std::uintptr_t kRva_get_ShortDesc = 0xE44A6D0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE44A790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationSkillConfig_TypeDefinitionIndex = 68360u;
#pragma pack(push, 1)
class GridFightElationSkillConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleEventSkillRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE44A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE44A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE44A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTypeTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeTextID { static constexpr ::std::uintptr_t rva = 0xE44A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTypeTextID"; using Fn = Fn_get_SkillTypeTextID; };
    ::RPG::Client::TextID get_SkillTypeTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_SKILLTYPETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_SKILLTYPETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShortDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShortDesc { static constexpr ::std::uintptr_t rva = 0xE44A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShortDesc"; using Fn = Fn_get_ShortDesc; };
    ::System::String* get_ShortDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_SHORTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_SHORTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE44A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONSKILLCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationSkillConfig) == 0x18, "GridFightElationSkillConfig size mismatch");
static_assert(offsetof(GridFightElationSkillConfig, m_Row) == 0x10, "GridFightElationSkillConfig.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
