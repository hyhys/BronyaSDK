#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_CREATECURVEPROPGROUPPUZZLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B5490)
#define RPG_GAMECORE_CREATECURVEPROPGROUPPUZZLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6B5460)
#define RPG_GAMECORE_CREATECURVEPROPGROUPPUZZLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6B54A0)

namespace RPG::GameCore {
namespace offsets {
struct CreateCurvePropGroupPuzzle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23307u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_PuzzleKey = 0x20u;
    static constexpr ::std::size_t kField_CurvePropGroupPrefabParam = 0x28u;
    static constexpr ::std::size_t kField_CurvePropGroupPrefabPath = 0x30u;
    static constexpr ::std::size_t kField_Position = 0x38u;
    static constexpr ::std::size_t kField_Rotation = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B5490u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6B5460u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6B54A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CreateCurvePropGroupPuzzle_TypeDefinitionIndex = 23307u;
#pragma pack(push, 1)
class CreateCurvePropGroupPuzzle : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* UniqueName; // 0x18
    ::System::String* PuzzleKey; // 0x20
    ::System::String* CurvePropGroupPrefabParam; // 0x28
    ::System::String* CurvePropGroupPrefabPath; // 0x30
    ::RPG::MVector3 Position; // 0x38
    ::RPG::MVector3 Rotation; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B5490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATECURVEPROPGROUPPUZZLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATECURVEPROPGROUPPUZZLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateCurvePropGroupPuzzle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6B5460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateCurvePropGroupPuzzle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATECURVEPROPGROUPPUZZLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateCurvePropGroupPuzzle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATECURVEPROPGROUPPUZZLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateCurvePropGroupPuzzle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6B54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CreateCurvePropGroupPuzzle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CREATECURVEPROPGROUPPUZZLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CreateCurvePropGroupPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CREATECURVEPROPGROUPPUZZLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CreateCurvePropGroupPuzzle) == 0x50, "CreateCurvePropGroupPuzzle size mismatch");
static_assert(offsetof(CreateCurvePropGroupPuzzle, UniqueName) == 0x18, "CreateCurvePropGroupPuzzle.UniqueName offset mismatch");
static_assert(offsetof(CreateCurvePropGroupPuzzle, PuzzleKey) == 0x20, "CreateCurvePropGroupPuzzle.PuzzleKey offset mismatch");
static_assert(offsetof(CreateCurvePropGroupPuzzle, CurvePropGroupPrefabParam) == 0x28, "CreateCurvePropGroupPuzzle.CurvePropGroupPrefabParam offset mismatch");
static_assert(offsetof(CreateCurvePropGroupPuzzle, CurvePropGroupPrefabPath) == 0x30, "CreateCurvePropGroupPuzzle.CurvePropGroupPrefabPath offset mismatch");
static_assert(offsetof(CreateCurvePropGroupPuzzle, Position) == 0x38, "CreateCurvePropGroupPuzzle.Position offset mismatch");
static_assert(offsetof(CreateCurvePropGroupPuzzle, Rotation) == 0x44, "CreateCurvePropGroupPuzzle.Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
