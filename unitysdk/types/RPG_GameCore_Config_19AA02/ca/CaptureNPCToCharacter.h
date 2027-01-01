#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CAPTURENPCTOCHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F618060)
#define RPG_GAMECORE_CAPTURENPCTOCHARACTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F618020)
#define RPG_GAMECORE_CAPTURENPCTOCHARACTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F618070)

namespace RPG::GameCore {
namespace offsets {
struct CaptureNPCToCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21274u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupNpcID = 0x20u;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x28u;
    static constexpr ::std::size_t kField_ReleaseIfPerformanceEnd = 0x30u;
    static constexpr ::std::size_t kField_TargetType = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F618060u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F618020u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F618070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptureNPCToCharacter_TypeDefinitionIndex = 21274u;
#pragma pack(push, 1)
class CaptureNPCToCharacter : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x18
    ::RPG::GameCore::DynamicFloat* GroupNpcID; // 0x20
    ::RPG::GameCore::DynamicString* CharacterUniqueName; // 0x28
    ::System::Boolean ReleaseIfPerformanceEnd; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F618060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAPTURENPCTOCHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAPTURENPCTOCHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CaptureNPCToCharacter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F618020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CaptureNPCToCharacter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAPTURENPCTOCHARACTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CaptureNPCToCharacter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAPTURENPCTOCHARACTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CaptureNPCToCharacter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F618070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CaptureNPCToCharacter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAPTURENPCTOCHARACTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CaptureNPCToCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAPTURENPCTOCHARACTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptureNPCToCharacter) == 0x40, "CaptureNPCToCharacter size mismatch");
static_assert(offsetof(CaptureNPCToCharacter, GroupID) == 0x18, "CaptureNPCToCharacter.GroupID offset mismatch");
static_assert(offsetof(CaptureNPCToCharacter, GroupNpcID) == 0x20, "CaptureNPCToCharacter.GroupNpcID offset mismatch");
static_assert(offsetof(CaptureNPCToCharacter, CharacterUniqueName) == 0x28, "CaptureNPCToCharacter.CharacterUniqueName offset mismatch");
static_assert(offsetof(CaptureNPCToCharacter, ReleaseIfPerformanceEnd) == 0x30, "CaptureNPCToCharacter.ReleaseIfPerformanceEnd offset mismatch");
static_assert(offsetof(CaptureNPCToCharacter, TargetType) == 0x38, "CaptureNPCToCharacter.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
