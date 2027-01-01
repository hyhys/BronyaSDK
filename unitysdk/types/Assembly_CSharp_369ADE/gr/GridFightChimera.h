#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTCHIMERA_CTOR_OFFSET UNITYSDK_OFFSET(0xE419110)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE4193E0)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_STAR_OFFSET UNITYSDK_OFFSET(0xE4193F0)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_UNIQUEID_OFFSET UNITYSDK_OFFSET(0xE419400)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_MAXSTAR_OFFSET UNITYSDK_OFFSET(0xE419410)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_DISPLAYSTAR_OFFSET UNITYSDK_OFFSET(0xE419420)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE419470)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE4194E0)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE419560)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ROLEDESC_OFFSET UNITYSDK_OFFSET(0xE4195E0)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_FUNDESC_OFFSET UNITYSDK_OFFSET(0xE419660)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_EFFECTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE4196E0)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ASSOCIATEDROLEID_OFFSET UNITYSDK_OFFSET(0xE419740)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ASSOCIATEDROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE419790)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_LIMIT_OFFSET UNITYSDK_OFFSET(0xE419950)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_DESCTEXT_OFFSET UNITYSDK_OFFSET(0xE4199A0)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GETDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE419B10)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ROLEDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE419D70)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_FUNDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE419EE0)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xE41A010)
#define RPG_CLIENT_GRIDFIGHTCHIMERA_COMPUTEMAXSTAR_OFFSET UNITYSDK_OFFSET(0xE419160)

namespace RPG::Client {
namespace offsets {
struct GridFightChimera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68344u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MaxStar_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_UniqueId_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE419110u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE4193E0u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xE4193F0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueId = 0xE419400u;
    static constexpr ::std::uintptr_t kRva_get_MaxStar = 0xE419410u;
    static constexpr ::std::uintptr_t kRva_get_DisplayStar = 0xE419420u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE419470u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE4194E0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE419560u;
    static constexpr ::std::uintptr_t kRva_get_RoleDesc = 0xE4195E0u;
    static constexpr ::std::uintptr_t kRva_get_FunDesc = 0xE419660u;
    static constexpr ::std::uintptr_t kRva_get_EffectParamList = 0xE4196E0u;
    static constexpr ::std::uintptr_t kRva_get_AssociatedRoleID = 0xE419740u;
    static constexpr ::std::uintptr_t kRva_get_AssociatedRoleConfig = 0xE419790u;
    static constexpr ::std::uintptr_t kRva_get_Limit = 0xE419950u;
    static constexpr ::std::uintptr_t kRva_get_DescText = 0xE4199A0u;
    static constexpr ::std::uintptr_t kRva_GetDescText = 0xE419B10u;
    static constexpr ::std::uintptr_t kRva_get_RoleDescText = 0xE419D70u;
    static constexpr ::std::uintptr_t kRva_get_FunDescText = 0xE419EE0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xE41A010u;
    static constexpr ::std::uintptr_t kRva_m_ComputeMaxStar = 0xE419160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightChimera_TypeDefinitionIndex = 68344u;
#pragma pack(push, 1)
class GridFightChimera : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightChimeraInfoConfigRow* m_Row; // 0x10
    ::System::UInt32 m_Star_k_u_BackingField; // 0x18
    ::System::UInt32 m_MaxStar_k_u_BackingField; // 0x1C
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::UInt32 m_UniqueId_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE419110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE4193E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xE4193F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueId { static constexpr ::std::uintptr_t rva = 0xE419400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueId"; using Fn = Fn_get_UniqueId; };
    ::System::UInt32 get_UniqueId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_UNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_UNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxStar = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStar { static constexpr ::std::uintptr_t rva = 0xE419410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStar"; using Fn = Fn_get_MaxStar; };
    ::System::UInt32 get_MaxStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_MAXSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_MAXSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayStar = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayStar { static constexpr ::std::uintptr_t rva = 0xE419420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayStar"; using Fn = Fn_get_DisplayStar; };
    ::System::UInt32 get_DisplayStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_DISPLAYSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_DISPLAYSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE419470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE4194E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE419560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleDesc { static constexpr ::std::uintptr_t rva = 0xE4195E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleDesc"; using Fn = Fn_get_RoleDesc; };
    ::RPG::Client::TextID get_RoleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ROLEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ROLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FunDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunDesc { static constexpr ::std::uintptr_t rva = 0xE419660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FunDesc"; using Fn = Fn_get_FunDesc; };
    ::RPG::Client::TextID get_FunDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_FUNDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_FUNDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectParamList { static constexpr ::std::uintptr_t rva = 0xE4196E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectParamList"; using Fn = Fn_get_EffectParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_EffectParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_EFFECTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_EFFECTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssociatedRoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssociatedRoleID { static constexpr ::std::uintptr_t rva = 0xE419740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssociatedRoleID"; using Fn = Fn_get_AssociatedRoleID; };
    ::System::UInt32 get_AssociatedRoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ASSOCIATEDROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ASSOCIATEDROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssociatedRoleConfig = ::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssociatedRoleConfig { static constexpr ::std::uintptr_t rva = 0xE419790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssociatedRoleConfig"; using Fn = Fn_get_AssociatedRoleConfig; };
    ::RPG::Client::GridFightRoleConfig* get_AssociatedRoleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ASSOCIATEDROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ASSOCIATEDROLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Limit = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Limit { static constexpr ::std::uintptr_t rva = 0xE419950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Limit"; using Fn = Fn_get_Limit; };
    ::System::UInt32 get_Limit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_LIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_LIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescText { static constexpr ::std::uintptr_t rva = 0xE4199A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescText"; using Fn = Fn_get_DescText; };
    ::System::String* get_DescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_DESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_DESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDescText = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDescText { static constexpr ::std::uintptr_t rva = 0xE419B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescText"; using Fn = Fn_GetDescText; };
    ::System::String* GetDescText(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GETDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GETDESCTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoleDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleDescText { static constexpr ::std::uintptr_t rva = 0xE419D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleDescText"; using Fn = Fn_get_RoleDescText; };
    ::System::String* get_RoleDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ROLEDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ROLEDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FunDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FunDescText { static constexpr ::std::uintptr_t rva = 0xE419EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FunDescText"; using Fn = Fn_get_FunDescText; };
    ::System::String* get_FunDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_FUNDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_FUNDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xE41A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeMaxStar = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ComputeMaxStar { static constexpr ::std::uintptr_t rva = 0xE419160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeMaxStar"; using Fn = Fn_m_ComputeMaxStar; };
    static ::System::UInt32 m_ComputeMaxStar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERA_COMPUTEMAXSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERA_COMPUTEMAXSTAR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightChimera) == 0x28, "GridFightChimera size mismatch");
static_assert(offsetof(GridFightChimera, m_Row) == 0x10, "GridFightChimera.m_Row offset mismatch");
static_assert(offsetof(GridFightChimera, m_Star_k_u_BackingField) == 0x18, "GridFightChimera.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChimera, m_MaxStar_k_u_BackingField) == 0x1C, "GridFightChimera.m_MaxStar_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChimera, m_ID_k_u_BackingField) == 0x20, "GridFightChimera.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChimera, m_UniqueId_k_u_BackingField) == 0x24, "GridFightChimera.m_UniqueId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
