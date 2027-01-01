#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF09D5D0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xF09D3A0)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_STARTDITHERHIDE_OFFSET UNITYSDK_OFFSET(0xF09D440)
#define RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_RESETDITHERING_OFFSET UNITYSDK_OFFSET(0xF09D510)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraArrangementStageSlotView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83106u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x18u;
    static constexpr ::std::size_t kField_m_DitherCtrl = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF09D5D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF09D3A0u;
    static constexpr ::std::uintptr_t kRva_StartDitherHide = 0xF09D440u;
    static constexpr ::std::uintptr_t kRva_ResetDithering = 0xF09D510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraArrangementStageSlotView_TypeDefinitionIndex = 83106u;
#pragma pack(push, 1)
class ChimeraArrangementStageSlotView : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 Index; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::BaseShaderPropertyTransition* m_DitherCtrl; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF09D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF09D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartDitherHide = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartDitherHide { static constexpr ::std::uintptr_t rva = 0xF09D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartDitherHide"; using Fn = Fn_StartDitherHide; };
    ::System::Void StartDitherHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_STARTDITHERHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_STARTDITHERHIDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetDithering = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDithering { static constexpr ::std::uintptr_t rva = 0xF09D510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDithering"; using Fn = Fn_ResetDithering; };
    ::System::Void ResetDithering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_RESETDITHERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAARRANGEMENTSTAGESLOTVIEW_RESETDITHERING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraArrangementStageSlotView) == 0x28, "ChimeraArrangementStageSlotView size mismatch");
static_assert(offsetof(ChimeraArrangementStageSlotView, Index) == 0x18, "ChimeraArrangementStageSlotView.Index offset mismatch");
static_assert(offsetof(ChimeraArrangementStageSlotView, m_DitherCtrl) == 0x20, "ChimeraArrangementStageSlotView.m_DitherCtrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
