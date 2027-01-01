#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersPlayerSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define DFGLKHAAGJB_CTOR_OFFSET UNITYSDK_OFFSET(0xFE19900)
#define DFGLKHAAGJB_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xFE199E0)
#define DFGLKHAAGJB_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xFE199F0)
#define DFGLKHAAGJB_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xFE19A00)
#define DFGLKHAAGJB_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xFE19A10)
#define DFGLKHAAGJB_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xFE19A20)
#define DFGLKHAAGJB_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xFE19A30)
#define DFGLKHAAGJB_GET_DESC_OFFSET UNITYSDK_OFFSET(0xFE19A40)
#define DFGLKHAAGJB_SET_DESC_OFFSET UNITYSDK_OFFSET(0xFE19A50)
#define DFGLKHAAGJB_GET_NAME_OFFSET UNITYSDK_OFFSET(0xFE19A60)
#define DFGLKHAAGJB_SET_NAME_OFFSET UNITYSDK_OFFSET(0xFE19A70)
#define DFGLKHAAGJB_GET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xFE19A80)
#define DFGLKHAAGJB_SET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xFE19A90)
#define DFGLKHAAGJB_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFE19AA0)
#define DFGLKHAAGJB_SET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xFE19AB0)

namespace offsets {
struct DFGLKHAAGJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83714u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillType_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_VideoID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE19900u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xFE199E0u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xFE199F0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xFE19A00u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xFE19A10u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xFE19A20u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xFE19A30u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xFE19A40u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xFE19A50u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xFE19A60u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xFE19A70u;
    static constexpr ::std::uintptr_t kRva_get_VideoID = 0xFE19A80u;
    static constexpr ::std::uintptr_t kRva_set_VideoID = 0xFE19A90u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xFE19AA0u;
    static constexpr ::std::uintptr_t kRva_set_SkillType = 0xFE19AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFGLKHAAGJB_TypeDefinitionIndex = 83714u;
#pragma pack(push, 1)
class DFGLKHAAGJB : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x18
    ::System::UInt32 m_Level_k_u_BackingField; // 0x1C
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x20
    ::RPG::GameCore::TeamTowersPlayerSkillType m_SkillType_k_u_BackingField; // 0x30
    ::System::UInt32 m_VideoID_k_u_BackingField; // 0x34
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE19900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xFE199E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xFE199F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xFE19A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xFE19A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xFE19A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xFE19A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xFE19A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xFE19A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xFE19A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xFE19A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_VideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoID { static constexpr ::std::uintptr_t rva = 0xFE19A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoID"; using Fn = Fn_get_VideoID; };
    ::System::UInt32 get_VideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_GET_VIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_GET_VIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_VideoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_VideoID { static constexpr ::std::uintptr_t rva = 0xFE19A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_VideoID"; using Fn = Fn_set_VideoID; };
    ::System::Void set_VideoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_SET_VIDEOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_SET_VIDEOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillType = ::RPG::GameCore::TeamTowersPlayerSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xFE19AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::GameCore::TeamTowersPlayerSkillType get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamTowersPlayerSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillType = ::System::Void (*)(void*, ::RPG::GameCore::TeamTowersPlayerSkillType, const ::MethodInfo*);
    struct Hook_set_SkillType { static constexpr ::std::uintptr_t rva = 0xFE19AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillType"; using Fn = Fn_set_SkillType; };
    ::System::Void set_SkillType(::RPG::GameCore::TeamTowersPlayerSkillType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DFGLKHAAGJB_SET_SKILLTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamTowersPlayerSkillType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DFGLKHAAGJB_SET_SKILLTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFGLKHAAGJB) == 0x48, "DFGLKHAAGJB size mismatch");
static_assert(offsetof(DFGLKHAAGJB, m_IconPath_k_u_BackingField) == 0x10, "DFGLKHAAGJB.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DFGLKHAAGJB, m_SkillID_k_u_BackingField) == 0x18, "DFGLKHAAGJB.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(DFGLKHAAGJB, m_Level_k_u_BackingField) == 0x1C, "DFGLKHAAGJB.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(DFGLKHAAGJB, m_Name_k_u_BackingField) == 0x20, "DFGLKHAAGJB.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(DFGLKHAAGJB, m_SkillType_k_u_BackingField) == 0x30, "DFGLKHAAGJB.m_SkillType_k_u_BackingField offset mismatch");
static_assert(offsetof(DFGLKHAAGJB, m_VideoID_k_u_BackingField) == 0x34, "DFGLKHAAGJB.m_VideoID_k_u_BackingField offset mismatch");
static_assert(offsetof(DFGLKHAAGJB, m_Desc_k_u_BackingField) == 0x38, "DFGLKHAAGJB.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
