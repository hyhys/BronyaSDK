#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StepConfig.h"

#define RPG_GAMECORE_BOOKLET_SEQUENCESTEPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F533640)
#define RPG_GAMECORE_BOOKLET_SEQUENCESTEPCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5335F0)
#define RPG_GAMECORE_BOOKLET_SEQUENCESTEPCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F533650)

namespace RPG::GameCore::Booklet {
namespace offsets {
struct SequenceStepConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26114u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Children = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F533640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5335F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F533650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SequenceStepConfig_TypeDefinitionIndex = 26114u;
#pragma pack(push, 1)
class SequenceStepConfig : public ::RPG::GameCore::Booklet::StepConfig {
public:
    ::Il2CppArray<::RPG::GameCore::Booklet::StepConfig*>* Children; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F533640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_SEQUENCESTEPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_SEQUENCESTEPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::SequenceStepConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5335F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::SequenceStepConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_SEQUENCESTEPCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::SequenceStepConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_SEQUENCESTEPCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::SequenceStepConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F533650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Booklet::SequenceStepConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOOKLET_SEQUENCESTEPCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Booklet::SequenceStepConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOOKLET_SEQUENCESTEPCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SequenceStepConfig) == 0x18, "SequenceStepConfig size mismatch");
static_assert(offsetof(SequenceStepConfig, Children) == 0x10, "SequenceStepConfig.Children offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Booklet
