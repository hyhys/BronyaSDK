#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightRoleSkillTagType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_CTOR_OFFSET UNITYSDK_OFFSET(0xE603590)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE605D40)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_DESC_OFFSET UNITYSDK_OFFSET(0xE605D50)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_DESCCOMPILED_OFFSET UNITYSDK_OFFSET(0xE605D60)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE605E00)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GETSKILLTAGCOLOR_OFFSET UNITYSDK_OFFSET(0xE605F80)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GETSKILLTAGTEXTID_OFFSET UNITYSDK_OFFSET(0xE606050)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE602030)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0xE606130)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xE606180)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xE606190)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xE6061A0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xE6061B0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_TAGTYPE_OFFSET UNITYSDK_OFFSET(0xE6061C0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_TAGTYPE_OFFSET UNITYSDK_OFFSET(0xE6061D0)
#define RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_NAME_B_9_0_OFFSET UNITYSDK_OFFSET(0xE6061E0)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleSkillRemark_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68032u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Activator = 0x10u;
    static constexpr ::std::size_t kField_m_Role = 0x18u;
    static constexpr ::std::size_t kField_m_TagType_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SkillType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE603590u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE605D40u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xE605D50u;
    static constexpr ::std::uintptr_t kRva_get_DescCompiled = 0xE605D60u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE605E00u;
    static constexpr ::std::uintptr_t kRva_GetSkillTagColor = 0xE605F80u;
    static constexpr ::std::uintptr_t kRva_GetSkillTagTextID = 0xE606050u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE602030u;
    static constexpr ::std::uintptr_t kRva_get_Active = 0xE606130u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xE606180u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xE606190u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xE6061A0u;
    static constexpr ::std::uintptr_t kRva_set_SkillType = 0xE6061B0u;
    static constexpr ::std::uintptr_t kRva_get_TagType = 0xE6061C0u;
    static constexpr ::std::uintptr_t kRva_set_TagType = 0xE6061D0u;
    static constexpr ::std::uintptr_t kRva__get_Name_b_u_9_0 = 0xE6061E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleSkillRemark_TypeDefinitionIndex = 68032u;
#pragma pack(push, 1)
class GridFightRoleSkillRemark : public ::Il2CppObject {
public:
    using RemarkState = ::RPG::Client::GridFightRoleSkillRemark__RemarkState;
    ::JCEBDGLJIEJ* m_Activator; // 0x10
    ::RPG::Client::GridFightRole* m_Role; // 0x18
    ::RPG::GameCore::GridFightRoleSkillTagType m_TagType_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x28
    ::RPG::GameCore::GridFightSkillType m_SkillType_k_u_BackingField; // 0x38
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleSpecSkillRemConfigRow*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE603590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightRoleSpecSkillRemConfigRow* a1, ::RPG::Client::GridFightRole* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleSpecSkillRemConfigRow*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE605D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xE605D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescCompiled = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescCompiled { static constexpr ::std::uintptr_t rva = 0xE605D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescCompiled"; using Fn = Fn_get_DescCompiled; };
    ::System::String* get_DescCompiled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_DESCCOMPILED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_DESCCOMPILED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE605E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillTagColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillTagColor { static constexpr ::std::uintptr_t rva = 0xE605F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTagColor"; using Fn = Fn_GetSkillTagColor; };
    ::UnityEngine::Color GetSkillTagColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GETSKILLTAGCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GETSKILLTAGCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSkillTagTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetSkillTagTextID { static constexpr ::std::uintptr_t rva = 0xE606050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTagTextID"; using Fn = Fn_GetSkillTagTextID; };
    ::RPG::Client::TextID GetSkillTagTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GETSKILLTAGTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GETSKILLTAGTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::GridFightRoleSkillRemark__RemarkState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE602030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::GridFightRoleSkillRemark__RemarkState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleSkillRemark__RemarkState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Active = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Active { static constexpr ::std::uintptr_t rva = 0xE606130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Active"; using Fn = Fn_get_Active; };
    ::System::Boolean get_Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_ACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_ACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xE606180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xE606190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillType = ::RPG::GameCore::GridFightSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xE6061A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::GameCore::GridFightSkillType get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightSkillType, const ::MethodInfo*);
    struct Hook_set_SkillType { static constexpr ::std::uintptr_t rva = 0xE6061B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillType"; using Fn = Fn_set_SkillType; };
    ::System::Void set_SkillType(::RPG::GameCore::GridFightSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_SKILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_SKILLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TagType = ::RPG::GameCore::GridFightRoleSkillTagType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagType { static constexpr ::std::uintptr_t rva = 0xE6061C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagType"; using Fn = Fn_get_TagType; };
    ::RPG::GameCore::GridFightRoleSkillTagType get_TagType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_TAGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightRoleSkillTagType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_TAGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleSkillTagType, const ::MethodInfo*);
    struct Hook_set_TagType { static constexpr ::std::uintptr_t rva = 0xE6061D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagType"; using Fn = Fn_set_TagType; };
    ::System::Void set_TagType(::RPG::GameCore::GridFightRoleSkillTagType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_TAGTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightRoleSkillTagType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_SET_TAGTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_Name_b_u_9_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillDetail*, const ::MethodInfo*);
    struct Hook__get_Name_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xE6061E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Name>b__9_0"; using Fn = Fn__get_Name_b_u_9_0; };
    ::System::Boolean _get_Name_b_u_9_0(::RPG::Client::GridFightRoleSkillDetail* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_NAME_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRoleSkillDetail*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESKILLREMARK_GET_NAME_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleSkillRemark) == 0x40, "GridFightRoleSkillRemark size mismatch");
static_assert(offsetof(GridFightRoleSkillRemark, m_Activator) == 0x10, "GridFightRoleSkillRemark.m_Activator offset mismatch");
static_assert(offsetof(GridFightRoleSkillRemark, m_Role) == 0x18, "GridFightRoleSkillRemark.m_Role offset mismatch");
static_assert(offsetof(GridFightRoleSkillRemark, m_TagType_k_u_BackingField) == 0x20, "GridFightRoleSkillRemark.m_TagType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleSkillRemark, m_Desc_k_u_BackingField) == 0x28, "GridFightRoleSkillRemark.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleSkillRemark, m_SkillType_k_u_BackingField) == 0x38, "GridFightRoleSkillRemark.m_SkillType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleSkillRemark, m_SkillID_k_u_BackingField) == 0x3C, "GridFightRoleSkillRemark.m_SkillID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
