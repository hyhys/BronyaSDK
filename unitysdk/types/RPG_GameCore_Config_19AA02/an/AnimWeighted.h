#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ANIMWEIGHTED_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4AE130)
#define RPG_GAMECORE_ANIMWEIGHTED_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4ADF90)

namespace RPG::GameCore {
namespace offsets {
struct AnimWeighted_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16878u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateName = 0x10u;
    static constexpr ::std::size_t kField_Weight = 0x18u;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x1Cu;
    static constexpr ::std::size_t kField_NormalizedOffset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4AE130u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4ADF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimWeighted_TypeDefinitionIndex = 16878u;
#pragma pack(push, 1)
class AnimWeighted : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* StateName; // 0x10
    ::System::Single Weight; // 0x18
    ::System::Single NormalizedTransitionDuration; // 0x1C
    ::System::Single NormalizedOffset; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4AE130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMWEIGHTED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMWEIGHTED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimWeighted**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4ADF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AnimWeighted** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ANIMWEIGHTED_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AnimWeighted**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ANIMWEIGHTED_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimWeighted) == 0x28, "AnimWeighted size mismatch");
static_assert(offsetof(AnimWeighted, StateName) == 0x10, "AnimWeighted.StateName offset mismatch");
static_assert(offsetof(AnimWeighted, Weight) == 0x18, "AnimWeighted.Weight offset mismatch");
static_assert(offsetof(AnimWeighted, NormalizedTransitionDuration) == 0x1C, "AnimWeighted.NormalizedTransitionDuration offset mismatch");
static_assert(offsetof(AnimWeighted, NormalizedOffset) == 0x20, "AnimWeighted.NormalizedOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
