#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF01B0D0)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF01B040)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETLOCKREASON_OFFSET UNITYSDK_OFFSET(0xF01B0E0)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF01B420)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETSTATE_OFFSET UNITYSDK_OFFSET(0xF01B5C0)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETISPHASEUNLOCK_OFFSET UNITYSDK_OFFSET(0xF01B7C0)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_ISNEWUNLOCK_OFFSET UNITYSDK_OFFSET(0xF01B810)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_TRYUPGRADE_OFFSET UNITYSDK_OFFSET(0xF01B880)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_CANUPGRADE_OFFSET UNITYSDK_OFFSET(0xF01B8E0)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xF01BD20)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_DOUPGRADE_OFFSET UNITYSDK_OFFSET(0xF01BA40)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETDESC_OFFSET UNITYSDK_OFFSET(0xF01BE20)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETDESC_OFFSET_2 UNITYSDK_OFFSET(0xF01BEC0)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETBUFFLANDTYPE_OFFSET UNITYSDK_OFFSET(0xF01C4E0)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_PHASEFUNCTION_OFFSET UNITYSDK_OFFSET(0xF01C090)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_BUFFDATA_OFFSET UNITYSDK_OFFSET(0xF01B770)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF01C6F0)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_NEXTDESC_OFFSET UNITYSDK_OFFSET(0xF01C740)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_SKILLITEMID_OFFSET UNITYSDK_OFFSET(0xF01C820)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_SKILLITEMNUM_OFFSET UNITYSDK_OFFSET(0xF01BC20)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xF01C000)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_NET_OFFSET UNITYSDK_OFFSET(0xF01BDB0)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_COLLECTSKILLID_OFFSET UNITYSDK_OFFSET(0xF01C900)
#define RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_LEVELUPSKILLID_OFFSET UNITYSDK_OFFSET(0xF01CA10)

namespace RPG::Client {
namespace offsets {
struct PlanetFesSkillBuffDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69762u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseData = 0x10u;
    static constexpr ::std::size_t kField_m_SkillData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF01B0D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF01B040u;
    static constexpr ::std::uintptr_t kRva_GetLockReason = 0xF01B0E0u;
    static constexpr ::std::uintptr_t kRva_GetIsUnlock = 0xF01B420u;
    static constexpr ::std::uintptr_t kRva_GetState = 0xF01B5C0u;
    static constexpr ::std::uintptr_t kRva_GetIsPhaseUnlock = 0xF01B7C0u;
    static constexpr ::std::uintptr_t kRva_IsNewUnlock = 0xF01B810u;
    static constexpr ::std::uintptr_t kRva_TryUpgrade = 0xF01B880u;
    static constexpr ::std::uintptr_t kRva_CanUpgrade = 0xF01B8E0u;
    static constexpr ::std::uintptr_t kRva_IsActive = 0xF01BD20u;
    static constexpr ::std::uintptr_t kRva_DoUpgrade = 0xF01BA40u;
    static constexpr ::std::uintptr_t kRva_GetDesc = 0xF01BE20u;
    static constexpr ::std::uintptr_t kRva_GetDesc_2 = 0xF01BEC0u;
    static constexpr ::std::uintptr_t kRva_GetBuffLandType = 0xF01C4E0u;
    static constexpr ::std::uintptr_t kRva_m_PhaseFunction = 0xF01C090u;
    static constexpr ::std::uintptr_t kRva_get_BuffData = 0xF01B770u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF01C6F0u;
    static constexpr ::std::uintptr_t kRva_get_NextDesc = 0xF01C740u;
    static constexpr ::std::uintptr_t kRva_get_SkillItemID = 0xF01C820u;
    static constexpr ::std::uintptr_t kRva_get_SkillItemNum = 0xF01BC20u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xF01C000u;
    static constexpr ::std::uintptr_t kRva_get_u_Net = 0xF01BDB0u;
    static constexpr ::std::uintptr_t kRva_get_u_CollectSkillID = 0xF01C900u;
    static constexpr ::std::uintptr_t kRva_get_u_LevelUpSkillID = 0xF01CA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesSkillBuffDisplayData_TypeDefinitionIndex = 69762u;
#pragma pack(push, 1)
class PlanetFesSkillBuffDisplayData : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesSkillPhase* m_PhaseData; // 0x10
    ::RPG::Client::PlanetFesSkill* m_SkillData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF01B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesSkillBuffDisplayData* (*)(::RPG::Client::PlanetFesSkillPhase*, ::RPG::Client::PlanetFesSkill*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF01B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesSkillBuffDisplayData* Create(::RPG::Client::PlanetFesSkillPhase* a1, ::RPG::Client::PlanetFesSkill* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesSkillBuffDisplayData* (*)(::RPG::Client::PlanetFesSkillPhase*, ::RPG::Client::PlanetFesSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLockReason = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetLockReason { static constexpr ::std::uintptr_t rva = 0xF01B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockReason"; using Fn = Fn_GetLockReason; };
    ::RPG::Client::TextID GetLockReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETLOCKREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETLOCKREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsUnlock { static constexpr ::std::uintptr_t rva = 0xF01B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsUnlock"; using Fn = Fn_GetIsUnlock; };
    ::System::Boolean GetIsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetState = ::RPG::Client::PlanetFesSkillBuffState (*)(void*, const ::MethodInfo*);
    struct Hook_GetState { static constexpr ::std::uintptr_t rva = 0xF01B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetState"; using Fn = Fn_GetState; };
    ::RPG::Client::PlanetFesSkillBuffState GetState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesSkillBuffState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsPhaseUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsPhaseUnlock { static constexpr ::std::uintptr_t rva = 0xF01B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsPhaseUnlock"; using Fn = Fn_GetIsPhaseUnlock; };
    ::System::Boolean GetIsPhaseUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETISPHASEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETISPHASEUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNewUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNewUnlock { static constexpr ::std::uintptr_t rva = 0xF01B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewUnlock"; using Fn = Fn_IsNewUnlock; };
    ::System::Boolean IsNewUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_ISNEWUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_ISNEWUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUpgrade = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryUpgrade { static constexpr ::std::uintptr_t rva = 0xF01B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpgrade"; using Fn = Fn_TryUpgrade; };
    ::System::Void TryUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_TRYUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_TRYUPGRADE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanUpgrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanUpgrade { static constexpr ::std::uintptr_t rva = 0xF01B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUpgrade"; using Fn = Fn_CanUpgrade; };
    ::System::Boolean CanUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_CANUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_CANUPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActive { static constexpr ::std::uintptr_t rva = 0xF01BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActive"; using Fn = Fn_IsActive; };
    ::System::Boolean IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DoUpgrade = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoUpgrade { static constexpr ::std::uintptr_t rva = 0xF01BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoUpgrade"; using Fn = Fn_DoUpgrade; };
    ::System::Void DoUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_DOUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_DOUPGRADE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesc { static constexpr ::std::uintptr_t rva = 0xF01BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc; };
    ::System::String* GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDesc_2 = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDesc_2 { static constexpr ::std::uintptr_t rva = 0xF01BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesc"; using Fn = Fn_GetDesc_2; };
    ::System::String* GetDesc_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETDESC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETDESC_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBuffLandType = ::RPG::GameCore::PlanetFesLandType (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffLandType { static constexpr ::std::uintptr_t rva = 0xF01C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffLandType"; using Fn = Fn_GetBuffLandType; };
    ::RPG::GameCore::PlanetFesLandType GetBuffLandType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETBUFFLANDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesLandType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GETBUFFLANDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PhaseFunction = ::System::String* (*)(void*, ::RPG::GameCore::PlanetFesFunctionRow*, const ::MethodInfo*);
    struct Hook_m_PhaseFunction { static constexpr ::std::uintptr_t rva = 0xF01C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PhaseFunction"; using Fn = Fn_m_PhaseFunction; };
    ::System::String* m_PhaseFunction(::RPG::GameCore::PlanetFesFunctionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_PHASEFUNCTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::PlanetFesFunctionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_PHASEFUNCTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffData = ::RPG::Client::PlanetFesSkillBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffData { static constexpr ::std::uintptr_t rva = 0xF01B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffData"; using Fn = Fn_get_BuffData; };
    ::RPG::Client::PlanetFesSkillBuffData* get_BuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_BUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesSkillBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_BUFFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF01C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextDesc { static constexpr ::std::uintptr_t rva = 0xF01C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextDesc"; using Fn = Fn_get_NextDesc; };
    ::System::String* get_NextDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_NEXTDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_NEXTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillItemID { static constexpr ::std::uintptr_t rva = 0xF01C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillItemID"; using Fn = Fn_get_SkillItemID; };
    ::System::UInt32 get_SkillItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_SKILLITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_SKILLITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillItemNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillItemNum { static constexpr ::std::uintptr_t rva = 0xF01BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillItemNum"; using Fn = Fn_get_SkillItemNum; };
    ::System::UInt32 get_SkillItemNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_SKILLITEMNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_SKILLITEMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xF01C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::PlanetFesModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Net = ::RPG::Client::NetworkManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Net { static constexpr ::std::uintptr_t rva = 0xF01BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Net"; using Fn = Fn_get_u_Net; };
    ::RPG::Client::NetworkManager* get_u_Net(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_NET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NetworkManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_NET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CollectSkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CollectSkillID { static constexpr ::std::uintptr_t rva = 0xF01C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CollectSkillID"; using Fn = Fn_get_u_CollectSkillID; };
    ::System::UInt32 get_u_CollectSkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_COLLECTSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_COLLECTSKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_LevelUpSkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_LevelUpSkillID { static constexpr ::std::uintptr_t rva = 0xF01CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__LevelUpSkillID"; using Fn = Fn_get_u_LevelUpSkillID; };
    ::System::UInt32 get_u_LevelUpSkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_LEVELUPSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILLBUFFDISPLAYDATA_GET_LEVELUPSKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesSkillBuffDisplayData) == 0x20, "PlanetFesSkillBuffDisplayData size mismatch");
static_assert(offsetof(PlanetFesSkillBuffDisplayData, m_PhaseData) == 0x10, "PlanetFesSkillBuffDisplayData.m_PhaseData offset mismatch");
static_assert(offsetof(PlanetFesSkillBuffDisplayData, m_SkillData) == 0x18, "PlanetFesSkillBuffDisplayData.m_SkillData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
