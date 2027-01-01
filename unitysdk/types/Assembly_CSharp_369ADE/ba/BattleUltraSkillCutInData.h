#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA74580)
#define RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA74500)
#define RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_CREATEFROMAVATARID_OFFSET UNITYSDK_OFFSET(0xDA74590)
#define RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xDA74690)
#define RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_SET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xDA746A0)
#define RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xDA746B0)
#define RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xDA746C0)
#define RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xDA746D0)
#define RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_SET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xDA746E0)

namespace RPG::Client {
namespace offsets {
struct BattleUltraSkillCutInData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75191u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SkillName_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA74580u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA74500u;
    static constexpr ::std::uintptr_t kRva_CreateFromAvatarID = 0xDA74590u;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xDA74690u;
    static constexpr ::std::uintptr_t kRva_set_PrefabPath = 0xDA746A0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xDA746B0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xDA746C0u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xDA746D0u;
    static constexpr ::std::uintptr_t kRva_set_SkillName = 0xDA746E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleUltraSkillCutInData_TypeDefinitionIndex = 75191u;
#pragma pack(push, 1)
class BattleUltraSkillCutInData : public ::Il2CppObject {
public:
    ::System::String* m_PrefabPath_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_SkillName_k_u_BackingField; // 0x18
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA74580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleUltraSkillCutInData* (*)(::System::String*, ::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA74500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleUltraSkillCutInData* Create(::System::String* a1, ::System::UInt32 a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleUltraSkillCutInData* (*)(::System::String*, ::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFromAvatarID = ::RPG::Client::BattleUltraSkillCutInData* (*)(::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_CreateFromAvatarID { static constexpr ::std::uintptr_t rva = 0xDA74590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromAvatarID"; using Fn = Fn_CreateFromAvatarID; };
    static ::RPG::Client::BattleUltraSkillCutInData* CreateFromAvatarID(::System::UInt32 a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_CREATEFROMAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleUltraSkillCutInData* (*)(::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_CREATEFROMAVATARID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xDA74690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrefabPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PrefabPath { static constexpr ::std::uintptr_t rva = 0xDA746A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrefabPath"; using Fn = Fn_set_PrefabPath; };
    ::System::Void set_PrefabPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_SET_PREFABPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_SET_PREFABPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xDA746B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xDA746C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xDA746D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillName { static constexpr ::std::uintptr_t rva = 0xDA746E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillName"; using Fn = Fn_set_SkillName; };
    ::System::Void set_SkillName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_SET_SKILLNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEULTRASKILLCUTINDATA_SET_SKILLNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleUltraSkillCutInData) == 0x30, "BattleUltraSkillCutInData size mismatch");
static_assert(offsetof(BattleUltraSkillCutInData, m_PrefabPath_k_u_BackingField) == 0x10, "BattleUltraSkillCutInData.m_PrefabPath_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleUltraSkillCutInData, m_SkillName_k_u_BackingField) == 0x18, "BattleUltraSkillCutInData.m_SkillName_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleUltraSkillCutInData, m_AvatarID_k_u_BackingField) == 0x28, "BattleUltraSkillCutInData.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
