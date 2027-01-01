#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ILBATTLESKILLTRIGGERKEYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F863AD0)
#define RPG_GAMECORE_ILBATTLESKILLTRIGGERKEYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F863950)

namespace RPG::GameCore {
namespace offsets {
struct ILBattleSkillTriggerKeyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14313u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F863AD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F863950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILBattleSkillTriggerKeyRow_TypeDefinitionIndex = 14313u;
#pragma pack(push, 1)
class ILBattleSkillTriggerKeyRow : public ::Il2CppObject {
public:
    ::System::String* SkillTriggerKey; // 0x10
    ::RPG::Client::TextID Name; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F863AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLESKILLTRIGGERKEYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLESKILLTRIGGERKEYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleSkillTriggerKeyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F863950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ILBattleSkillTriggerKeyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLESKILLTRIGGERKEYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleSkillTriggerKeyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLESKILLTRIGGERKEYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILBattleSkillTriggerKeyRow) == 0x28, "ILBattleSkillTriggerKeyRow size mismatch");
static_assert(offsetof(ILBattleSkillTriggerKeyRow, SkillTriggerKey) == 0x10, "ILBattleSkillTriggerKeyRow.SkillTriggerKey offset mismatch");
static_assert(offsetof(ILBattleSkillTriggerKeyRow, Name) == 0x18, "ILBattleSkillTriggerKeyRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
