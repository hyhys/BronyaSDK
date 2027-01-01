#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0xE44A420)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_SETTRAIT_OFFSET UNITYSDK_OFFSET(0xE449F20)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_CONFIGS_OFFSET UNITYSDK_OFFSET(0xE449F70)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xE44A210)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xE44A2A0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_SKILLICON_OFFSET UNITYSDK_OFFSET(0xE44A3B0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_OVERRIDEROW_OFFSET UNITYSDK_OFFSET(0xE44A130)

namespace RPG::Client {
namespace offsets {
struct GridFightElationLaughPointSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68388u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Effect = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE44A420u;
    static constexpr ::std::uintptr_t kRva_SetTrait = 0xE449F20u;
    static constexpr ::std::uintptr_t kRva_get_Configs = 0xE449F70u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xE44A210u;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xE44A2A0u;
    static constexpr ::std::uintptr_t kRva_get_SkillIcon = 0xE44A3B0u;
    static constexpr ::std::uintptr_t kRva_get_u_OverrideRow = 0xE44A130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationLaughPointSkill_TypeDefinitionIndex = 68388u;
#pragma pack(push, 1)
class GridFightElationLaughPointSkill : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightElationLaughPointSkill__u_u_c;
    ::RPG::Client::GridFightTraitElationLaughPointEffect* m_Effect; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE44A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTrait = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*);
    struct Hook_SetTrait { static constexpr ::std::uintptr_t rva = 0xE449F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrait"; using Fn = Fn_SetTrait; };
    ::System::Void SetTrait(::RPG::Client::GridFightTraitElationLaughPointEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_SETTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_SETTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Configs = ::Il2CppList<::RPG::Client::GridFightElationSkillConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Configs { static constexpr ::std::uintptr_t rva = 0xE449F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Configs"; using Fn = Fn_get_Configs; };
    ::Il2CppList<::RPG::Client::GridFightElationSkillConfig*>* get_Configs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_CONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightElationSkillConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_CONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xE44A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xE44A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::RPG::Client::TextID get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_SKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIcon { static constexpr ::std::uintptr_t rva = 0xE44A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIcon"; using Fn = Fn_get_SkillIcon; };
    ::System::String* get_SkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_SKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_SKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OverrideRow = ::RPG::GameCore::GridFightTraitBEOverrideConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OverrideRow { static constexpr ::std::uintptr_t rva = 0xE44A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OverrideRow"; using Fn = Fn_get_u_OverrideRow; };
    ::RPG::GameCore::GridFightTraitBEOverrideConfigRow* get_u_OverrideRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_OVERRIDEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitBEOverrideConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSKILL_GET_OVERRIDEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationLaughPointSkill) == 0x18, "GridFightElationLaughPointSkill size mismatch");
static_assert(offsetof(GridFightElationLaughPointSkill, m_Effect) == 0x10, "GridFightElationLaughPointSkill.m_Effect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
