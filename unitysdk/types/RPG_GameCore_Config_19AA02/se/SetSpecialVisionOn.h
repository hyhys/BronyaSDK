#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialVisionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETSPECIALVISIONON_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7BCC0)
#define RPG_GAMECORE_SETSPECIALVISIONON_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7BC70)
#define RPG_GAMECORE_SETSPECIALVISIONON_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7BCF0)

namespace RPG::GameCore {
namespace offsets {
struct SetSpecialVisionOn_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21496u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsOn = 0x18u;
    static constexpr ::std::size_t kField_VisionType = 0x1Cu;
    static constexpr ::std::size_t kField_VisionEffectType = 0x20u;
    static constexpr ::std::size_t kField_CameraEffectType = 0x28u;
    static constexpr ::std::size_t kField_SmellProp = 0x30u;
    static constexpr ::std::size_t kField_IsInfiniteTime = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7BCC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7BC70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7BCF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetSpecialVisionOn_TypeDefinitionIndex = 21496u;
#pragma pack(push, 1)
class SetSpecialVisionOn : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean IsOn; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::SpecialVisionType VisionType; // 0x1C
    ::System::String* VisionEffectType; // 0x20
    ::System::String* CameraEffectType; // 0x28
    ::RPG::GameCore::SmellPropConfig* SmellProp; // 0x30
    ::System::Boolean IsInfiniteTime; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSPECIALVISIONON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSPECIALVISIONON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSpecialVisionOn**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSpecialVisionOn** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSPECIALVISIONON_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSpecialVisionOn**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSPECIALVISIONON_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSpecialVisionOn*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetSpecialVisionOn* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETSPECIALVISIONON_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetSpecialVisionOn*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETSPECIALVISIONON_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetSpecialVisionOn) == 0x40, "SetSpecialVisionOn size mismatch");
static_assert(offsetof(SetSpecialVisionOn, IsOn) == 0x18, "SetSpecialVisionOn.IsOn offset mismatch");
static_assert(offsetof(SetSpecialVisionOn, VisionType) == 0x1C, "SetSpecialVisionOn.VisionType offset mismatch");
static_assert(offsetof(SetSpecialVisionOn, VisionEffectType) == 0x20, "SetSpecialVisionOn.VisionEffectType offset mismatch");
static_assert(offsetof(SetSpecialVisionOn, CameraEffectType) == 0x28, "SetSpecialVisionOn.CameraEffectType offset mismatch");
static_assert(offsetof(SetSpecialVisionOn, SmellProp) == 0x30, "SetSpecialVisionOn.SmellProp offset mismatch");
static_assert(offsetof(SetSpecialVisionOn, IsInfiniteTime) == 0x38, "SetSpecialVisionOn.IsInfiniteTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
