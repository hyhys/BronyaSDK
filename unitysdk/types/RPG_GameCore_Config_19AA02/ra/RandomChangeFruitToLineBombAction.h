#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/Match3ActionBase.h"

#define RPG_GAMECORE_MATCH3_RANDOMCHANGEFRUITTOLINEBOMBACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9151E0)
#define RPG_GAMECORE_MATCH3_RANDOMCHANGEFRUITTOLINEBOMBACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F915190)
#define RPG_GAMECORE_MATCH3_RANDOMCHANGEFRUITTOLINEBOMBACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9151F0)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct RandomChangeFruitToLineBombAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26056u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StyleID = 0x18u;
    static constexpr ::std::size_t kField_Count = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9151E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F915190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9151F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomChangeFruitToLineBombAction_TypeDefinitionIndex = 26056u;
#pragma pack(push, 1)
class RandomChangeFruitToLineBombAction : public ::RPG::GameCore::Match3::Match3ActionBase {
public:
    ::System::UInt32 StyleID; // 0x18
    ::System::UInt32 Count; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9151E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_RANDOMCHANGEFRUITTOLINEBOMBACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_RANDOMCHANGEFRUITTOLINEBOMBACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::RandomChangeFruitToLineBombAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F915190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::RandomChangeFruitToLineBombAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_RANDOMCHANGEFRUITTOLINEBOMBACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::RandomChangeFruitToLineBombAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_RANDOMCHANGEFRUITTOLINEBOMBACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::RandomChangeFruitToLineBombAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9151F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::RandomChangeFruitToLineBombAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_RANDOMCHANGEFRUITTOLINEBOMBACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::RandomChangeFruitToLineBombAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_RANDOMCHANGEFRUITTOLINEBOMBACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomChangeFruitToLineBombAction) == 0x20, "RandomChangeFruitToLineBombAction size mismatch");
static_assert(offsetof(RandomChangeFruitToLineBombAction, StyleID) == 0x18, "RandomChangeFruitToLineBombAction.StyleID offset mismatch");
static_assert(offsetof(RandomChangeFruitToLineBombAction, Count) == 0x1C, "RandomChangeFruitToLineBombAction.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
