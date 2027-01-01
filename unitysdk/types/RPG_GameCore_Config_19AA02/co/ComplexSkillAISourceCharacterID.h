#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"

#define RPG_GAMECORE_COMPLEXSKILLAISOURCECHARACTERID_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A1BC0)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCECHARACTERID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A1B70)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCECHARACTERID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A1BD0)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISourceCharacterID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16076u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsTarget = 0x10u;
    static constexpr ::std::size_t kField_CharacterIDGroup = 0x18u;
    static constexpr ::std::size_t kField_CharacterID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A1BC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A1B70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A1BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAISourceCharacterID_TypeDefinitionIndex = 16076u;
#pragma pack(push, 1)
class ComplexSkillAISourceCharacterID : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::System::Boolean IsTarget; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* CharacterIDGroup; // 0x18
    ::System::UInt32 CharacterID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCECHARACTERID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCECHARACTERID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceCharacterID**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceCharacterID** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCECHARACTERID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceCharacterID**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCECHARACTERID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceCharacterID*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceCharacterID* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCECHARACTERID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceCharacterID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCECHARACTERID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAISourceCharacterID) == 0x28, "ComplexSkillAISourceCharacterID size mismatch");
static_assert(offsetof(ComplexSkillAISourceCharacterID, IsTarget) == 0x10, "ComplexSkillAISourceCharacterID.IsTarget offset mismatch");
static_assert(offsetof(ComplexSkillAISourceCharacterID, CharacterIDGroup) == 0x18, "ComplexSkillAISourceCharacterID.CharacterIDGroup offset mismatch");
static_assert(offsetof(ComplexSkillAISourceCharacterID, CharacterID) == 0x20, "ComplexSkillAISourceCharacterID.CharacterID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
