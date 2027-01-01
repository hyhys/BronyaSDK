#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameLevelVariableShort.h"

#define RPG_GAMECORE_FIVEDIMLEVELVARIABLESHORT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F768380)
#define RPG_GAMECORE_FIVEDIMLEVELVARIABLESHORT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F768350)
#define RPG_GAMECORE_FIVEDIMLEVELVARIABLESHORT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F768390)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimLevelVariableShort_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19293u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResetOnExit = 0x30u;
    static constexpr ::std::size_t kField_PuzzleID = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F768380u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F768350u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F768390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimLevelVariableShort_TypeDefinitionIndex = 19293u;
#pragma pack(push, 1)
class FiveDimLevelVariableShort : public ::RPG::GameCore::LittleGameLevelVariableShort {
public:
    ::System::Boolean ResetOnExit; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 PuzzleID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F768380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELVARIABLESHORT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELVARIABLESHORT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelVariableShort**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F768350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLevelVariableShort** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELVARIABLESHORT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelVariableShort**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELVARIABLESHORT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelVariableShort*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F768390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimLevelVariableShort* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMLEVELVARIABLESHORT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimLevelVariableShort*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMLEVELVARIABLESHORT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimLevelVariableShort) == 0x38, "FiveDimLevelVariableShort size mismatch");
static_assert(offsetof(FiveDimLevelVariableShort, ResetOnExit) == 0x30, "FiveDimLevelVariableShort.ResetOnExit offset mismatch");
static_assert(offsetof(FiveDimLevelVariableShort, PuzzleID) == 0x34, "FiveDimLevelVariableShort.PuzzleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
