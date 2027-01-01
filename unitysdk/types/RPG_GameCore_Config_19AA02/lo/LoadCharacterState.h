#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOADCHARACTERSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D7230)
#define RPG_GAMECORE_LOADCHARACTERSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D71C0)
#define RPG_GAMECORE_LOADCHARACTERSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8D7280)

namespace RPG::GameCore {
namespace offsets {
struct LoadCharacterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23827u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SaveKey = 0x20u;
    static constexpr ::std::size_t kField_RemoveUnrecordedStatus = 0x28u;
    static constexpr ::std::size_t kField_DeleteRecord = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D7230u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D71C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8D7280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadCharacterState_TypeDefinitionIndex = 23827u;
#pragma pack(push, 1)
class LoadCharacterState : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* SaveKey; // 0x20
    ::System::Boolean RemoveUnrecordedStatus; // 0x28
    ::System::Boolean DeleteRecord; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOADCHARACTERSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOADCHARACTERSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadCharacterState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoadCharacterState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOADCHARACTERSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadCharacterState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOADCHARACTERSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadCharacterState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8D7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoadCharacterState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOADCHARACTERSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoadCharacterState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOADCHARACTERSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadCharacterState) == 0x30, "LoadCharacterState size mismatch");
static_assert(offsetof(LoadCharacterState, TargetType) == 0x18, "LoadCharacterState.TargetType offset mismatch");
static_assert(offsetof(LoadCharacterState, SaveKey) == 0x20, "LoadCharacterState.SaveKey offset mismatch");
static_assert(offsetof(LoadCharacterState, RemoveUnrecordedStatus) == 0x28, "LoadCharacterState.RemoveUnrecordedStatus offset mismatch");
static_assert(offsetof(LoadCharacterState, DeleteRecord) == 0x29, "LoadCharacterState.DeleteRecord offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
