#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pa/ParkourGameFunctionInfo.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PARKOURGAMESKILLINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE90570)
#define RPG_CLIENT_PARKOURGAMESKILLINFO_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xEE90610)
#define RPG_CLIENT_PARKOURGAMESKILLINFO_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xEE90620)
#define RPG_CLIENT_PARKOURGAMESKILLINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEE90630)
#define RPG_CLIENT_PARKOURGAMESKILLINFO_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEE908F0)
#define RPG_CLIENT_PARKOURGAMESKILLINFO_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEE90A30)
#define RPG_CLIENT_PARKOURGAMESKILLINFO_GET_MINIICONPATH_OFFSET UNITYSDK_OFFSET(0xEE90B30)
#define RPG_CLIENT_PARKOURGAMESKILLINFO_GET_MINIICONBGPATH_OFFSET UNITYSDK_OFFSET(0xEE90C30)
#define RPG_CLIENT_PARKOURGAMESKILLINFO_ISSKILLRANDOMLYGENERATED_OFFSET UNITYSDK_OFFSET(0xEE8DB80)
#define RPG_CLIENT_PARKOURGAMESKILLINFO_UPDATESKILLID_OFFSET UNITYSDK_OFFSET(0xEE8DB30)
#define RPG_CLIENT_PARKOURGAMESKILLINFO_GETORCREATESKILL_OFFSET UNITYSDK_OFFSET(0xEE90700)

namespace RPG::Client {
namespace offsets {
struct ParkourGameSkillInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64429u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Skills = 0x20u;
    static constexpr ::std::size_t kField_m_RandomSkillID = 0x28u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE90570u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xEE90610u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xEE90620u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEE90630u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEE908F0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEE90A30u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconPath = 0xEE90B30u;
    static constexpr ::std::uintptr_t kRva_get_MiniIconBGPath = 0xEE90C30u;
    static constexpr ::std::uintptr_t kRva_IsSkillRandomlyGenerated = 0xEE8DB80u;
    static constexpr ::std::uintptr_t kRva_UpdateSkillID = 0xEE8DB30u;
    static constexpr ::std::uintptr_t kRva_m_GetOrCreateSkill = 0xEE90700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourGameSkillInfo_TypeDefinitionIndex = 64429u;
#pragma pack(push, 1)
class ParkourGameSkillInfo : public ::RPG::Client::ParkourGameFunctionInfo {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ParkourSkill*>* m_Skills; // 0x20
    ::System::UInt32 m_RandomSkillID; // 0x28
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE90570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMESKILLINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMESKILLINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xEE90610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMESKILLINFO_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMESKILLINFO_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xEE90620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMESKILLINFO_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMESKILLINFO_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEE90630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMESKILLINFO_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMESKILLINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEE908F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMESKILLINFO_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMESKILLINFO_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEE90A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMESKILLINFO_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMESKILLINFO_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconPath { static constexpr ::std::uintptr_t rva = 0xEE90B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconPath"; using Fn = Fn_get_MiniIconPath; };
    ::System::String* get_MiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMESKILLINFO_GET_MINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMESKILLINFO_GET_MINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniIconBGPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniIconBGPath { static constexpr ::std::uintptr_t rva = 0xEE90C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniIconBGPath"; using Fn = Fn_get_MiniIconBGPath; };
    ::System::String* get_MiniIconBGPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMESKILLINFO_GET_MINIICONBGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMESKILLINFO_GET_MINIICONBGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSkillRandomlyGenerated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSkillRandomlyGenerated { static constexpr ::std::uintptr_t rva = 0xEE8DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSkillRandomlyGenerated"; using Fn = Fn_IsSkillRandomlyGenerated; };
    ::System::Boolean IsSkillRandomlyGenerated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMESKILLINFO_ISSKILLRANDOMLYGENERATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMESKILLINFO_ISSKILLRANDOMLYGENERATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateSkillID { static constexpr ::std::uintptr_t rva = 0xEE8DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSkillID"; using Fn = Fn_UpdateSkillID; };
    ::System::Void UpdateSkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMESKILLINFO_UPDATESKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMESKILLINFO_UPDATESKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetOrCreateSkill = ::RPG::Client::ParkourSkill* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetOrCreateSkill { static constexpr ::std::uintptr_t rva = 0xEE90700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOrCreateSkill"; using Fn = Fn_m_GetOrCreateSkill; };
    ::RPG::Client::ParkourSkill* m_GetOrCreateSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAMESKILLINFO_GETORCREATESKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourSkill* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAMESKILLINFO_GETORCREATESKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourGameSkillInfo) == 0x30, "ParkourGameSkillInfo size mismatch");
static_assert(offsetof(ParkourGameSkillInfo, m_Skills) == 0x20, "ParkourGameSkillInfo.m_Skills offset mismatch");
static_assert(offsetof(ParkourGameSkillInfo, m_RandomSkillID) == 0x28, "ParkourGameSkillInfo.m_RandomSkillID offset mismatch");
static_assert(offsetof(ParkourGameSkillInfo, m_SkillID_k_u_BackingField) == 0x2C, "ParkourGameSkillInfo.m_SkillID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
