#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FinishActionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FINISHACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74A2D0)
#define RPG_GAMECORE_FINISHACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F74A150)
#define RPG_GAMECORE_FINISHACTIONCONFIG_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F74A2E0)

namespace RPG::GameCore {
namespace offsets {
struct FinishActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19822u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinishActionType = 0x10u;
    static constexpr ::std::size_t kField_FinishActionPara = 0x18u;
    static constexpr ::std::size_t kField_FinishActionParaString = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F74A2D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F74A150u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F74A2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinishActionConfig_TypeDefinitionIndex = 19822u;
#pragma pack(push, 1)
class FinishActionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FinishActionType FinishActionType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::UInt32>* FinishActionPara; // 0x18
    ::Il2CppArray<::System::String*>* FinishActionParaString; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F74A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINISHACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINISHACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F74A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FinishActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINISHACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINISHACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::FinishActionConfig**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F74A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::FinishActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINISHACTIONCONFIG_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::FinishActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINISHACTIONCONFIG_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinishActionConfig) == 0x28, "FinishActionConfig size mismatch");
static_assert(offsetof(FinishActionConfig, FinishActionType) == 0x10, "FinishActionConfig.FinishActionType offset mismatch");
static_assert(offsetof(FinishActionConfig, FinishActionPara) == 0x18, "FinishActionConfig.FinishActionPara offset mismatch");
static_assert(offsetof(FinishActionConfig, FinishActionParaString) == 0x20, "FinishActionConfig.FinishActionParaString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
