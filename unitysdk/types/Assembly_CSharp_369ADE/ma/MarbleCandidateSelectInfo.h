#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE986A60)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xE986A70)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_GETSKILLDESCCONTENT_OFFSET UNITYSDK_OFFSET(0xE986BB0)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLESEALICONPATH_OFFSET UNITYSDK_OFFSET(0xE986EB0)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_SKILLICONPATH_OFFSET UNITYSDK_OFFSET(0xE986F00)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_SKILLLEVEL_OFFSET UNITYSDK_OFFSET(0xE986F70)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLESEALNAME_OFFSET UNITYSDK_OFFSET(0xE986FD0)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_SKILLTITLE_OFFSET UNITYSDK_OFFSET(0xE987070)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_PLAYERID_OFFSET UNITYSDK_OFFSET(0xE987130)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_PLAYERID_OFFSET UNITYSDK_OFFSET(0xE987140)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLEID_OFFSET UNITYSDK_OFFSET(0xE987150)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_MARBLEID_OFFSET UNITYSDK_OFFSET(0xE987160)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLELEVEL_OFFSET UNITYSDK_OFFSET(0xE987170)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_MARBLELEVEL_OFFSET UNITYSDK_OFFSET(0xE987180)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xE987190)
#define RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xE9871A0)

namespace RPG::Client {
namespace offsets {
struct MarbleCandidateSelectInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68929u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MarbleSealRow = 0x10u;
    static constexpr ::std::size_t kField_m_LevelRow = 0x18u;
    static constexpr ::std::size_t kField_m_NextLevelSkillRow = 0x20u;
    static constexpr ::std::size_t kField_m_MarbleLevel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PlayerId_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_EntityID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_MarbleId_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE986A60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE986A70u;
    static constexpr ::std::uintptr_t kRva_GetSkillDescContent = 0xE986BB0u;
    static constexpr ::std::uintptr_t kRva_get_MarbleSealIconPath = 0xE986EB0u;
    static constexpr ::std::uintptr_t kRva_get_SkillIconPath = 0xE986F00u;
    static constexpr ::std::uintptr_t kRva_get_SkillLevel = 0xE986F70u;
    static constexpr ::std::uintptr_t kRva_get_MarbleSealName = 0xE986FD0u;
    static constexpr ::std::uintptr_t kRva_get_SkillTitle = 0xE987070u;
    static constexpr ::std::uintptr_t kRva_get_PlayerId = 0xE987130u;
    static constexpr ::std::uintptr_t kRva_set_PlayerId = 0xE987140u;
    static constexpr ::std::uintptr_t kRva_get_MarbleId = 0xE987150u;
    static constexpr ::std::uintptr_t kRva_set_MarbleId = 0xE987160u;
    static constexpr ::std::uintptr_t kRva_get_MarbleLevel = 0xE987170u;
    static constexpr ::std::uintptr_t kRva_set_MarbleLevel = 0xE987180u;
    static constexpr ::std::uintptr_t kRva_get_EntityID = 0xE987190u;
    static constexpr ::std::uintptr_t kRva_set_EntityID = 0xE9871A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleCandidateSelectInfo_TypeDefinitionIndex = 68929u;
#pragma pack(push, 1)
class MarbleCandidateSelectInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::MarbleSealRow* m_MarbleSealRow; // 0x10
    ::RPG::GameCore::MarbleSealLevelConfigRow* m_LevelRow; // 0x18
    ::RPG::GameCore::MarbleSealSkillConfigRow* m_NextLevelSkillRow; // 0x20
    ::System::UInt32 m_MarbleLevel_k_u_BackingField; // 0x28
    ::System::UInt32 m_PlayerId_k_u_BackingField; // 0x2C
    ::System::UInt32 m_EntityID_k_u_BackingField; // 0x30
    ::System::UInt32 m_MarbleId_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE986A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MarbleCandidateSelectInfo* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE986A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MarbleCandidateSelectInfo* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleCandidateSelectInfo* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetSkillDescContent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillDescContent { static constexpr ::std::uintptr_t rva = 0xE986BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDescContent"; using Fn = Fn_GetSkillDescContent; };
    ::System::String* GetSkillDescContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_GETSKILLDESCCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_GETSKILLDESCCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MarbleSealIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarbleSealIconPath { static constexpr ::std::uintptr_t rva = 0xE986EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarbleSealIconPath"; using Fn = Fn_get_MarbleSealIconPath; };
    ::System::String* get_MarbleSealIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLESEALICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLESEALICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIconPath { static constexpr ::std::uintptr_t rva = 0xE986F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIconPath"; using Fn = Fn_get_SkillIconPath; };
    ::System::String* get_SkillIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_SKILLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_SKILLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillLevel { static constexpr ::std::uintptr_t rva = 0xE986F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillLevel"; using Fn = Fn_get_SkillLevel; };
    ::System::UInt32 get_SkillLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_SKILLLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_SKILLLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MarbleSealName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarbleSealName { static constexpr ::std::uintptr_t rva = 0xE986FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarbleSealName"; using Fn = Fn_get_MarbleSealName; };
    ::RPG::Client::TextID get_MarbleSealName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLESEALNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLESEALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTitle { static constexpr ::std::uintptr_t rva = 0xE987070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTitle"; using Fn = Fn_get_SkillTitle; };
    ::RPG::Client::TextID get_SkillTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_SKILLTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_SKILLTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerId { static constexpr ::std::uintptr_t rva = 0xE987130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerId"; using Fn = Fn_get_PlayerId; };
    ::System::UInt32 get_PlayerId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_PLAYERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_PLAYERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlayerId { static constexpr ::std::uintptr_t rva = 0xE987140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerId"; using Fn = Fn_set_PlayerId; };
    ::System::Void set_PlayerId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_PLAYERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_PLAYERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarbleId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarbleId { static constexpr ::std::uintptr_t rva = 0xE987150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarbleId"; using Fn = Fn_get_MarbleId; };
    ::System::UInt32 get_MarbleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarbleId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MarbleId { static constexpr ::std::uintptr_t rva = 0xE987160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarbleId"; using Fn = Fn_set_MarbleId; };
    ::System::Void set_MarbleId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_MARBLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_MARBLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MarbleLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MarbleLevel { static constexpr ::std::uintptr_t rva = 0xE987170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MarbleLevel"; using Fn = Fn_get_MarbleLevel; };
    ::System::UInt32 get_MarbleLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_MARBLELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MarbleLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MarbleLevel { static constexpr ::std::uintptr_t rva = 0xE987180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MarbleLevel"; using Fn = Fn_set_MarbleLevel; };
    ::System::Void set_MarbleLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_MARBLELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_MARBLELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityID { static constexpr ::std::uintptr_t rva = 0xE987190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityID"; using Fn = Fn_get_EntityID; };
    ::System::UInt32 get_EntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_ENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_GET_ENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntityID { static constexpr ::std::uintptr_t rva = 0xE9871A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityID"; using Fn = Fn_set_EntityID; };
    ::System::Void set_EntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_ENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLECANDIDATESELECTINFO_SET_ENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleCandidateSelectInfo) == 0x38, "MarbleCandidateSelectInfo size mismatch");
static_assert(offsetof(MarbleCandidateSelectInfo, m_MarbleSealRow) == 0x10, "MarbleCandidateSelectInfo.m_MarbleSealRow offset mismatch");
static_assert(offsetof(MarbleCandidateSelectInfo, m_LevelRow) == 0x18, "MarbleCandidateSelectInfo.m_LevelRow offset mismatch");
static_assert(offsetof(MarbleCandidateSelectInfo, m_NextLevelSkillRow) == 0x20, "MarbleCandidateSelectInfo.m_NextLevelSkillRow offset mismatch");
static_assert(offsetof(MarbleCandidateSelectInfo, m_MarbleLevel_k_u_BackingField) == 0x28, "MarbleCandidateSelectInfo.m_MarbleLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleCandidateSelectInfo, m_PlayerId_k_u_BackingField) == 0x2C, "MarbleCandidateSelectInfo.m_PlayerId_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleCandidateSelectInfo, m_EntityID_k_u_BackingField) == 0x30, "MarbleCandidateSelectInfo.m_EntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleCandidateSelectInfo, m_MarbleId_k_u_BackingField) == 0x34, "MarbleCandidateSelectInfo.m_MarbleId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
