#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CREATEPHONEONCHARACTER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B63E0)
#define RPG_GAMECORE_CREATEPHONEONCHARACTER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B63B0)
#define RPG_GAMECORE_CREATEPHONEONCHARACTER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B63F0)

namespace RPG::GameCore {
namespace offsets {
struct CreatePhoneOnCharacter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21861u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsDestroy = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x1Cu;
    static constexpr ::std::size_t kField_GroupNpcID = 0x20u;
    static constexpr ::std::size_t kField_TargetType = 0x28u;
    static constexpr ::std::size_t kField_IsForUI = 0x30u;
    static constexpr ::std::size_t kField_AttachPoint = 0x38u;
    static constexpr ::std::size_t kField_PositionOffset = 0x40u;
    static constexpr ::std::size_t kField_RotationOffset = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B63E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B63B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B63F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreatePhoneOnCharacter_TypeDefinitionIndex = 21861u;
#pragma pack(push, 1)
class CreatePhoneOnCharacter : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsDestroy; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 GroupID; // 0x1C
    ::System::UInt32 GroupNpcID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x28
    ::System::Boolean IsForUI; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::System::String* AttachPoint; // 0x38
    ::RPG::MVector3 PositionOffset; // 0x40
    ::RPG::MVector3 RotationOffset; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEPHONEONCHARACTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEPHONEONCHARACTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreatePhoneOnCharacter**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B63B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreatePhoneOnCharacter** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEPHONEONCHARACTER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreatePhoneOnCharacter**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEPHONEONCHARACTER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreatePhoneOnCharacter*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreatePhoneOnCharacter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATEPHONEONCHARACTER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreatePhoneOnCharacter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATEPHONEONCHARACTER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreatePhoneOnCharacter) == 0x58, "CreatePhoneOnCharacter size mismatch");
static_assert(offsetof(CreatePhoneOnCharacter, IsDestroy) == 0x18, "CreatePhoneOnCharacter.IsDestroy offset mismatch");
static_assert(offsetof(CreatePhoneOnCharacter, GroupID) == 0x1C, "CreatePhoneOnCharacter.GroupID offset mismatch");
static_assert(offsetof(CreatePhoneOnCharacter, GroupNpcID) == 0x20, "CreatePhoneOnCharacter.GroupNpcID offset mismatch");
static_assert(offsetof(CreatePhoneOnCharacter, TargetType) == 0x28, "CreatePhoneOnCharacter.TargetType offset mismatch");
static_assert(offsetof(CreatePhoneOnCharacter, IsForUI) == 0x30, "CreatePhoneOnCharacter.IsForUI offset mismatch");
static_assert(offsetof(CreatePhoneOnCharacter, AttachPoint) == 0x38, "CreatePhoneOnCharacter.AttachPoint offset mismatch");
static_assert(offsetof(CreatePhoneOnCharacter, PositionOffset) == 0x40, "CreatePhoneOnCharacter.PositionOffset offset mismatch");
static_assert(offsetof(CreatePhoneOnCharacter, RotationOffset) == 0x4C, "CreatePhoneOnCharacter.RotationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
