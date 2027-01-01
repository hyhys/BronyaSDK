#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LITTLEGAMEKILLEFFECTPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8CE190)
#define RPG_GAMECORE_LITTLEGAMEKILLEFFECTPARAMS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8CDFD0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameKillEffectParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19672u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectName = 0x10u;
    static constexpr ::std::size_t kField_GlobalUniqueName = 0x18u;
    static constexpr ::std::size_t kField_EffectPath = 0x20u;
    static constexpr ::std::size_t kField_NeedFade = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8CE190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8CDFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameKillEffectParams_TypeDefinitionIndex = 19672u;
#pragma pack(push, 1)
class LittleGameKillEffectParams : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* EffectName; // 0x10
    ::System::String* GlobalUniqueName; // 0x18
    ::System::String* EffectPath; // 0x20
    ::System::Boolean NeedFade; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8CE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEKILLEFFECTPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEKILLEFFECTPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameKillEffectParams**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8CDFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameKillEffectParams** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMEKILLEFFECTPARAMS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameKillEffectParams**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMEKILLEFFECTPARAMS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameKillEffectParams) == 0x30, "LittleGameKillEffectParams size mismatch");
static_assert(offsetof(LittleGameKillEffectParams, EffectName) == 0x10, "LittleGameKillEffectParams.EffectName offset mismatch");
static_assert(offsetof(LittleGameKillEffectParams, GlobalUniqueName) == 0x18, "LittleGameKillEffectParams.GlobalUniqueName offset mismatch");
static_assert(offsetof(LittleGameKillEffectParams, EffectPath) == 0x20, "LittleGameKillEffectParams.EffectPath offset mismatch");
static_assert(offsetof(LittleGameKillEffectParams, NeedFade) == 0x28, "LittleGameKillEffectParams.NeedFade offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
