#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MUNICIPALCHATCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9859E0)
#define RPG_GAMECORE_MUNICIPALCHATCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F985780)

namespace RPG::GameCore {
namespace offsets {
struct MunicipalChatConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17716u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterSlotList = 0x10u;
    static constexpr ::std::size_t kField_StartNodeName = 0x18u;
    static constexpr ::std::size_t kField_BreakNodeName = 0x20u;
    static constexpr ::std::size_t kField_RecoverMinTime = 0x28u;
    static constexpr ::std::size_t kField_RecoverMaxTime = 0x2Cu;
    static constexpr ::std::size_t kField_NodeList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9859E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F985780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MunicipalChatConfig_TypeDefinitionIndex = 17716u;
#pragma pack(push, 1)
class MunicipalChatConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::MunicipalChatNPCInfo*>* CharacterSlotList; // 0x10
    ::System::String* StartNodeName; // 0x18
    ::System::String* BreakNodeName; // 0x20
    ::System::Single RecoverMinTime; // 0x28
    ::System::Single RecoverMaxTime; // 0x2C
    ::Il2CppArray<::RPG::GameCore::MunicipalChatNodeInfo*>* NodeList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9859E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUNICIPALCHATCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUNICIPALCHATCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalChatConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F985780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MunicipalChatConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUNICIPALCHATCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MunicipalChatConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUNICIPALCHATCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MunicipalChatConfig) == 0x38, "MunicipalChatConfig size mismatch");
static_assert(offsetof(MunicipalChatConfig, CharacterSlotList) == 0x10, "MunicipalChatConfig.CharacterSlotList offset mismatch");
static_assert(offsetof(MunicipalChatConfig, StartNodeName) == 0x18, "MunicipalChatConfig.StartNodeName offset mismatch");
static_assert(offsetof(MunicipalChatConfig, BreakNodeName) == 0x20, "MunicipalChatConfig.BreakNodeName offset mismatch");
static_assert(offsetof(MunicipalChatConfig, RecoverMinTime) == 0x28, "MunicipalChatConfig.RecoverMinTime offset mismatch");
static_assert(offsetof(MunicipalChatConfig, RecoverMaxTime) == 0x2C, "MunicipalChatConfig.RecoverMaxTime offset mismatch");
static_assert(offsetof(MunicipalChatConfig, NodeList) == 0x30, "MunicipalChatConfig.NodeList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
