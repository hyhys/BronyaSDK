#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PARKOURBALL_CTOR_OFFSET UNITYSDK_OFFSET(0xEE7EDE0)
#define RPG_CLIENT_PARKOURBALL_GET_ID_OFFSET UNITYSDK_OFFSET(0xEE7E940)
#define RPG_CLIENT_PARKOURBALL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEE7E990)
#define RPG_CLIENT_PARKOURBALL_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xEE7EA00)
#define RPG_CLIENT_PARKOURBALL_GET_BIGIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xEE7EA50)
#define RPG_CLIENT_PARKOURBALL_GET_SPEED_OFFSET UNITYSDK_OFFSET(0xEE7EAA0)
#define RPG_CLIENT_PARKOURBALL_GET_STABILITY_OFFSET UNITYSDK_OFFSET(0xEE7EAF0)
#define RPG_CLIENT_PARKOURBALL_GET_CHARGINGEFFICIENCY_OFFSET UNITYSDK_OFFSET(0xEE7EB40)
#define RPG_CLIENT_PARKOURBALL_GET_MODELPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEE7EB90)
#define RPG_CLIENT_PARKOURBALL_GET_ISUPGRADE_OFFSET UNITYSDK_OFFSET(0xEE7EBE0)
#define RPG_CLIENT_PARKOURBALL_GET_UPGRADEID_OFFSET UNITYSDK_OFFSET(0xEE7ECD0)
#define RPG_CLIENT_PARKOURBALL_GET_SKILL_OFFSET UNITYSDK_OFFSET(0xEE7ED20)
#define RPG_CLIENT_PARKOURBALL_CREATE_OFFSET UNITYSDK_OFFSET(0xEE7ED80)
#define RPG_CLIENT_PARKOURBALL_FILLSUBMISSIONIDTO_OFFSET UNITYSDK_OFFSET(0xEE7EDF0)

namespace RPG::Client {
namespace offsets {
struct ParkourBall_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64415u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE7EDE0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEE7E940u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEE7E990u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xEE7EA00u;
    static constexpr ::std::uintptr_t kRva_get_BigImagePath = 0xEE7EA50u;
    static constexpr ::std::uintptr_t kRva_get_Speed = 0xEE7EAA0u;
    static constexpr ::std::uintptr_t kRva_get_Stability = 0xEE7EAF0u;
    static constexpr ::std::uintptr_t kRva_get_ChargingEfficiency = 0xEE7EB40u;
    static constexpr ::std::uintptr_t kRva_get_ModelPrefabPath = 0xEE7EB90u;
    static constexpr ::std::uintptr_t kRva_get_IsUpgrade = 0xEE7EBE0u;
    static constexpr ::std::uintptr_t kRva_get_UpgradeID = 0xEE7ECD0u;
    static constexpr ::std::uintptr_t kRva_get_Skill = 0xEE7ED20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEE7ED80u;
    static constexpr ::std::uintptr_t kRva_FillSubmissionIDTo = 0xEE7EDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParkourBall_TypeDefinitionIndex = 64415u;
#pragma pack(push, 1)
class ParkourBall : public ::Il2CppObject {
public:
    ::RPG::GameCore::ParkourRailBallConfigRow* m_Meta; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ParkourRailBallConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE7EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ParkourRailBallConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ParkourRailBallConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEE7E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEE7E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xEE7EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BigImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BigImagePath { static constexpr ::std::uintptr_t rva = 0xEE7EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BigImagePath"; using Fn = Fn_get_BigImagePath; };
    ::System::String* get_BigImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_GET_BIGIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_GET_BIGIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Speed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Speed { static constexpr ::std::uintptr_t rva = 0xEE7EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Speed"; using Fn = Fn_get_Speed; };
    ::System::Single get_Speed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_GET_SPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_GET_SPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stability = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stability { static constexpr ::std::uintptr_t rva = 0xEE7EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stability"; using Fn = Fn_get_Stability; };
    ::System::Single get_Stability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_GET_STABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_GET_STABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChargingEfficiency = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChargingEfficiency { static constexpr ::std::uintptr_t rva = 0xEE7EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChargingEfficiency"; using Fn = Fn_get_ChargingEfficiency; };
    ::System::Single get_ChargingEfficiency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_GET_CHARGINGEFFICIENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_GET_CHARGINGEFFICIENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelPrefabPath { static constexpr ::std::uintptr_t rva = 0xEE7EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelPrefabPath"; using Fn = Fn_get_ModelPrefabPath; };
    ::System::String* get_ModelPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_GET_MODELPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_GET_MODELPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpgrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgrade { static constexpr ::std::uintptr_t rva = 0xEE7EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpgrade"; using Fn = Fn_get_IsUpgrade; };
    ::System::Boolean get_IsUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_GET_ISUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_GET_ISUPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpgradeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradeID { static constexpr ::std::uintptr_t rva = 0xEE7ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradeID"; using Fn = Fn_get_UpgradeID; };
    ::System::UInt32 get_UpgradeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_GET_UPGRADEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_GET_UPGRADEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Skill = ::RPG::Client::ParkourSkill* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Skill { static constexpr ::std::uintptr_t rva = 0xEE7ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Skill"; using Fn = Fn_get_Skill; };
    ::RPG::Client::ParkourSkill* get_Skill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_GET_SKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourSkill* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_GET_SKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ParkourBall* (*)(::RPG::GameCore::ParkourRailBallConfigRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEE7ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ParkourBall* Create(::RPG::GameCore::ParkourRailBallConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ParkourBall* (*)(::RPG::GameCore::ParkourRailBallConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FillSubmissionIDTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillSubmissionIDTo { static constexpr ::std::uintptr_t rva = 0xEE7EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillSubmissionIDTo"; using Fn = Fn_FillSubmissionIDTo; };
    ::System::Void FillSubmissionIDTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURBALL_FILLSUBMISSIONIDTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURBALL_FILLSUBMISSIONIDTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParkourBall) == 0x18, "ParkourBall size mismatch");
static_assert(offsetof(ParkourBall, m_Meta) == 0x10, "ParkourBall.m_Meta offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
