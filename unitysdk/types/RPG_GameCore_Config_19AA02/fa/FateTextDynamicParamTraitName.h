#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TextDynamicParamBase.h"

#define RPG_GAMECORE_FATETEXTDYNAMICPARAMTRAITNAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1F740910)
#define RPG_GAMECORE_FATETEXTDYNAMICPARAMTRAITNAME_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F740800)
#define RPG_GAMECORE_FATETEXTDYNAMICPARAMTRAITNAME_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F740920)

namespace RPG::GameCore {
namespace offsets {
struct FateTextDynamicParamTraitName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17427u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraitID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F740910u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F740800u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F740920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateTextDynamicParamTraitName_TypeDefinitionIndex = 17427u;
#pragma pack(push, 1)
class FateTextDynamicParamTraitName : public ::RPG::GameCore::TextDynamicParamBase {
public:
    ::RPG::GameCore::MiParameterConfigBase* TraitID; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F740910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATETEXTDYNAMICPARAMTRAITNAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATETEXTDYNAMICPARAMTRAITNAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateTextDynamicParamTraitName**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F740800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateTextDynamicParamTraitName** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATETEXTDYNAMICPARAMTRAITNAME_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateTextDynamicParamTraitName**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATETEXTDYNAMICPARAMTRAITNAME_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateTextDynamicParamTraitName*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F740920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FateTextDynamicParamTraitName* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FATETEXTDYNAMICPARAMTRAITNAME_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FateTextDynamicParamTraitName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FATETEXTDYNAMICPARAMTRAITNAME_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateTextDynamicParamTraitName) == 0x18, "FateTextDynamicParamTraitName size mismatch");
static_assert(offsetof(FateTextDynamicParamTraitName, TraitID) == 0x10, "FateTextDynamicParamTraitName.TraitID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
