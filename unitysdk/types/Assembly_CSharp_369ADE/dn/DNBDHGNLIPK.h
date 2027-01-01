#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingStatType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DNBDHGNLIPK_CTOR_OFFSET UNITYSDK_OFFSET(0x137E3840)
#define DNBDHGNLIPK_GET_STATID_OFFSET UNITYSDK_OFFSET(0x137E3780)
#define DNBDHGNLIPK_SET_STATID_OFFSET UNITYSDK_OFFSET(0x137E3790)
#define DNBDHGNLIPK_GET_NAME_OFFSET UNITYSDK_OFFSET(0x137E37A0)
#define DNBDHGNLIPK_SET_NAME_OFFSET UNITYSDK_OFFSET(0x137E37B0)
#define DNBDHGNLIPK_GET_DESC_OFFSET UNITYSDK_OFFSET(0x137E37C0)
#define DNBDHGNLIPK_SET_DESC_OFFSET UNITYSDK_OFFSET(0x137E37D0)
#define DNBDHGNLIPK_GET_EXTRARATIO_OFFSET UNITYSDK_OFFSET(0x137E37E0)
#define DNBDHGNLIPK_SET_EXTRARATIO_OFFSET UNITYSDK_OFFSET(0x137E37F0)
#define DNBDHGNLIPK_GET_TIERREQUIREVALUELIST_OFFSET UNITYSDK_OFFSET(0x137E3800)
#define DNBDHGNLIPK_SET_TIERREQUIREVALUELIST_OFFSET UNITYSDK_OFFSET(0x137E3810)
#define DNBDHGNLIPK_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x137E3820)
#define DNBDHGNLIPK_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x137E3830)

namespace offsets {
struct DNBDHGNLIPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87150u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TierRequireValueList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ExtraRatio_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StatID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x137E3840u;
    static constexpr ::std::uintptr_t kRva_get_StatID = 0x137E3780u;
    static constexpr ::std::uintptr_t kRva_set_StatID = 0x137E3790u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x137E37A0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x137E37B0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0x137E37C0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0x137E37D0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraRatio = 0x137E37E0u;
    static constexpr ::std::uintptr_t kRva_set_ExtraRatio = 0x137E37F0u;
    static constexpr ::std::uintptr_t kRva_get_TierRequireValueList = 0x137E3800u;
    static constexpr ::std::uintptr_t kRva_set_TierRequireValueList = 0x137E3810u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0x137E3820u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0x137E3830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNBDHGNLIPK_TypeDefinitionIndex = 87150u;
#pragma pack(push, 1)
class DNBDHGNLIPK : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_TierRequireValueList_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::System::Single m_ExtraRatio_k_u_BackingField; // 0x20
    ::RPG::GameCore::B51RacingStatType m_StatID_k_u_BackingField; // 0x24
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x137E3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StatID = ::RPG::GameCore::B51RacingStatType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatID { static constexpr ::std::uintptr_t rva = 0x137E3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatID"; using Fn = Fn_get_StatID; };
    ::RPG::GameCore::B51RacingStatType get_StatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_GET_STATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::B51RacingStatType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_GET_STATID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatID = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingStatType, const ::MethodInfo*);
    struct Hook_set_StatID { static constexpr ::std::uintptr_t rva = 0x137E3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatID"; using Fn = Fn_set_StatID; };
    ::System::Void set_StatID(::RPG::GameCore::B51RacingStatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_SET_STATID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingStatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_SET_STATID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x137E37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x137E37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0x137E37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0x137E37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraRatio { static constexpr ::std::uintptr_t rva = 0x137E37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraRatio"; using Fn = Fn_get_ExtraRatio; };
    ::System::Single get_ExtraRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_GET_EXTRARATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_GET_EXTRARATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraRatio = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_ExtraRatio { static constexpr ::std::uintptr_t rva = 0x137E37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraRatio"; using Fn = Fn_set_ExtraRatio; };
    ::System::Void set_ExtraRatio(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_SET_EXTRARATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_SET_EXTRARATIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TierRequireValueList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TierRequireValueList { static constexpr ::std::uintptr_t rva = 0x137E3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TierRequireValueList"; using Fn = Fn_get_TierRequireValueList; };
    ::Il2CppArray<::System::UInt32>* get_TierRequireValueList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_GET_TIERREQUIREVALUELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_GET_TIERREQUIREVALUELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TierRequireValueList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TierRequireValueList { static constexpr ::std::uintptr_t rva = 0x137E3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TierRequireValueList"; using Fn = Fn_set_TierRequireValueList; };
    ::System::Void set_TierRequireValueList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_SET_TIERREQUIREVALUELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_SET_TIERREQUIREVALUELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0x137E3820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0x137E3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNBDHGNLIPK_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNBDHGNLIPK_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DNBDHGNLIPK) == 0x48, "DNBDHGNLIPK size mismatch");
static_assert(offsetof(DNBDHGNLIPK, m_TierRequireValueList_k_u_BackingField) == 0x10, "DNBDHGNLIPK.m_TierRequireValueList_k_u_BackingField offset mismatch");
static_assert(offsetof(DNBDHGNLIPK, m_IconPath_k_u_BackingField) == 0x18, "DNBDHGNLIPK.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DNBDHGNLIPK, m_ExtraRatio_k_u_BackingField) == 0x20, "DNBDHGNLIPK.m_ExtraRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(DNBDHGNLIPK, m_StatID_k_u_BackingField) == 0x24, "DNBDHGNLIPK.m_StatID_k_u_BackingField offset mismatch");
static_assert(offsetof(DNBDHGNLIPK, m_Name_k_u_BackingField) == 0x28, "DNBDHGNLIPK.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(DNBDHGNLIPK, m_Desc_k_u_BackingField) == 0x38, "DNBDHGNLIPK.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
