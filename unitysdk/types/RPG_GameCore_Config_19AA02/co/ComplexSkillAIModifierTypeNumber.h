#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnumStatusType.h"

#define RPG_GAMECORE_COMPLEXSKILLAIMODIFIERTYPENUMBER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A0E80)
#define RPG_GAMECORE_COMPLEXSKILLAIMODIFIERTYPENUMBER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A0E30)
#define RPG_GAMECORE_COMPLEXSKILLAIMODIFIERTYPENUMBER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A0E90)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIModifierTypeNumber_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16077u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifierType = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A0E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A0E30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A0E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAIModifierTypeNumber_TypeDefinitionIndex = 16077u;
#pragma pack(push, 1)
class ComplexSkillAIModifierTypeNumber : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::RPG::GameCore::EnumStatusType ModifierType; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIMODIFIERTYPENUMBER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIMODIFIERTYPENUMBER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIModifierTypeNumber**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIModifierTypeNumber** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIMODIFIERTYPENUMBER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIModifierTypeNumber**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIMODIFIERTYPENUMBER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIModifierTypeNumber*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIModifierTypeNumber* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIMODIFIERTYPENUMBER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIModifierTypeNumber*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIMODIFIERTYPENUMBER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAIModifierTypeNumber) == 0x18, "ComplexSkillAIModifierTypeNumber size mismatch");
static_assert(offsetof(ComplexSkillAIModifierTypeNumber, ModifierType) == 0x10, "ComplexSkillAIModifierTypeNumber.ModifierType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
