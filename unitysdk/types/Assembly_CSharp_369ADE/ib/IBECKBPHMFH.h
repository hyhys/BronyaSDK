#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChenLingFesItemRare.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define IBECKBPHMFH_CTOR_OFFSET UNITYSDK_OFFSET(0x17919D70)
#define IBECKBPHMFH_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0x17919C70)
#define IBECKBPHMFH_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x17919E00)
#define IBECKBPHMFH_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x17919E10)
#define IBECKBPHMFH_GET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0x17919E20)
#define IBECKBPHMFH_SET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0x17919E30)
#define IBECKBPHMFH_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0x17919E40)
#define IBECKBPHMFH_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0x17919E50)
#define IBECKBPHMFH_GET_ITEMDESC_OFFSET UNITYSDK_OFFSET(0x17919E60)
#define IBECKBPHMFH_SET_ITEMDESC_OFFSET UNITYSDK_OFFSET(0x17919E70)
#define IBECKBPHMFH_GET_RARE_OFFSET UNITYSDK_OFFSET(0x17919E80)
#define IBECKBPHMFH_SET_RARE_OFFSET UNITYSDK_OFFSET(0x17919E90)
#define IBECKBPHMFH_GET_TAGLIST_OFFSET UNITYSDK_OFFSET(0x17919EA0)
#define IBECKBPHMFH_SET_TAGLIST_OFFSET UNITYSDK_OFFSET(0x17919EB0)
#define IBECKBPHMFH_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17919EC0)
#define IBECKBPHMFH_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17919ED0)
#define IBECKBPHMFH_GET_LOGICJSONPATH_OFFSET UNITYSDK_OFFSET(0x17919EE0)
#define IBECKBPHMFH_SET_LOGICJSONPATH_OFFSET UNITYSDK_OFFSET(0x17919EF0)
#define IBECKBPHMFH_GET_VIEWJSONPATH_OFFSET UNITYSDK_OFFSET(0x17919F00)
#define IBECKBPHMFH_SET_VIEWJSONPATH_OFFSET UNITYSDK_OFFSET(0x17919F10)

namespace offsets {
struct IBECKBPHMFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86727u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ViewJsonPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TagList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_LogicJsonPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ItemDesc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Rare_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_ItemName_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17919D70u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0x17919C70u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0x17919E00u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0x17919E10u;
    static constexpr ::std::uintptr_t kRva_get_ItemName = 0x17919E20u;
    static constexpr ::std::uintptr_t kRva_set_ItemName = 0x17919E30u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0x17919E40u;
    static constexpr ::std::uintptr_t kRva_set_ParamList = 0x17919E50u;
    static constexpr ::std::uintptr_t kRva_get_ItemDesc = 0x17919E60u;
    static constexpr ::std::uintptr_t kRva_set_ItemDesc = 0x17919E70u;
    static constexpr ::std::uintptr_t kRva_get_Rare = 0x17919E80u;
    static constexpr ::std::uintptr_t kRva_set_Rare = 0x17919E90u;
    static constexpr ::std::uintptr_t kRva_get_TagList = 0x17919EA0u;
    static constexpr ::std::uintptr_t kRva_set_TagList = 0x17919EB0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x17919EC0u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x17919ED0u;
    static constexpr ::std::uintptr_t kRva_get_LogicJsonPath = 0x17919EE0u;
    static constexpr ::std::uintptr_t kRva_set_LogicJsonPath = 0x17919EF0u;
    static constexpr ::std::uintptr_t kRva_get_ViewJsonPath = 0x17919F00u;
    static constexpr ::std::uintptr_t kRva_set_ViewJsonPath = 0x17919F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBECKBPHMFH_TypeDefinitionIndex = 86727u;
#pragma pack(push, 1)
class IBECKBPHMFH : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::String* m_ViewJsonPath_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::Int32>* m_ParamList_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::UInt32>* m_TagList_k_u_BackingField; // 0x28
    ::System::String* m_LogicJsonPath_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_ItemDesc_k_u_BackingField; // 0x38
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x48
    ::RPG::GameCore::ChenLingFesItemRare m_Rare_k_u_BackingField; // 0x4C
    ::RPG::Client::TextID m_ItemName_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17919D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::IBECKBPHMFH* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0x17919C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::IBECKBPHMFH* ACMKLFOMPFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IBECKBPHMFH* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0x17919E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0x17919E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemName { static constexpr ::std::uintptr_t rva = 0x17919E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemName"; using Fn = Fn_get_ItemName; };
    ::RPG::Client::TextID get_ItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_GET_ITEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_GET_ITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ItemName { static constexpr ::std::uintptr_t rva = 0x17919E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemName"; using Fn = Fn_set_ItemName; };
    ::System::Void set_ItemName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_SET_ITEMNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_SET_ITEMNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0x17919E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::System::Int32>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParamList = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_ParamList { static constexpr ::std::uintptr_t rva = 0x17919E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParamList"; using Fn = Fn_set_ParamList; };
    ::System::Void set_ParamList(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_SET_PARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_SET_PARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemDesc { static constexpr ::std::uintptr_t rva = 0x17919E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemDesc"; using Fn = Fn_get_ItemDesc; };
    ::RPG::Client::TextID get_ItemDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_GET_ITEMDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_GET_ITEMDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ItemDesc { static constexpr ::std::uintptr_t rva = 0x17919E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemDesc"; using Fn = Fn_set_ItemDesc; };
    ::System::Void set_ItemDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_SET_ITEMDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_SET_ITEMDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rare = ::RPG::GameCore::ChenLingFesItemRare (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rare { static constexpr ::std::uintptr_t rva = 0x17919E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rare"; using Fn = Fn_get_Rare; };
    ::RPG::GameCore::ChenLingFesItemRare get_Rare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_GET_RARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChenLingFesItemRare (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_GET_RARE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rare = ::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesItemRare, const ::MethodInfo*);
    struct Hook_set_Rare { static constexpr ::std::uintptr_t rva = 0x17919E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rare"; using Fn = Fn_set_Rare; };
    ::System::Void set_Rare(::RPG::GameCore::ChenLingFesItemRare a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_SET_RARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChenLingFesItemRare, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_SET_RARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TagList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagList { static constexpr ::std::uintptr_t rva = 0x17919EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TagList"; using Fn = Fn_get_TagList; };
    ::Il2CppArray<::System::UInt32>* get_TagList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_GET_TAGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_GET_TAGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TagList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TagList { static constexpr ::std::uintptr_t rva = 0x17919EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TagList"; using Fn = Fn_set_TagList; };
    ::System::Void set_TagList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_SET_TAGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_SET_TAGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x17919EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x17919ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LogicJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicJsonPath { static constexpr ::std::uintptr_t rva = 0x17919EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicJsonPath"; using Fn = Fn_get_LogicJsonPath; };
    ::System::String* get_LogicJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_GET_LOGICJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_GET_LOGICJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogicJsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LogicJsonPath { static constexpr ::std::uintptr_t rva = 0x17919EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogicJsonPath"; using Fn = Fn_set_LogicJsonPath; };
    ::System::Void set_LogicJsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_SET_LOGICJSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_SET_LOGICJSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ViewJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewJsonPath { static constexpr ::std::uintptr_t rva = 0x17919F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ViewJsonPath"; using Fn = Fn_get_ViewJsonPath; };
    ::System::String* get_ViewJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_GET_VIEWJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_GET_VIEWJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ViewJsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ViewJsonPath { static constexpr ::std::uintptr_t rva = 0x17919F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewJsonPath"; using Fn = Fn_set_ViewJsonPath; };
    ::System::Void set_ViewJsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IBECKBPHMFH_SET_VIEWJSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IBECKBPHMFH_SET_VIEWJSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBECKBPHMFH) == 0x60, "IBECKBPHMFH size mismatch");
static_assert(offsetof(IBECKBPHMFH, m_IconPath_k_u_BackingField) == 0x10, "IBECKBPHMFH.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IBECKBPHMFH, m_ViewJsonPath_k_u_BackingField) == 0x18, "IBECKBPHMFH.m_ViewJsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IBECKBPHMFH, m_ParamList_k_u_BackingField) == 0x20, "IBECKBPHMFH.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(IBECKBPHMFH, m_TagList_k_u_BackingField) == 0x28, "IBECKBPHMFH.m_TagList_k_u_BackingField offset mismatch");
static_assert(offsetof(IBECKBPHMFH, m_LogicJsonPath_k_u_BackingField) == 0x30, "IBECKBPHMFH.m_LogicJsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IBECKBPHMFH, m_ItemDesc_k_u_BackingField) == 0x38, "IBECKBPHMFH.m_ItemDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(IBECKBPHMFH, m_ItemID_k_u_BackingField) == 0x48, "IBECKBPHMFH.m_ItemID_k_u_BackingField offset mismatch");
static_assert(offsetof(IBECKBPHMFH, m_Rare_k_u_BackingField) == 0x4C, "IBECKBPHMFH.m_Rare_k_u_BackingField offset mismatch");
static_assert(offsetof(IBECKBPHMFH, m_ItemName_k_u_BackingField) == 0x50, "IBECKBPHMFH.m_ItemName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
