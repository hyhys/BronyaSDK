#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MINFEAKALGE_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A3DA0)
#define MINFEAKALGE_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC9A3CC0)
#define MINFEAKALGE_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC9A3CD0)
#define MINFEAKALGE_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC9A3CE0)
#define MINFEAKALGE_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC9A3CF0)
#define MINFEAKALGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC9A3D00)
#define MINFEAKALGE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC9A3D10)
#define MINFEAKALGE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC9A3D20)
#define MINFEAKALGE_SET_DESC_OFFSET UNITYSDK_OFFSET(0xC9A3D30)
#define MINFEAKALGE_GET_DESCASPRELEVEL_OFFSET UNITYSDK_OFFSET(0xC9A3D40)
#define MINFEAKALGE_SET_DESCASPRELEVEL_OFFSET UNITYSDK_OFFSET(0xC9A3D50)
#define MINFEAKALGE_GET_DESCASNEXTLEVEL_OFFSET UNITYSDK_OFFSET(0xC9A3D60)
#define MINFEAKALGE_SET_DESCASNEXTLEVEL_OFFSET UNITYSDK_OFFSET(0xC9A3D70)
#define MINFEAKALGE_GET_ICON128PATH_OFFSET UNITYSDK_OFFSET(0xC9A3D80)
#define MINFEAKALGE_SET_ICON128PATH_OFFSET UNITYSDK_OFFSET(0xC9A3D90)

namespace offsets {
struct MINFEAKALGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87149u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icon128Path_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DescAsNextLevel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_DescAsPreLevel_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A3DA0u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xC9A3CC0u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xC9A3CD0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xC9A3CE0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xC9A3CF0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC9A3D00u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC9A3D10u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xC9A3D20u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xC9A3D30u;
    static constexpr ::std::uintptr_t kRva_get_DescAsPreLevel = 0xC9A3D40u;
    static constexpr ::std::uintptr_t kRva_set_DescAsPreLevel = 0xC9A3D50u;
    static constexpr ::std::uintptr_t kRva_get_DescAsNextLevel = 0xC9A3D60u;
    static constexpr ::std::uintptr_t kRva_set_DescAsNextLevel = 0xC9A3D70u;
    static constexpr ::std::uintptr_t kRva_get_Icon128Path = 0xC9A3D80u;
    static constexpr ::std::uintptr_t kRva_set_Icon128Path = 0xC9A3D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MINFEAKALGE_TypeDefinitionIndex = 87149u;
#pragma pack(push, 1)
class MINFEAKALGE : public ::Il2CppObject {
public:
    ::System::String* m_Icon128Path_k_u_BackingField; // 0x10
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x18
    ::System::UInt32 m_Level_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_DescAsNextLevel_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_DescAsPreLevel_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A3DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xC9A3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xC9A3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xC9A3CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xC9A3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC9A3D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC9A3D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xC9A3D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xC9A3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescAsPreLevel = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescAsPreLevel { static constexpr ::std::uintptr_t rva = 0xC9A3D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescAsPreLevel"; using Fn = Fn_get_DescAsPreLevel; };
    ::RPG::Client::TextID get_DescAsPreLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_GET_DESCASPRELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_GET_DESCASPRELEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescAsPreLevel = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DescAsPreLevel { static constexpr ::std::uintptr_t rva = 0xC9A3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescAsPreLevel"; using Fn = Fn_set_DescAsPreLevel; };
    ::System::Void set_DescAsPreLevel(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_SET_DESCASPRELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_SET_DESCASPRELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescAsNextLevel = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescAsNextLevel { static constexpr ::std::uintptr_t rva = 0xC9A3D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescAsNextLevel"; using Fn = Fn_get_DescAsNextLevel; };
    ::RPG::Client::TextID get_DescAsNextLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_GET_DESCASNEXTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_GET_DESCASNEXTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescAsNextLevel = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DescAsNextLevel { static constexpr ::std::uintptr_t rva = 0xC9A3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescAsNextLevel"; using Fn = Fn_set_DescAsNextLevel; };
    ::System::Void set_DescAsNextLevel(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_SET_DESCASNEXTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_SET_DESCASNEXTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Icon128Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon128Path { static constexpr ::std::uintptr_t rva = 0xC9A3D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon128Path"; using Fn = Fn_get_Icon128Path; };
    ::System::String* get_Icon128Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_GET_ICON128PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_GET_ICON128PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Icon128Path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Icon128Path { static constexpr ::std::uintptr_t rva = 0xC9A3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Icon128Path"; using Fn = Fn_set_Icon128Path; };
    ::System::Void set_Icon128Path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MINFEAKALGE_SET_ICON128PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MINFEAKALGE_SET_ICON128PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MINFEAKALGE) == 0x60, "MINFEAKALGE size mismatch");
static_assert(offsetof(MINFEAKALGE, m_Icon128Path_k_u_BackingField) == 0x10, "MINFEAKALGE.m_Icon128Path_k_u_BackingField offset mismatch");
static_assert(offsetof(MINFEAKALGE, m_SkillID_k_u_BackingField) == 0x18, "MINFEAKALGE.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(MINFEAKALGE, m_Level_k_u_BackingField) == 0x1C, "MINFEAKALGE.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(MINFEAKALGE, m_Desc_k_u_BackingField) == 0x20, "MINFEAKALGE.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(MINFEAKALGE, m_DescAsNextLevel_k_u_BackingField) == 0x30, "MINFEAKALGE.m_DescAsNextLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(MINFEAKALGE, m_Name_k_u_BackingField) == 0x40, "MINFEAKALGE.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(MINFEAKALGE, m_DescAsPreLevel_k_u_BackingField) == 0x50, "MINFEAKALGE.m_DescAsPreLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
