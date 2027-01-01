#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xED2F590)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_CGBBOCEHFPA_OFFSET UNITYSDK_OFFSET(0xED25B30)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_IDFFFGNPGAL_OFFSET UNITYSDK_OFFSET(0xED24880)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_ECKJAKPNDDE_OFFSET UNITYSDK_OFFSET(0xED2F300)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_PHOLFNAPFOA_OFFSET UNITYSDK_OFFSET(0xED24E00)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_IIFINLJFDEB_OFFSET UNITYSDK_OFFSET(0xED24FD0)
#define RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_OFDGCLLJNOG_OFFSET UNITYSDK_OFFSET(0xED2F340)

namespace RPG::Client {
namespace offsets {
struct MusicVisualization_SpectrumEffectElementVisualBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74023u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChildGOList0 = 0x10u;
    static constexpr ::std::size_t kField_m_ChildGOList1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED2F590u;
    static constexpr ::std::uintptr_t kRva_CGBBOCEHFPA = 0xED25B30u;
    static constexpr ::std::uintptr_t kRva_IDFFFGNPGAL = 0xED24880u;
    static constexpr ::std::uintptr_t kRva_ECKJAKPNDDE = 0xED2F300u;
    static constexpr int kSlot_ECKJAKPNDDE = 5;
    static constexpr ::std::uintptr_t kRva_PHOLFNAPFOA = 0xED24E00u;
    static constexpr ::std::uintptr_t kRva_IIFINLJFDEB = 0xED24FD0u;
    static constexpr ::std::uintptr_t kRva_OFDGCLLJNOG = 0xED2F340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicVisualization_SpectrumEffectElementVisualBase_TypeDefinitionIndex = 74023u;
#pragma pack(push, 1)
class MusicVisualization_SpectrumEffectElementVisualBase : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::GameObject*>* m_ChildGOList0; // 0x10
    ::Il2CppList<::UnityEngine::GameObject*>* m_ChildGOList1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED2F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGBBOCEHFPA = ::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*);
    struct Hook_CGBBOCEHFPA { static constexpr ::std::uintptr_t rva = 0xED25B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGBBOCEHFPA"; using Fn = Fn_CGBBOCEHFPA; };
    ::System::Void CGBBOCEHFPA(::FLCCFFNAMLJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_CGBBOCEHFPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLCCFFNAMLJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_CGBBOCEHFPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDFFFGNPGAL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IDFFFGNPGAL { static constexpr ::std::uintptr_t rva = 0xED24880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDFFFGNPGAL"; using Fn = Fn_IDFFFGNPGAL; };
    ::System::Void IDFFFGNPGAL(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_IDFFFGNPGAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_IDFFFGNPGAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECKJAKPNDDE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECKJAKPNDDE { static constexpr ::std::uintptr_t rva = 0xED2F300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ECKJAKPNDDE"; using Fn = Fn_ECKJAKPNDDE; };
    ::System::Void ECKJAKPNDDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_ECKJAKPNDDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_ECKJAKPNDDE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECKJAKPNDDE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_PHOLFNAPFOA = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PHOLFNAPFOA { static constexpr ::std::uintptr_t rva = 0xED24E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHOLFNAPFOA"; using Fn = Fn_PHOLFNAPFOA; };
    ::System::Void PHOLFNAPFOA(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_PHOLFNAPFOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_PHOLFNAPFOA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IIFINLJFDEB = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_IIFINLJFDEB { static constexpr ::std::uintptr_t rva = 0xED24FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFINLJFDEB"; using Fn = Fn_IIFINLJFDEB; };
    ::System::Void IIFINLJFDEB(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_IIFINLJFDEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_IIFINLJFDEB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OFDGCLLJNOG = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OFDGCLLJNOG { static constexpr ::std::uintptr_t rva = 0xED2F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFDGCLLJNOG"; using Fn = Fn_OFDGCLLJNOG; };
    ::System::Void OFDGCLLJNOG(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_OFDGCLLJNOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICVISUALIZATION_SPECTRUMEFFECTELEMENTVISUALBASE_OFDGCLLJNOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicVisualization_SpectrumEffectElementVisualBase) == 0x20, "MusicVisualization_SpectrumEffectElementVisualBase size mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementVisualBase, m_ChildGOList0) == 0x10, "MusicVisualization_SpectrumEffectElementVisualBase.m_ChildGOList0 offset mismatch");
static_assert(offsetof(MusicVisualization_SpectrumEffectElementVisualBase, m_ChildGOList1) == 0x18, "MusicVisualization_SpectrumEffectElementVisualBase.m_ChildGOList1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
