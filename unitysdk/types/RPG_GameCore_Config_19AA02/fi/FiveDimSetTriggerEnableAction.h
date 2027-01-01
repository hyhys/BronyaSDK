#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSETTRIGGERENABLEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77A990)
#define RPG_GAMECORE_FIVEDIMSETTRIGGERENABLEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77A960)
#define RPG_GAMECORE_FIVEDIMSETTRIGGERENABLEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77A9A0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSetTriggerEnableAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19465u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_TriggerName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77A990u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77A960u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77A9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSetTriggerEnableAction_TypeDefinitionIndex = 19465u;
#pragma pack(push, 1)
class FiveDimSetTriggerEnableAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* TriggerName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77A990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETTRIGGERENABLEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETTRIGGERENABLEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetTriggerEnableAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetTriggerEnableAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETTRIGGERENABLEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetTriggerEnableAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETTRIGGERENABLEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetTriggerEnableAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetTriggerEnableAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETTRIGGERENABLEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetTriggerEnableAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETTRIGGERENABLEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSetTriggerEnableAction) == 0x20, "FiveDimSetTriggerEnableAction size mismatch");
static_assert(offsetof(FiveDimSetTriggerEnableAction, Enable) == 0x10, "FiveDimSetTriggerEnableAction.Enable offset mismatch");
static_assert(offsetof(FiveDimSetTriggerEnableAction, TriggerName) == 0x18, "FiveDimSetTriggerEnableAction.TriggerName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
