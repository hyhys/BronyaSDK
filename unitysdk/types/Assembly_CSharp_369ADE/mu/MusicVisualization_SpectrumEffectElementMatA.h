#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_SpectrumEffectElementVisu.h"

#define MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAF050)
#define MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_KFDMIOANNDO_OFFSET UNITYSDK_OFFSET(0xCAAE860)
#define MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_FIOEFKBHKJF_OFFSET UNITYSDK_OFFSET(0xCAAEE10)
#define MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_NHLHOGDFBHD_OFFSET UNITYSDK_OFFSET(0xCAAEA90)
#define MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xCAAEA00)

namespace offsets {
struct MusicVisualization_SpectrumEffectElementMatArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49348u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpectrumDataPropertyName = 0x20u;
    static constexpr ::std::size_t kField_SpectrumDataLengthPropertyName = 0x28u;
    static constexpr ::std::size_t kField_SpectrumDataPropertyID = 0x30u;
    static constexpr ::std::size_t kField_SpectrumDataLengthPropertyID = 0x34u;
    static constexpr ::std::size_t kField_m_UseFallSmooth = 0x38u;
    static constexpr ::std::size_t kField_m_FallSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_m_FallRetain = 0x40u;
    static constexpr ::std::size_t kField_m_MatBlock = 0x48u;
    static constexpr ::std::size_t kField_m_DisplaySpectrumBuffer = 0x50u;
    static constexpr ::std::size_t kField_m_IsInit = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAF050u;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO = 0xCAAE860u;
    static constexpr int kSlot_KFDMIOANNDO = 4;
    static constexpr ::std::uintptr_t kRva_FIOEFKBHKJF = 0xCAAEE10u;
    static constexpr ::std::uintptr_t kRva_NHLHOGDFBHD = 0xCAAEA90u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xCAAEA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_SpectrumEffectElementMatArray_TypeDefinitionIndex = 49348u;
#pragma pack(push, 1)
class MusicVisualization_SpectrumEffectElementMatArray : public ::RPG::Client::MusicVisualization_SpectrumEffectElementVisualBase {
public:
    ::System::String* SpectrumDataPropertyName; // 0x20
    ::System::String* SpectrumDataLengthPropertyName; // 0x28
    ::System::Int32 SpectrumDataPropertyID; // 0x30
    ::System::Int32 SpectrumDataLengthPropertyID; // 0x34
    ::System::Boolean m_UseFallSmooth; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single m_FallSpeed; // 0x3C
    ::System::Single m_FallRetain; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::MaterialPropertyBlock* m_MatBlock; // 0x48
    ::Il2CppArray<::System::Single>* m_DisplaySpectrumBuffer; // 0x50
    ::System::Boolean m_IsInit; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFDMIOANNDO = ::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO { static constexpr ::std::uintptr_t rva = 0xCAAE860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO; };
    ::System::Void KFDMIOANNDO(::FLCCFFNAMLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_KFDMIOANNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_KFDMIOANNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO(::FLCCFFNAMLJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FIOEFKBHKJF = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_FIOEFKBHKJF { static constexpr ::std::uintptr_t rva = 0xCAAEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOEFKBHKJF"; using Fn = Fn_FIOEFKBHKJF; };
    ::System::Void FIOEFKBHKJF(::Il2CppArray<::System::Single>* a1, ::Il2CppList<::UnityEngine::GameObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_FIOEFKBHKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_FIOEFKBHKJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHLHOGDFBHD = ::Il2CppArray<::System::Single>* (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_NHLHOGDFBHD { static constexpr ::std::uintptr_t rva = 0xCAAEA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHLHOGDFBHD"; using Fn = Fn_NHLHOGDFBHD; };
    ::Il2CppArray<::System::Single>* NHLHOGDFBHD(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_NHLHOGDFBHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_NHLHOGDFBHD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xCAAEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATARRAY_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_SpectrumEffectElementMatArray) == 0x60, "MusicVisualization_SpectrumEffectElementMatArray size mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatArray, SpectrumDataPropertyName) == 0x20, "MusicVisualization_SpectrumEffectElementMatArray.SpectrumDataPropertyName offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatArray, SpectrumDataLengthPropertyName) == 0x28, "MusicVisualization_SpectrumEffectElementMatArray.SpectrumDataLengthPropertyName offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatArray, SpectrumDataPropertyID) == 0x30, "MusicVisualization_SpectrumEffectElementMatArray.SpectrumDataPropertyID offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatArray, SpectrumDataLengthPropertyID) == 0x34, "MusicVisualization_SpectrumEffectElementMatArray.SpectrumDataLengthPropertyID offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatArray, m_UseFallSmooth) == 0x38, "MusicVisualization_SpectrumEffectElementMatArray.m_UseFallSmooth offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatArray, m_FallSpeed) == 0x3C, "MusicVisualization_SpectrumEffectElementMatArray.m_FallSpeed offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatArray, m_FallRetain) == 0x40, "MusicVisualization_SpectrumEffectElementMatArray.m_FallRetain offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatArray, m_MatBlock) == 0x48, "MusicVisualization_SpectrumEffectElementMatArray.m_MatBlock offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatArray, m_DisplaySpectrumBuffer) == 0x50, "MusicVisualization_SpectrumEffectElementMatArray.m_DisplaySpectrumBuffer offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatArray, m_IsInit) == 0x58, "MusicVisualization_SpectrumEffectElementMatArray.m_IsInit offset mismatch");
UNITYSDK_DIAG_POP
