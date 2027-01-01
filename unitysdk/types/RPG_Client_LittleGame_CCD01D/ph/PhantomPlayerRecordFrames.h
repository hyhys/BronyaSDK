#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/im/IMFCNAEANKD.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERRECORDFRAMES_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA24B20)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERRECORDFRAMES_NOFLBFPJFKN_OFFSET UNITYSDK_OFFSET(0x1EA24740)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PhantomPlayerRecordFrames_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45226u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxFrameCount = 0x10u;
    static constexpr ::std::size_t kField_FrameDeltaTime = 0x14u;
    static constexpr ::std::size_t kField_AnimatorInitState = 0x18u;
    static constexpr ::std::size_t kField_PositionX = 0x20u;
    static constexpr ::std::size_t kField_PositionY = 0x28u;
    static constexpr ::std::size_t kField_PositionZ = 0x30u;
    static constexpr ::std::size_t kField_Rotation = 0x38u;
    static constexpr ::std::size_t kField_IsJump = 0x40u;
    static constexpr ::std::size_t kField_NormalizedXSpeed = 0x48u;
    static constexpr ::std::size_t kField_NormalizedYSpeed = 0x50u;
    static constexpr ::std::size_t kField_MoveState = 0x58u;
    static constexpr ::std::size_t kField_IsGround = 0x60u;
    static constexpr ::std::size_t kField_IsMove = 0x68u;
    static constexpr ::std::size_t kField_IsInputMoveX = 0x70u;
    static constexpr ::std::size_t kField_ClimbSpeed = 0x78u;
    static constexpr ::std::size_t kField_NeedJumpBS = 0x80u;
    static constexpr ::std::size_t kField_IsLadderFlip = 0x88u;
    static constexpr ::std::size_t kField_IsLadder = 0x90u;
    static constexpr ::std::size_t kField_IsInAir = 0x98u;
    static constexpr ::std::size_t kField_IsWallSlide = 0xA0u;
    static constexpr ::std::size_t kField_IsDoubleJump = 0xA8u;
    static constexpr ::std::size_t kField_IsSkillArrow = 0xB0u;
    static constexpr ::std::size_t kField_IsSkillSummon = 0xB8u;
    static constexpr ::std::size_t kField_IsSquat = 0xC0u;
    static constexpr ::std::size_t kField_IsUseProp = 0xC8u;
    static constexpr ::std::size_t kField_IsDashBS = 0xD0u;
    static constexpr ::std::size_t kField_IsDashing = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA24B20u;
    static constexpr ::std::uintptr_t kRva_NOFLBFPJFKN = 0x1EA24740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhantomPlayerRecordFrames_TypeDefinitionIndex = 45226u;
#pragma pack(push, 1)
class PhantomPlayerRecordFrames : public ::Il2CppObject {
public:
    ::System::Int32 MaxFrameCount; // 0x10
    ::System::Single FrameDeltaTime; // 0x14
    ::Il2CppArray<::System::Int32>* AnimatorInitState; // 0x18
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameFloatData* PositionX; // 0x20
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameFloatData* PositionY; // 0x28
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameFloatData* PositionZ; // 0x30
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameQuaternionData* Rotation; // 0x38
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsJump; // 0x40
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameFloatData* NormalizedXSpeed; // 0x48
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameFloatData* NormalizedYSpeed; // 0x50
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_RPG_Client_LittleGame_Move_MoveState_AutoGen* MoveState; // 0x58
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsGround; // 0x60
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsMove; // 0x68
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsInputMoveX; // 0x70
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerFrameFloatData* ClimbSpeed; // 0x78
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* NeedJumpBS; // 0x80
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsLadderFlip; // 0x88
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsLadder; // 0x90
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsInAir; // 0x98
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsWallSlide; // 0xA0
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsDoubleJump; // 0xA8
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsSkillArrow; // 0xB0
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsSkillSummon; // 0xB8
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsSquat; // 0xC0
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsUseProp; // 0xC8
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsDashBS; // 0xD0
    ::RPG::Client::LittleGame::FiveDim::PhantomPlayerRecordFrames_System_Boolean_AutoGen* IsDashing; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA24B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERRECORDFRAMES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERRECORDFRAMES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOFLBFPJFKN = ::IMFCNAEANKD (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NOFLBFPJFKN { static constexpr ::std::uintptr_t rva = 0x1EA24740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOFLBFPJFKN"; using Fn = Fn_NOFLBFPJFKN; };
    ::IMFCNAEANKD NOFLBFPJFKN(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERRECORDFRAMES_NOFLBFPJFKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMFCNAEANKD (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_PHANTOMPLAYERRECORDFRAMES_NOFLBFPJFKN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhantomPlayerRecordFrames) == 0xE0, "PhantomPlayerRecordFrames size mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, MaxFrameCount) == 0x10, "PhantomPlayerRecordFrames.MaxFrameCount offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, FrameDeltaTime) == 0x14, "PhantomPlayerRecordFrames.FrameDeltaTime offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, AnimatorInitState) == 0x18, "PhantomPlayerRecordFrames.AnimatorInitState offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, PositionX) == 0x20, "PhantomPlayerRecordFrames.PositionX offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, PositionY) == 0x28, "PhantomPlayerRecordFrames.PositionY offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, PositionZ) == 0x30, "PhantomPlayerRecordFrames.PositionZ offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, Rotation) == 0x38, "PhantomPlayerRecordFrames.Rotation offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsJump) == 0x40, "PhantomPlayerRecordFrames.IsJump offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, NormalizedXSpeed) == 0x48, "PhantomPlayerRecordFrames.NormalizedXSpeed offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, NormalizedYSpeed) == 0x50, "PhantomPlayerRecordFrames.NormalizedYSpeed offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, MoveState) == 0x58, "PhantomPlayerRecordFrames.MoveState offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsGround) == 0x60, "PhantomPlayerRecordFrames.IsGround offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsMove) == 0x68, "PhantomPlayerRecordFrames.IsMove offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsInputMoveX) == 0x70, "PhantomPlayerRecordFrames.IsInputMoveX offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, ClimbSpeed) == 0x78, "PhantomPlayerRecordFrames.ClimbSpeed offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, NeedJumpBS) == 0x80, "PhantomPlayerRecordFrames.NeedJumpBS offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsLadderFlip) == 0x88, "PhantomPlayerRecordFrames.IsLadderFlip offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsLadder) == 0x90, "PhantomPlayerRecordFrames.IsLadder offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsInAir) == 0x98, "PhantomPlayerRecordFrames.IsInAir offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsWallSlide) == 0xA0, "PhantomPlayerRecordFrames.IsWallSlide offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsDoubleJump) == 0xA8, "PhantomPlayerRecordFrames.IsDoubleJump offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsSkillArrow) == 0xB0, "PhantomPlayerRecordFrames.IsSkillArrow offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsSkillSummon) == 0xB8, "PhantomPlayerRecordFrames.IsSkillSummon offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsSquat) == 0xC0, "PhantomPlayerRecordFrames.IsSquat offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsUseProp) == 0xC8, "PhantomPlayerRecordFrames.IsUseProp offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsDashBS) == 0xD0, "PhantomPlayerRecordFrames.IsDashBS offset mismatch");
static_assert(offsetof(PhantomPlayerRecordFrames, IsDashing) == 0xD8, "PhantomPlayerRecordFrames.IsDashing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
