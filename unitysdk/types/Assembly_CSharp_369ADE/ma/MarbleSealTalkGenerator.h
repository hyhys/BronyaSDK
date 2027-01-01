#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MarbleSealTalkConfig.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xD72C300)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_GET_OFFSET UNITYSDK_OFFSET(0xD72C380)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xD72C470)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_GENERATEBYTEAM_OFFSET UNITYSDK_OFFSET(0xD72C4D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_GETRANDOMTALKCONFIG_OFFSET UNITYSDK_OFFSET(0xD72D000)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD72D190)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleSealTalkGenerator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79549u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GenerateConfigList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD72C300u;
    static constexpr ::std::uintptr_t kRva_Get = 0xD72C380u;
    static constexpr ::std::uintptr_t kRva_IsEmpty = 0xD72C470u;
    static constexpr ::std::uintptr_t kRva_GenerateByTeam = 0xD72C4D0u;
    static constexpr ::std::uintptr_t kRva_GetRandomTalkConfig = 0xD72D000u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD72D190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSealTalkGenerator_TypeDefinitionIndex = 79549u;
#pragma pack(push, 1)
class MarbleSealTalkGenerator : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleSealTalkConfig>* m_GenerateConfigList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD72C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::ActivityMarble::MarbleSealTalkGenerator* (*)(const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xD72C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::ActivityMarble::MarbleSealTalkGenerator* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleSealTalkGenerator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_GET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEmpty { static constexpr ::std::uintptr_t rva = 0xD72C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEmpty"; using Fn = Fn_IsEmpty; };
    ::System::Boolean IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateByTeam = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GenerateByTeam { static constexpr ::std::uintptr_t rva = 0xD72C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateByTeam"; using Fn = Fn_GenerateByTeam; };
    ::System::Void GenerateByTeam(::RPG::Client::ActivityMarble::MarbleTeamSelection* a1, ::RPG::Client::ActivityMarble::MarbleMatchContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_GENERATEBYTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_GENERATEBYTEAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRandomTalkConfig = ::RPG::Client::ActivityMarble::MarbleSealTalkConfig (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRandomTalkConfig { static constexpr ::std::uintptr_t rva = 0xD72D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomTalkConfig"; using Fn = Fn_GetRandomTalkConfig; };
    ::RPG::Client::ActivityMarble::MarbleSealTalkConfig GetRandomTalkConfig(::RPG::Client::ActivityMarble::MarbleTeamSelection* a1, ::RPG::Client::ActivityMarble::MarbleMatchContext* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_GETRANDOMTALKCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleSealTalkConfig (*)(void*, ::RPG::Client::ActivityMarble::MarbleTeamSelection*, ::RPG::Client::ActivityMarble::MarbleMatchContext*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_GETRANDOMTALKCONFIG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD72D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALTALKGENERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSealTalkGenerator) == 0x18, "MarbleSealTalkGenerator size mismatch");
static_assert(offsetof(MarbleSealTalkGenerator, m_GenerateConfigList) == 0x10, "MarbleSealTalkGenerator.m_GenerateConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
