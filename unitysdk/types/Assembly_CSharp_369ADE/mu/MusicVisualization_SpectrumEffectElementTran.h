#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_SpectrumEffectElementTran_EC9CE608.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_SpectrumEffectElementVisu.h"

#define MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTTRANSGENERAL_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAFCB0)
#define MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTTRANSGENERAL_KFDMIOANNDO_OFFSET UNITYSDK_OFFSET(0xCAAF620)
#define MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTTRANSGENERAL_PPGAGOELCBG_OFFSET UNITYSDK_OFFSET(0xCAAF6D0)

namespace offsets {
struct MusicVisualization_SpectrumEffectElementTransGeneral_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49351u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Axis = 0x20u;
    static constexpr ::std::size_t kField_AxisScale = 0x24u;
    static constexpr ::std::size_t kField_m_ChildNum = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAFCB0u;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO = 0xCAAF620u;
    static constexpr int kSlot_KFDMIOANNDO = 4;
    static constexpr ::std::uintptr_t kRva_PPGAGOELCBG = 0xCAAF6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_SpectrumEffectElementTransGeneral_TypeDefinitionIndex = 49351u;
#pragma pack(push, 1)
class MusicVisualization_SpectrumEffectElementTransGeneral : public ::RPG::Client::MusicVisualization_SpectrumEffectElementVisualBase {
public:
    using AxisMode = ::MusicVisualization_SpectrumEffectElementTransGeneral__AxisMode;
    ::MusicVisualization_SpectrumEffectElementTransGeneral__AxisMode Axis; // 0x20
    ::System::Single AxisScale; // 0x24
    ::System::Int32 m_ChildNum; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTTRANSGENERAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTTRANSGENERAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFDMIOANNDO = ::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO { static constexpr ::std::uintptr_t rva = 0xCAAF620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO; };
    ::System::Void KFDMIOANNDO(::FLCCFFNAMLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTTRANSGENERAL_KFDMIOANNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTTRANSGENERAL_KFDMIOANNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO(::FLCCFFNAMLJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PPGAGOELCBG = ::System::Void (*)(void*, ::FLCCFFNAMLJ*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_PPGAGOELCBG { static constexpr ::std::uintptr_t rva = 0xCAAF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPGAGOELCBG"; using Fn = Fn_PPGAGOELCBG; };
    ::System::Void PPGAGOELCBG(::FLCCFFNAMLJ* a1, ::Il2CppList<::UnityEngine::GameObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTTRANSGENERAL_PPGAGOELCBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLCCFFNAMLJ*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTTRANSGENERAL_PPGAGOELCBG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_SpectrumEffectElementTransGeneral) == 0x30, "MusicVisualization_SpectrumEffectElementTransGeneral size mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementTransGeneral, Axis) == 0x20, "MusicVisualization_SpectrumEffectElementTransGeneral.Axis offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementTransGeneral, AxisScale) == 0x24, "MusicVisualization_SpectrumEffectElementTransGeneral.AxisScale offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementTransGeneral, m_ChildNum) == 0x28, "MusicVisualization_SpectrumEffectElementTransGeneral.m_ChildNum offset mismatch");
UNITYSDK_DIAG_POP
