#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/Match3ActionBase.h"

#define RPG_GAMECORE_MATCH3_RANDOMFREEZEBOMBACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F915370)
#define RPG_GAMECORE_MATCH3_RANDOMFREEZEBOMBACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F915320)
#define RPG_GAMECORE_MATCH3_RANDOMFREEZEBOMBACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F915380)

namespace RPG::GameCore::Match3 {
namespace offsets {
struct RandomFreezeBombAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26054u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Line = 0x18u;
    static constexpr ::std::size_t kField_Square = 0x19u;
    static constexpr ::std::size_t kField_MultiStyle = 0x1Au;
    static constexpr ::std::size_t kField_Count = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F915370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F915320u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F915380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomFreezeBombAction_TypeDefinitionIndex = 26054u;
#pragma pack(push, 1)
class RandomFreezeBombAction : public ::RPG::GameCore::Match3::Match3ActionBase {
public:
    ::System::Boolean Line; // 0x18
    ::System::Boolean Square; // 0x19
    ::System::Boolean MultiStyle; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::UInt32 Count; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F915370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_RANDOMFREEZEBOMBACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_RANDOMFREEZEBOMBACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::RandomFreezeBombAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F915320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::RandomFreezeBombAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_RANDOMFREEZEBOMBACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::RandomFreezeBombAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_RANDOMFREEZEBOMBACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::RandomFreezeBombAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F915380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::Match3::RandomFreezeBombAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCH3_RANDOMFREEZEBOMBACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::Match3::RandomFreezeBombAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCH3_RANDOMFREEZEBOMBACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomFreezeBombAction) == 0x20, "RandomFreezeBombAction size mismatch");
static_assert(offsetof(RandomFreezeBombAction, Line) == 0x18, "RandomFreezeBombAction.Line offset mismatch");
static_assert(offsetof(RandomFreezeBombAction, Square) == 0x19, "RandomFreezeBombAction.Square offset mismatch");
static_assert(offsetof(RandomFreezeBombAction, MultiStyle) == 0x1A, "RandomFreezeBombAction.MultiStyle offset mismatch");
static_assert(offsetof(RandomFreezeBombAction, Count) == 0x1C, "RandomFreezeBombAction.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore::Match3
