#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_SpectrumEffectElementVisu.h"

#define MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAF5C0)
#define MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATINSTANCE_KFDMIOANNDO_OFFSET UNITYSDK_OFFSET(0xCAAF0D0)
#define MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATINSTANCE_CLPCEJFCAPF_OFFSET UNITYSDK_OFFSET(0xCAAF180)

namespace offsets {
struct MusicVisualization_SpectrumEffectElementMatInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49349u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MatConfigIndex = 0x20u;
    static constexpr ::std::size_t kField_DataDuplicate = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAF5C0u;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO = 0xCAAF0D0u;
    static constexpr int kSlot_KFDMIOANNDO = 4;
    static constexpr ::std::uintptr_t kRva_CLPCEJFCAPF = 0xCAAF180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_SpectrumEffectElementMatInstance_TypeDefinitionIndex = 49349u;
#pragma pack(push, 1)
class MusicVisualization_SpectrumEffectElementMatInstance : public ::RPG::Client::MusicVisualization_SpectrumEffectElementVisualBase {
public:
    ::System::Int32 MatConfigIndex; // 0x20
    ::System::Int32 DataDuplicate; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAF5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFDMIOANNDO = ::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO { static constexpr ::std::uintptr_t rva = 0xCAAF0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO; };
    ::System::Void KFDMIOANNDO(::FLCCFFNAMLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATINSTANCE_KFDMIOANNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATINSTANCE_KFDMIOANNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO(::FLCCFFNAMLJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CLPCEJFCAPF = ::System::Void (*)(void*, ::FLCCFFNAMLJ*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_CLPCEJFCAPF { static constexpr ::std::uintptr_t rva = 0xCAAF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLPCEJFCAPF"; using Fn = Fn_CLPCEJFCAPF; };
    ::System::Void CLPCEJFCAPF(::FLCCFFNAMLJ* a1, ::Il2CppList<::UnityEngine::GameObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATINSTANCE_CLPCEJFCAPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLCCFFNAMLJ*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTMATINSTANCE_CLPCEJFCAPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_SpectrumEffectElementMatInstance) == 0x28, "MusicVisualization_SpectrumEffectElementMatInstance size mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatInstance, MatConfigIndex) == 0x20, "MusicVisualization_SpectrumEffectElementMatInstance.MatConfigIndex offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementMatInstance, DataDuplicate) == 0x24, "MusicVisualization_SpectrumEffectElementMatInstance.DataDuplicate offset mismatch");
UNITYSDK_DIAG_POP
