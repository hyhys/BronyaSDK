#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SKILLTREECHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xF5074C0)
#define RPG_CLIENT_SKILLTREECHANGE_GET_BEFOREPOINT_OFFSET UNITYSDK_OFFSET(0xF507530)
#define RPG_CLIENT_SKILLTREECHANGE_GET_AFTERPOINT_OFFSET UNITYSDK_OFFSET(0xF507580)
#define RPG_CLIENT_SKILLTREECHANGE_GET_BEFORESKILL_OFFSET UNITYSDK_OFFSET(0xF5075D0)
#define RPG_CLIENT_SKILLTREECHANGE_GET_AFTERSKILL_OFFSET UNITYSDK_OFFSET(0xF507620)
#define RPG_CLIENT_SKILLTREECHANGE_GET_BEFORESUBSKILLS_OFFSET UNITYSDK_OFFSET(0xF507670)
#define RPG_CLIENT_SKILLTREECHANGE_GET_AFTERSUBSKILLS_OFFSET UNITYSDK_OFFSET(0xF5076C0)
#define RPG_CLIENT_SKILLTREECHANGE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF507710)
#define RPG_CLIENT_SKILLTREECHANGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF507950)
#define RPG_CLIENT_SKILLTREECHANGE_GET_HASSIMPLEDESC_OFFSET UNITYSDK_OFFSET(0xF507BF0)
#define RPG_CLIENT_SKILLTREECHANGE_GET_POINTDESCBEFORE_OFFSET UNITYSDK_OFFSET(0xF507DB0)
#define RPG_CLIENT_SKILLTREECHANGE_GET_POINTDESCAFTER_OFFSET UNITYSDK_OFFSET(0xF507F70)
#define RPG_CLIENT_SKILLTREECHANGE_GET_POINTSIMPLEDESCBEFORE_OFFSET UNITYSDK_OFFSET(0xF508130)
#define RPG_CLIENT_SKILLTREECHANGE_GET_POINTSIMPLEDESCAFTER_OFFSET UNITYSDK_OFFSET(0xF5081D0)
#define RPG_CLIENT_SKILLTREECHANGE_GETSKILLDESC_OFFSET UNITYSDK_OFFSET(0xF508270)
#define RPG_CLIENT_SKILLTREECHANGE_GETENHANCEDSKILLROWID_OFFSET UNITYSDK_OFFSET(0xF508470)
#define RPG_CLIENT_SKILLTREECHANGE_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0xF508710)
#define RPG_CLIENT_SKILLTREECHANGE_GETCOMMENTS_OFFSET UNITYSDK_OFFSET(0xF5088D0)

namespace RPG::Client {
namespace offsets {
struct SkillTreeChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65083u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Before = 0x10u;
    static constexpr ::std::size_t kField_After = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5074C0u;
    static constexpr ::std::uintptr_t kRva_get_BeforePoint = 0xF507530u;
    static constexpr ::std::uintptr_t kRva_get_AfterPoint = 0xF507580u;
    static constexpr ::std::uintptr_t kRva_get_BeforeSkill = 0xF5075D0u;
    static constexpr ::std::uintptr_t kRva_get_AfterSkill = 0xF507620u;
    static constexpr ::std::uintptr_t kRva_get_BeforeSubSkills = 0xF507670u;
    static constexpr ::std::uintptr_t kRva_get_AfterSubSkills = 0xF5076C0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF507710u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF507950u;
    static constexpr ::std::uintptr_t kRva_get_HasSimpleDesc = 0xF507BF0u;
    static constexpr ::std::uintptr_t kRva_get_PointDescBefore = 0xF507DB0u;
    static constexpr ::std::uintptr_t kRva_get_PointDescAfter = 0xF507F70u;
    static constexpr ::std::uintptr_t kRva_get_PointSimpleDescBefore = 0xF508130u;
    static constexpr ::std::uintptr_t kRva_get_PointSimpleDescAfter = 0xF5081D0u;
    static constexpr ::std::uintptr_t kRva_GetSkillDesc = 0xF508270u;
    static constexpr ::std::uintptr_t kRva_m_GetEnhancedSkillRowID = 0xF508470u;
    static constexpr ::std::uintptr_t kRva_get_TypeName = 0xF508710u;
    static constexpr ::std::uintptr_t kRva_GetComments = 0xF5088D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillTreeChange_TypeDefinitionIndex = 65083u;
#pragma pack(push, 1)
class SkillTreeChange : public ::Il2CppObject {
public:
    using SkillTreeChangeInfo = ::RPG::Client::SkillTreeChange__SkillTreeChangeInfo;
    ::RPG::Client::SkillTreeChange__SkillTreeChangeInfo* Before; // 0x10
    ::RPG::Client::SkillTreeChange__SkillTreeChangeInfo* After; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5074C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::AvatarSkillTreeRow* a1, ::RPG::GameCore::AvatarSkillTreeRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AvatarSkillTreeRow*, ::RPG::GameCore::AvatarSkillTreeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BeforePoint = ::RPG::GameCore::AvatarSkillTreeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeforePoint { static constexpr ::std::uintptr_t rva = 0xF507530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeforePoint"; using Fn = Fn_get_BeforePoint; };
    ::RPG::GameCore::AvatarSkillTreeRow* get_BeforePoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_BEFOREPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkillTreeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_BEFOREPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AfterPoint = ::RPG::GameCore::AvatarSkillTreeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AfterPoint { static constexpr ::std::uintptr_t rva = 0xF507580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AfterPoint"; using Fn = Fn_get_AfterPoint; };
    ::RPG::GameCore::AvatarSkillTreeRow* get_AfterPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_AFTERPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkillTreeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_AFTERPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeforeSkill = ::RPG::GameCore::AvatarSkillRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeforeSkill { static constexpr ::std::uintptr_t rva = 0xF5075D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeforeSkill"; using Fn = Fn_get_BeforeSkill; };
    ::RPG::GameCore::AvatarSkillRow* get_BeforeSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_BEFORESKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkillRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_BEFORESKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AfterSkill = ::RPG::GameCore::AvatarSkillRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AfterSkill { static constexpr ::std::uintptr_t rva = 0xF507620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AfterSkill"; using Fn = Fn_get_AfterSkill; };
    ::RPG::GameCore::AvatarSkillRow* get_AfterSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_AFTERSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarSkillRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_AFTERSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeforeSubSkills = ::Il2CppList<::RPG::GameCore::AvatarSkillRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeforeSubSkills { static constexpr ::std::uintptr_t rva = 0xF507670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeforeSubSkills"; using Fn = Fn_get_BeforeSubSkills; };
    ::Il2CppList<::RPG::GameCore::AvatarSkillRow*>* get_BeforeSubSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_BEFORESUBSKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AvatarSkillRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_BEFORESUBSKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AfterSubSkills = ::Il2CppList<::RPG::GameCore::AvatarSkillRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AfterSubSkills { static constexpr ::std::uintptr_t rva = 0xF5076C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AfterSubSkills"; using Fn = Fn_get_AfterSubSkills; };
    ::Il2CppList<::RPG::GameCore::AvatarSkillRow*>* get_AfterSubSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_AFTERSUBSKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::AvatarSkillRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_AFTERSUBSKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF507710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF507950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSimpleDesc = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSimpleDesc { static constexpr ::std::uintptr_t rva = 0xF507BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSimpleDesc"; using Fn = Fn_get_HasSimpleDesc; };
    ::System::Boolean get_HasSimpleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_HASSIMPLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_HASSIMPLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PointDescBefore = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointDescBefore { static constexpr ::std::uintptr_t rva = 0xF507DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointDescBefore"; using Fn = Fn_get_PointDescBefore; };
    ::RPG::Client::TextID get_PointDescBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_POINTDESCBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_POINTDESCBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PointDescAfter = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointDescAfter { static constexpr ::std::uintptr_t rva = 0xF507F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointDescAfter"; using Fn = Fn_get_PointDescAfter; };
    ::RPG::Client::TextID get_PointDescAfter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_POINTDESCAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_POINTDESCAFTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PointSimpleDescBefore = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointSimpleDescBefore { static constexpr ::std::uintptr_t rva = 0xF508130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointSimpleDescBefore"; using Fn = Fn_get_PointSimpleDescBefore; };
    ::RPG::Client::TextID get_PointSimpleDescBefore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_POINTSIMPLEDESCBEFORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_POINTSIMPLEDESCBEFORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PointSimpleDescAfter = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointSimpleDescAfter { static constexpr ::std::uintptr_t rva = 0xF5081D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointSimpleDescAfter"; using Fn = Fn_get_PointSimpleDescAfter; };
    ::RPG::Client::TextID get_PointSimpleDescAfter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_POINTSIMPLEDESCAFTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_POINTSIMPLEDESCAFTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillDesc = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::AvatarSkillRow*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSkillDesc { static constexpr ::std::uintptr_t rva = 0xF508270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillDesc"; using Fn = Fn_GetSkillDesc; };
    ::RPG::Client::TextID GetSkillDesc(::RPG::GameCore::AvatarSkillRow* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GETSKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::AvatarSkillRow*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GETSKILLDESC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetEnhancedSkillRowID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetEnhancedSkillRowID { static constexpr ::std::uintptr_t rva = 0xF508470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEnhancedSkillRowID"; using Fn = Fn_m_GetEnhancedSkillRowID; };
    ::System::UInt32 m_GetEnhancedSkillRowID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GETENHANCEDSKILLROWID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GETENHANCEDSKILLROWID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TypeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeName { static constexpr ::std::uintptr_t rva = 0xF508710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeName"; using Fn = Fn_get_TypeName; };
    ::RPG::Client::TextID get_TypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GET_TYPENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GET_TYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComments = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComments { static constexpr ::std::uintptr_t rva = 0xF5088D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComments"; using Fn = Fn_GetComments; };
    ::Il2CppList<::RPG::Client::TextID>* GetComments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKILLTREECHANGE_GETCOMMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKILLTREECHANGE_GETCOMMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillTreeChange) == 0x20, "SkillTreeChange size mismatch");
static_assert(offsetof(SkillTreeChange, Before) == 0x10, "SkillTreeChange.Before offset mismatch");
static_assert(offsetof(SkillTreeChange, After) == 0x18, "SkillTreeChange.After offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
