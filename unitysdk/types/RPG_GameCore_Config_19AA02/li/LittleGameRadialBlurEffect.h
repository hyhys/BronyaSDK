#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LITTLEGAMERADIALBLUREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D08C0)
#define RPG_GAMECORE_LITTLEGAMERADIALBLUREFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D0860)
#define RPG_GAMECORE_LITTLEGAMERADIALBLUREFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8D08F0)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameRadialBlurEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22491u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiendOnly = 0x18u;
    static constexpr ::std::size_t kField_Active = 0x19u;
    static constexpr ::std::size_t kField_Duration = 0x1Cu;
    static constexpr ::std::size_t kField_BlurX = 0x20u;
    static constexpr ::std::size_t kField_BlurY = 0x24u;
    static constexpr ::std::size_t kField_BlurRadius = 0x28u;
    static constexpr ::std::size_t kField_Iteration = 0x2Cu;
    static constexpr ::std::size_t kField_BlurStart = 0x30u;
    static constexpr ::std::size_t kField_BlurFeather = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D08C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D0860u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8D08F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameRadialBlurEffect_TypeDefinitionIndex = 22491u;
#pragma pack(push, 1)
class LittleGameRadialBlurEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean HiendOnly; // 0x18
    ::System::Boolean Active; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single Duration; // 0x1C
    ::System::Single BlurX; // 0x20
    ::System::Single BlurY; // 0x24
    ::System::Single BlurRadius; // 0x28
    ::System::Int32 Iteration; // 0x2C
    ::System::Single BlurStart; // 0x30
    ::System::Single BlurFeather; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMERADIALBLUREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMERADIALBLUREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameRadialBlurEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameRadialBlurEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMERADIALBLUREFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameRadialBlurEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMERADIALBLUREFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameRadialBlurEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8D08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameRadialBlurEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMERADIALBLUREFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameRadialBlurEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMERADIALBLUREFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameRadialBlurEffect) == 0x38, "LittleGameRadialBlurEffect size mismatch");
static_assert(offsetof(LittleGameRadialBlurEffect, HiendOnly) == 0x18, "LittleGameRadialBlurEffect.HiendOnly offset mismatch");
static_assert(offsetof(LittleGameRadialBlurEffect, Active) == 0x19, "LittleGameRadialBlurEffect.Active offset mismatch");
static_assert(offsetof(LittleGameRadialBlurEffect, Duration) == 0x1C, "LittleGameRadialBlurEffect.Duration offset mismatch");
static_assert(offsetof(LittleGameRadialBlurEffect, BlurX) == 0x20, "LittleGameRadialBlurEffect.BlurX offset mismatch");
static_assert(offsetof(LittleGameRadialBlurEffect, BlurY) == 0x24, "LittleGameRadialBlurEffect.BlurY offset mismatch");
static_assert(offsetof(LittleGameRadialBlurEffect, BlurRadius) == 0x28, "LittleGameRadialBlurEffect.BlurRadius offset mismatch");
static_assert(offsetof(LittleGameRadialBlurEffect, Iteration) == 0x2C, "LittleGameRadialBlurEffect.Iteration offset mismatch");
static_assert(offsetof(LittleGameRadialBlurEffect, BlurStart) == 0x30, "LittleGameRadialBlurEffect.BlurStart offset mismatch");
static_assert(offsetof(LittleGameRadialBlurEffect, BlurFeather) == 0x34, "LittleGameRadialBlurEffect.BlurFeather offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
