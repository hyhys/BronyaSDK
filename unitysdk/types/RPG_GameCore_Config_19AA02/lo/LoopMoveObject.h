#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LOOPMOVEOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E3190)
#define RPG_GAMECORE_LOOPMOVEOBJECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8E2F00)

namespace RPG::GameCore {
namespace offsets {
struct LoopMoveObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21411u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_AvatarID = 0x18u;
    static constexpr ::std::size_t kField_MoveSpeed = 0x20u;
    static constexpr ::std::size_t kField_MoveDelay = 0x24u;
    static constexpr ::std::size_t kField_MoveDirection = 0x28u;
    static constexpr ::std::size_t kField_PositionOffset = 0x34u;
    static constexpr ::std::size_t kField_RotationOffset = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8E3190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8E2F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopMoveObject_TypeDefinitionIndex = 21411u;
#pragma pack(push, 1)
class LoopMoveObject : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* UniqueName; // 0x10
    ::System::String* AvatarID; // 0x18
    ::System::Single MoveSpeed; // 0x20
    ::System::Single MoveDelay; // 0x24
    ::RPG::MVector3 MoveDirection; // 0x28
    ::RPG::MVector3 PositionOffset; // 0x34
    ::RPG::MVector3 RotationOffset; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8E3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOOPMOVEOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOOPMOVEOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoopMoveObject**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8E2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LoopMoveObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOOPMOVEOBJECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LoopMoveObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOOPMOVEOBJECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopMoveObject) == 0x50, "LoopMoveObject size mismatch");
static_assert(offsetof(LoopMoveObject, UniqueName) == 0x10, "LoopMoveObject.UniqueName offset mismatch");
static_assert(offsetof(LoopMoveObject, AvatarID) == 0x18, "LoopMoveObject.AvatarID offset mismatch");
static_assert(offsetof(LoopMoveObject, MoveSpeed) == 0x20, "LoopMoveObject.MoveSpeed offset mismatch");
static_assert(offsetof(LoopMoveObject, MoveDelay) == 0x24, "LoopMoveObject.MoveDelay offset mismatch");
static_assert(offsetof(LoopMoveObject, MoveDirection) == 0x28, "LoopMoveObject.MoveDirection offset mismatch");
static_assert(offsetof(LoopMoveObject, PositionOffset) == 0x34, "LoopMoveObject.PositionOffset offset mismatch");
static_assert(offsetof(LoopMoveObject, RotationOffset) == 0x40, "LoopMoveObject.RotationOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
