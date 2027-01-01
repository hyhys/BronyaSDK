#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TITANATLASGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF710730)
#define RPG_CLIENT_TITANATLASGROUP_CREATE_OFFSET UNITYSDK_OFFSET(0xF7106C0)
#define RPG_CLIENT_TITANATLASGROUP_GETALLINFOS_OFFSET UNITYSDK_OFFSET(0xF710740)
#define RPG_CLIENT_TITANATLASGROUP_GETALLBASEINFOS_OFFSET UNITYSDK_OFFSET(0xF710940)
#define RPG_CLIENT_TITANATLASGROUP_GETALLUNLOCKNUM_OFFSET UNITYSDK_OFFSET(0xF710F00)
#define RPG_CLIENT_TITANATLASGROUP_GETALLNUM_OFFSET UNITYSDK_OFFSET(0xF7110F0)
#define RPG_CLIENT_TITANATLASGROUP_NEEDSHOWREDDOT_OFFSET UNITYSDK_OFFSET(0xF711150)
#define RPG_CLIENT_TITANATLASGROUP_GETRENEWABLEINFO_OFFSET UNITYSDK_OFFSET(0xF710D10)
#define RPG_CLIENT_TITANATLASGROUP_GET_ID_OFFSET UNITYSDK_OFFSET(0xF711330)
#define RPG_CLIENT_TITANATLASGROUP_SET_ID_OFFSET UNITYSDK_OFFSET(0xF711340)
#define RPG_CLIENT_TITANATLASGROUP_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF711350)
#define RPG_CLIENT_TITANATLASGROUP_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF7113B0)
#define RPG_CLIENT_TITANATLASGROUP_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF711470)
#define RPG_CLIENT_TITANATLASGROUP_GET_BGCOLOR_OFFSET UNITYSDK_OFFSET(0xF711530)
#define RPG_CLIENT_TITANATLASGROUP_GET_INFOS_OFFSET UNITYSDK_OFFSET(0xF7115D0)
#define RPG_CLIENT_TITANATLASGROUP_SET_INFOS_OFFSET UNITYSDK_OFFSET(0xF7115E0)
#define RPG_CLIENT_TITANATLASGROUP_GET_CHANGEINFOS_OFFSET UNITYSDK_OFFSET(0xF7115F0)
#define RPG_CLIENT_TITANATLASGROUP_SET_CHANGEINFOS_OFFSET UNITYSDK_OFFSET(0xF711600)

namespace RPG::Client {
namespace offsets {
struct TitanAtlasGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71289u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Infos_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChangeInfos_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF710730u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF7106C0u;
    static constexpr ::std::uintptr_t kRva_GetAllInfos = 0xF710740u;
    static constexpr ::std::uintptr_t kRva_GetAllBaseInfos = 0xF710940u;
    static constexpr ::std::uintptr_t kRva_GetAllUnlockNum = 0xF710F00u;
    static constexpr ::std::uintptr_t kRva_GetAllNum = 0xF7110F0u;
    static constexpr ::std::uintptr_t kRva_NeedShowRedDot = 0xF711150u;
    static constexpr ::std::uintptr_t kRva_GetRenewableInfo = 0xF710D10u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF711330u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF711340u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF711350u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF7113B0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF711470u;
    static constexpr ::std::uintptr_t kRva_get_BgColor = 0xF711530u;
    static constexpr ::std::uintptr_t kRva_get_Infos = 0xF7115D0u;
    static constexpr ::std::uintptr_t kRva_set_Infos = 0xF7115E0u;
    static constexpr ::std::uintptr_t kRva_get_ChangeInfos = 0xF7115F0u;
    static constexpr ::std::uintptr_t kRva_set_ChangeInfos = 0xF711600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TitanAtlasGroup_TypeDefinitionIndex = 71289u;
#pragma pack(push, 1)
class TitanAtlasGroup : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TitanAtlasGroup__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>* m_Infos_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>* m_ChangeInfos_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF710730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TitanAtlasGroup* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF7106C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TitanAtlasGroup* Create(::System::UInt32 a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>* a2, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TitanAtlasGroup* (*)(::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAllInfos = ::Il2CppList<::RPG::Client::TitanAtlasInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllInfos { static constexpr ::std::uintptr_t rva = 0xF710740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllInfos"; using Fn = Fn_GetAllInfos; };
    ::Il2CppList<::RPG::Client::TitanAtlasInfo*>* GetAllInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GETALLINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TitanAtlasInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GETALLINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllBaseInfos = ::Il2CppList<::RPG::Client::TitanAtlasInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllBaseInfos { static constexpr ::std::uintptr_t rva = 0xF710940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllBaseInfos"; using Fn = Fn_GetAllBaseInfos; };
    ::Il2CppList<::RPG::Client::TitanAtlasInfo*>* GetAllBaseInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GETALLBASEINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TitanAtlasInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GETALLBASEINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllUnlockNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllUnlockNum { static constexpr ::std::uintptr_t rva = 0xF710F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllUnlockNum"; using Fn = Fn_GetAllUnlockNum; };
    ::System::UInt32 GetAllUnlockNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GETALLUNLOCKNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GETALLUNLOCKNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNum { static constexpr ::std::uintptr_t rva = 0xF7110F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNum"; using Fn = Fn_GetAllNum; };
    ::System::UInt32 GetAllNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GETALLNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GETALLNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedShowRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedShowRedDot { static constexpr ::std::uintptr_t rva = 0xF711150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedShowRedDot"; using Fn = Fn_NeedShowRedDot; };
    ::System::Boolean NeedShowRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_NEEDSHOWREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_NEEDSHOWREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRenewableInfo = ::RPG::Client::TitanAtlasInfo* (*)(void*, ::RPG::Client::TitanAtlasInfo*, const ::MethodInfo*);
    struct Hook_GetRenewableInfo { static constexpr ::std::uintptr_t rva = 0xF710D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenewableInfo"; using Fn = Fn_GetRenewableInfo; };
    ::RPG::Client::TitanAtlasInfo* GetRenewableInfo(::RPG::Client::TitanAtlasInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GETRENEWABLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TitanAtlasInfo* (*)(void*, ::RPG::Client::TitanAtlasInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GETRENEWABLEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF711330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF711340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TitanAtlasGroupRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF711350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TitanAtlasGroupRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TitanAtlasGroupRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF7113B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF711470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgColor = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgColor { static constexpr ::std::uintptr_t rva = 0xF711530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgColor"; using Fn = Fn_get_BgColor; };
    ::System::String* get_BgColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GET_BGCOLOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GET_BGCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Infos = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Infos { static constexpr ::std::uintptr_t rva = 0xF7115D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Infos"; using Fn = Fn_get_Infos; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>* get_Infos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GET_INFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GET_INFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Infos = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>*, const ::MethodInfo*);
    struct Hook_set_Infos { static constexpr ::std::uintptr_t rva = 0xF7115E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Infos"; using Fn = Fn_set_Infos; };
    ::System::Void set_Infos(::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_SET_INFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::TitanAtlasInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_SET_INFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChangeInfos = ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChangeInfos { static constexpr ::std::uintptr_t rva = 0xF7115F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChangeInfos"; using Fn = Fn_get_ChangeInfos; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>* get_ChangeInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_GET_CHANGEINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_GET_CHANGEINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChangeInfos = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>*, const ::MethodInfo*);
    struct Hook_set_ChangeInfos { static constexpr ::std::uintptr_t rva = 0xF711600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChangeInfos"; using Fn = Fn_set_ChangeInfos; };
    ::System::Void set_ChangeInfos(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TITANATLASGROUP_SET_CHANGEINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TitanAtlasInfo*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TITANATLASGROUP_SET_CHANGEINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TitanAtlasGroup) == 0x28, "TitanAtlasGroup size mismatch");
static_assert(offsetof(TitanAtlasGroup, m_Infos_k_u_BackingField) == 0x10, "TitanAtlasGroup.m_Infos_k_u_BackingField offset mismatch");
static_assert(offsetof(TitanAtlasGroup, m_ChangeInfos_k_u_BackingField) == 0x18, "TitanAtlasGroup.m_ChangeInfos_k_u_BackingField offset mismatch");
static_assert(offsetof(TitanAtlasGroup, m_ID_k_u_BackingField) == 0x20, "TitanAtlasGroup.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
