#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHDPKNAAGAF_CTOR_OFFSET UNITYSDK_OFFSET(0x171C81F0)
#define FHDPKNAAGAF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x171C8220)
#define FHDPKNAAGAF_IJEPAJIMDPA_OFFSET UNITYSDK_OFFSET(0x171C8270)
#define FHDPKNAAGAF_JEKDPJHEMKG_OFFSET UNITYSDK_OFFSET(0x171C8970)
#define FHDPKNAAGAF_IJEPAJIMDPA_OFFSET_2 UNITYSDK_OFFSET(0x171C9280)
#define FHDPKNAAGAF_ENJMMHDCAPH_OFFSET UNITYSDK_OFFSET(0x171C9700)
#define FHDPKNAAGAF_MELHIAFPIJF_OFFSET UNITYSDK_OFFSET(0x171C9790)
#define FHDPKNAAGAF_MNONPFEGMPH_OFFSET UNITYSDK_OFFSET(0x171C8550)

namespace offsets {
struct FHDPKNAAGAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60585u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171C81F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x171C8220u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_IJEPAJIMDPA = 0x171C8270u;
    static constexpr ::std::uintptr_t kRva_JEKDPJHEMKG = 0x171C8970u;
    static constexpr ::std::uintptr_t kRva_IJEPAJIMDPA_2 = 0x171C9280u;
    static constexpr ::std::uintptr_t kRva_ENJMMHDCAPH = 0x171C9700u;
    static constexpr ::std::uintptr_t kRva_MELHIAFPIJF = 0x171C9790u;
    static constexpr ::std::uintptr_t kRva_MNONPFEGMPH = 0x171C8550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHDPKNAAGAF_TypeDefinitionIndex = 60585u;
#pragma pack(push, 1)
class FHDPKNAAGAF : public ::Il2CppObject {
public:
    using u_u_O = ::FHDPKNAAGAF__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LittleGameAbilityTaskFireMonoEffectConfig*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171C81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::LittleGameAbilityTaskFireMonoEffectConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDPKNAAGAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::LittleGameAbilityTaskFireMonoEffectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDPKNAAGAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x171C8220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDPKNAAGAF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDPKNAAGAF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_IJEPAJIMDPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJEPAJIMDPA { static constexpr ::std::uintptr_t rva = 0x171C8270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEPAJIMDPA"; using Fn = Fn_IJEPAJIMDPA; };
    ::System::Void IJEPAJIMDPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDPKNAAGAF_IJEPAJIMDPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDPKNAAGAF_IJEPAJIMDPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEKDPJHEMKG = ::System::Boolean (*)(void*, ::Entitas::IEntity*, ::System::String*, ::UnityEngine::Transform**, const ::MethodInfo*);
    struct Hook_JEKDPJHEMKG { static constexpr ::std::uintptr_t rva = 0x171C8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEKDPJHEMKG"; using Fn = Fn_JEKDPJHEMKG; };
    ::System::Boolean JEKDPJHEMKG(::Entitas::IEntity* a1, ::System::String* a2, ::UnityEngine::Transform** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDPKNAAGAF_JEKDPJHEMKG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Entitas::IEntity*, ::System::String*, ::UnityEngine::Transform**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDPKNAAGAF_JEKDPJHEMKG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IJEPAJIMDPA_2 = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IJEPAJIMDPA_2 { static constexpr ::std::uintptr_t rva = 0x171C9280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEPAJIMDPA"; using Fn = Fn_IJEPAJIMDPA_2; };
    ::System::Void IJEPAJIMDPA_2(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDPKNAAGAF_IJEPAJIMDPA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDPKNAAGAF_IJEPAJIMDPA_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ENJMMHDCAPH = ::System::Void (*)(::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_ENJMMHDCAPH { static constexpr ::std::uintptr_t rva = 0x171C9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENJMMHDCAPH"; using Fn = Fn_ENJMMHDCAPH; };
    static ::System::Void ENJMMHDCAPH(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDPKNAAGAF_ENJMMHDCAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDPKNAAGAF_ENJMMHDCAPH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_MELHIAFPIJF = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MELHIAFPIJF { static constexpr ::std::uintptr_t rva = 0x171C9790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MELHIAFPIJF"; using Fn = Fn_MELHIAFPIJF; };
    static ::System::Void MELHIAFPIJF(::UnityEngine::GameObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDPKNAAGAF_MELHIAFPIJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDPKNAAGAF_MELHIAFPIJF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MNONPFEGMPH = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*);
    struct Hook_MNONPFEGMPH { static constexpr ::std::uintptr_t rva = 0x171C8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNONPFEGMPH"; using Fn = Fn_MNONPFEGMPH; };
    ::Il2CppObject* MNONPFEGMPH(::IOGNBKGNPFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHDPKNAAGAF_MNONPFEGMPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHDPKNAAGAF_MNONPFEGMPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
