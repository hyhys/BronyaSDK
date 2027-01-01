#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RESTOREWOLFBROPUZZLEARCHIVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA877E0)
#define RPG_GAMECORE_RESTOREWOLFBROPUZZLEARCHIVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA877A0)
#define RPG_GAMECORE_RESTOREWOLFBROPUZZLEARCHIVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA877F0)

namespace RPG::GameCore {
namespace offsets {
struct RestoreWolfBroPuzzleArchive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23034u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_Timeout = 0x20u;
    static constexpr ::std::size_t kField_SuccessSequence = 0x28u;
    static constexpr ::std::size_t kField_FailSequence = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA877E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA877A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA877F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestoreWolfBroPuzzleArchive_TypeDefinitionIndex = 23034u;
#pragma pack(push, 1)
class RestoreWolfBroPuzzleArchive : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Single Timeout; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* SuccessSequence; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FailSequence; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA877E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTOREWOLFBROPUZZLEARCHIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTOREWOLFBROPUZZLEARCHIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestoreWolfBroPuzzleArchive**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA877A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestoreWolfBroPuzzleArchive** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTOREWOLFBROPUZZLEARCHIVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestoreWolfBroPuzzleArchive**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTOREWOLFBROPUZZLEARCHIVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestoreWolfBroPuzzleArchive*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA877F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestoreWolfBroPuzzleArchive* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTOREWOLFBROPUZZLEARCHIVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestoreWolfBroPuzzleArchive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTOREWOLFBROPUZZLEARCHIVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestoreWolfBroPuzzleArchive) == 0x38, "RestoreWolfBroPuzzleArchive size mismatch");
static_assert(offsetof(RestoreWolfBroPuzzleArchive, TargetType) == 0x18, "RestoreWolfBroPuzzleArchive.TargetType offset mismatch");
static_assert(offsetof(RestoreWolfBroPuzzleArchive, Timeout) == 0x20, "RestoreWolfBroPuzzleArchive.Timeout offset mismatch");
static_assert(offsetof(RestoreWolfBroPuzzleArchive, SuccessSequence) == 0x28, "RestoreWolfBroPuzzleArchive.SuccessSequence offset mismatch");
static_assert(offsetof(RestoreWolfBroPuzzleArchive, FailSequence) == 0x30, "RestoreWolfBroPuzzleArchive.FailSequence offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
