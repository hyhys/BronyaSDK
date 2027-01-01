#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ROGUEDESTROYPROPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB83E0)
#define RPG_GAMECORE_ROGUEDESTROYPROPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB7D60)

namespace RPG::GameCore {
namespace offsets {
struct RogueDestroyPropConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15190u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ScoreRange = 0x10u;
    static constexpr ::std::size_t kField_ParamGroupID = 0x18u;
    static constexpr ::std::size_t kField_PrepareTime = 0x1Cu;
    static constexpr ::std::size_t kField_GameTime = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB83E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB7D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDestroyPropConfigRow_TypeDefinitionIndex = 15190u;
#pragma pack(push, 1)
class RogueDestroyPropConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ScoreRange; // 0x10
    ::System::UInt32 ParamGroupID; // 0x18
    ::System::UInt32 PrepareTime; // 0x1C
    ::System::UInt32 GameTime; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB83E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDESTROYPROPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDESTROYPROPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDestroyPropConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDestroyPropConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDESTROYPROPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDestroyPropConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDESTROYPROPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDestroyPropConfigRow) == 0x28, "RogueDestroyPropConfigRow size mismatch");
static_assert(offsetof(RogueDestroyPropConfigRow, ScoreRange) == 0x10, "RogueDestroyPropConfigRow.ScoreRange offset mismatch");
static_assert(offsetof(RogueDestroyPropConfigRow, ParamGroupID) == 0x18, "RogueDestroyPropConfigRow.ParamGroupID offset mismatch");
static_assert(offsetof(RogueDestroyPropConfigRow, PrepareTime) == 0x1C, "RogueDestroyPropConfigRow.PrepareTime offset mismatch");
static_assert(offsetof(RogueDestroyPropConfigRow, GameTime) == 0x20, "RogueDestroyPropConfigRow.GameTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
