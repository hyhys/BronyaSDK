#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERSTOPFREESTYLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F638FA0)
#define RPG_GAMECORE_CHARACTERSTOPFREESTYLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F638F60)
#define RPG_GAMECORE_CHARACTERSTOPFREESTYLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F638FB0)
#define RPG_GAMECORE_CHARACTERSTOPFREESTYLE_IACFALNNPHJ_OFFSET UNITYSDK_OFFSET(0x1F6391F0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterStopFreeStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22946u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_NormalizedTransitionDuration = 0x28u;
    static constexpr ::std::size_t kField_WaitTransitionFinish = 0x2Cu;
    static constexpr ::std::size_t kField_LayerName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F638FA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F638F60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F638FB0u;
    static constexpr ::std::uintptr_t kRva_IACFALNNPHJ = 0x1F6391F0u;
    static constexpr int kSlot_IACFALNNPHJ = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStopFreeStyle_TypeDefinitionIndex = 22946u;
#pragma pack(push, 1)
class CharacterStopFreeStyle : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Single NormalizedTransitionDuration; // 0x28
    ::System::Boolean WaitTransitionFinish; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::String* LayerName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F638FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERSTOPFREESTYLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERSTOPFREESTYLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterStopFreeStyle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F638F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterStopFreeStyle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERSTOPFREESTYLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterStopFreeStyle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERSTOPFREESTYLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterStopFreeStyle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F638FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterStopFreeStyle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERSTOPFREESTYLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterStopFreeStyle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERSTOPFREESTYLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IACFALNNPHJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IACFALNNPHJ { static constexpr ::std::uintptr_t rva = 0x1F6391F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IACFALNNPHJ"; using Fn = Fn_IACFALNNPHJ; };
    ::System::Boolean IACFALNNPHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERSTOPFREESTYLE_IACFALNNPHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERSTOPFREESTYLE_IACFALNNPHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IACFALNNPHJ() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStopFreeStyle) == 0x38, "CharacterStopFreeStyle size mismatch");
static_assert(offsetof(CharacterStopFreeStyle, CharacterUniqueName) == 0x18, "CharacterStopFreeStyle.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterStopFreeStyle, TargetType) == 0x20, "CharacterStopFreeStyle.TargetType offset mismatch");
static_assert(offsetof(CharacterStopFreeStyle, NormalizedTransitionDuration) == 0x28, "CharacterStopFreeStyle.NormalizedTransitionDuration offset mismatch");
static_assert(offsetof(CharacterStopFreeStyle, WaitTransitionFinish) == 0x2C, "CharacterStopFreeStyle.WaitTransitionFinish offset mismatch");
static_assert(offsetof(CharacterStopFreeStyle, LayerName) == 0x30, "CharacterStopFreeStyle.LayerName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
