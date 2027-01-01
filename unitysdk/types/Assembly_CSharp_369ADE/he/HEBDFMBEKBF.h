#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mu/MusicVisualization_SpectrumEffectElementVisu.h"

#define HEBDFMBEKBF_CTOR_OFFSET UNITYSDK_OFFSET(0x176F4650)
#define HEBDFMBEKBF_KFDMIOANNDO_OFFSET UNITYSDK_OFFSET(0x176F42A0)
#define HEBDFMBEKBF_FIOEFKBHKJF_OFFSET UNITYSDK_OFFSET(0x176F4460)
#define HEBDFMBEKBF_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x176F43E0)

namespace offsets {
struct HEBDFMBEKBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49350u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HMELFPDPCFC = 0x20u;
    static constexpr ::std::size_t kField_DNCLJJLAFKA = 0x28u;
    static constexpr ::std::size_t kField_IDBEBIDMHME = 0x30u;
    static constexpr ::std::size_t kField_ONMOHCJHJPN = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176F4650u;
    static constexpr ::std::uintptr_t kRva_KFDMIOANNDO = 0x176F42A0u;
    static constexpr int kSlot_KFDMIOANNDO = 4;
    static constexpr ::std::uintptr_t kRva_FIOEFKBHKJF = 0x176F4460u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x176F43E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEBDFMBEKBF_TypeDefinitionIndex = 49350u;
#pragma pack(push, 1)
class HEBDFMBEKBF : public ::RPG::Client::MusicVisualization_SpectrumEffectElementVisualBase {
public:
    ::System::String* HMELFPDPCFC; // 0x20
    ::UnityEngine::MaterialPropertyBlock* DNCLJJLAFKA; // 0x28
    ::System::Boolean IDBEBIDMHME; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Int32 ONMOHCJHJPN; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176F4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBDFMBEKBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBDFMBEKBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFDMIOANNDO = ::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*);
    struct Hook_KFDMIOANNDO { static constexpr ::std::uintptr_t rva = 0x176F42A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFDMIOANNDO"; using Fn = Fn_KFDMIOANNDO; };
    ::System::Void KFDMIOANNDO(::FLCCFFNAMLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBDFMBEKBF_KFDMIOANNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBDFMBEKBF_KFDMIOANNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KFDMIOANNDO(::FLCCFFNAMLJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FIOEFKBHKJF = ::System::Void (*)(void*, ::FLCCFFNAMLJ*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_FIOEFKBHKJF { static constexpr ::std::uintptr_t rva = 0x176F4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIOEFKBHKJF"; using Fn = Fn_FIOEFKBHKJF; };
    ::System::Void FIOEFKBHKJF(::FLCCFFNAMLJ* a1, ::Il2CppList<::UnityEngine::GameObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBDFMBEKBF_FIOEFKBHKJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLCCFFNAMLJ*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBDFMBEKBF_FIOEFKBHKJF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x176F43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEBDFMBEKBF_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEBDFMBEKBF_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEBDFMBEKBF) == 0x38, "HEBDFMBEKBF size mismatch");
static_assert(offsetof(HEBDFMBEKBF, HMELFPDPCFC) == 0x20, "HEBDFMBEKBF.HMELFPDPCFC offset mismatch");
static_assert(offsetof(HEBDFMBEKBF, DNCLJJLAFKA) == 0x28, "HEBDFMBEKBF.DNCLJJLAFKA offset mismatch");
static_assert(offsetof(HEBDFMBEKBF, IDBEBIDMHME) == 0x30, "HEBDFMBEKBF.IDBEBIDMHME offset mismatch");
static_assert(offsetof(HEBDFMBEKBF, ONMOHCJHJPN) == 0x34, "HEBDFMBEKBF.ONMOHCJHJPN offset mismatch");
UNITYSDK_DIAG_POP
