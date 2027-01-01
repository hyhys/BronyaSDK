#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_PROPINITPUZZLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA3EF50)
#define RPG_GAMECORE_PROPINITPUZZLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3EED0)
#define RPG_GAMECORE_PROPINITPUZZLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA3EFA0)

namespace RPG::GameCore {
namespace offsets {
struct PropInitPuzzle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21348u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_BoardPath = 0x20u;
    static constexpr ::std::size_t kField_AttachPoint = 0x28u;
    static constexpr ::std::size_t kField_LocalPosition = 0x30u;
    static constexpr ::std::size_t kField_LocalRotation = 0x3Cu;
    static constexpr ::std::size_t kField_LocalScale = 0x48u;
    static constexpr ::std::size_t kField_LOD = 0x54u;
    static constexpr ::std::size_t kField_IsAsyncLoad = 0x55u;
    static constexpr ::std::size_t kField_AutoPlayFinishSound = 0x56u;
    static constexpr ::std::size_t kField_PuzzleArea = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA3EF50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3EED0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA3EFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropInitPuzzle_TypeDefinitionIndex = 21348u;
#pragma pack(push, 1)
class PropInitPuzzle : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicString* BoardPath; // 0x20
    ::System::String* AttachPoint; // 0x28
    ::RPG::MVector3 LocalPosition; // 0x30
    ::RPG::MVector3 LocalRotation; // 0x3C
    ::RPG::MVector3 LocalScale; // 0x48
    ::System::Boolean LOD; // 0x54
    ::System::Boolean IsAsyncLoad; // 0x55
    ::System::Boolean AutoPlayFinishSound; // 0x56
    ::std::uint8_t _pad_0x57[0x1];
    ::RPG::GameCore::DynamicString* PuzzleArea; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA3EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINITPUZZLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINITPUZZLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitPuzzle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropInitPuzzle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINITPUZZLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitPuzzle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINITPUZZLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA3EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropInitPuzzle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINITPUZZLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINITPUZZLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropInitPuzzle) == 0x60, "PropInitPuzzle size mismatch");
static_assert(offsetof(PropInitPuzzle, TargetType) == 0x18, "PropInitPuzzle.TargetType offset mismatch");
static_assert(offsetof(PropInitPuzzle, BoardPath) == 0x20, "PropInitPuzzle.BoardPath offset mismatch");
static_assert(offsetof(PropInitPuzzle, AttachPoint) == 0x28, "PropInitPuzzle.AttachPoint offset mismatch");
static_assert(offsetof(PropInitPuzzle, LocalPosition) == 0x30, "PropInitPuzzle.LocalPosition offset mismatch");
static_assert(offsetof(PropInitPuzzle, LocalRotation) == 0x3C, "PropInitPuzzle.LocalRotation offset mismatch");
static_assert(offsetof(PropInitPuzzle, LocalScale) == 0x48, "PropInitPuzzle.LocalScale offset mismatch");
static_assert(offsetof(PropInitPuzzle, LOD) == 0x54, "PropInitPuzzle.LOD offset mismatch");
static_assert(offsetof(PropInitPuzzle, IsAsyncLoad) == 0x55, "PropInitPuzzle.IsAsyncLoad offset mismatch");
static_assert(offsetof(PropInitPuzzle, AutoPlayFinishSound) == 0x56, "PropInitPuzzle.AutoPlayFinishSound offset mismatch");
static_assert(offsetof(PropInitPuzzle, PuzzleArea) == 0x58, "PropInitPuzzle.PuzzleArea offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
