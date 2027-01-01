#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A68B0)
#define RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_CCTOR_OFFSET UNITYSDK_OFFSET(0xF0A68C0)
#define RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_START_OFFSET UNITYSDK_OFFSET(0xF0A6570)
#define RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_PLAYDITHER_OFFSET UNITYSDK_OFFSET(0xF0A6610)
#define RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_PLAYOPENBOX_OFFSET UNITYSDK_OFFSET(0xF0A6660)
#define RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_PLAYBREAK_OFFSET UNITYSDK_OFFSET(0xF0A6730)
#define RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_SETATTACHPOINTACTIVE_OFFSET UNITYSDK_OFFSET(0xF0A6830)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraBattleWorkView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83085u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DitherHandler = 0x18u;
    static constexpr ::std::size_t kField_Animator = 0x20u;
    static constexpr ::std::size_t kField_MDOMBPFNPGB = 0x28u;
    static constexpr ::std::uint32_t kStatic_BCFAEFDMCGH = 0x10A30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A68B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF0A68C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF0A6570u;
    static constexpr ::std::uintptr_t kRva_PlayDither = 0xF0A6610u;
    static constexpr ::std::uintptr_t kRva_PlayOpenBox = 0xF0A6660u;
    static constexpr ::std::uintptr_t kRva_PlayBreak = 0xF0A6730u;
    static constexpr ::std::uintptr_t kRva_SetAttachPointActive = 0xF0A6830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleWorkView_TypeDefinitionIndex = 83085u;
#pragma pack(push, 1)
class ChimeraBattleWorkView : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::BaseShaderPropertyTransition* DitherHandler; // 0x18
    ::UnityEngine::Animator* Animator; // 0x20
    ::RPG::Client::AttachPointMapping* MDOMBPFNPGB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_BCFAEFDMCGH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraBattleWorkView_TypeDefinitionIndex, 0x10A30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A68B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF0A68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF0A6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayDither = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayDither { static constexpr ::std::uintptr_t rva = 0xF0A6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayDither"; using Fn = Fn_PlayDither; };
    ::System::Void PlayDither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_PLAYDITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_PLAYDITHER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayOpenBox = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayOpenBox { static constexpr ::std::uintptr_t rva = 0xF0A6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayOpenBox"; using Fn = Fn_PlayOpenBox; };
    ::System::Void PlayOpenBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_PLAYOPENBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_PLAYOPENBOX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayBreak = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayBreak { static constexpr ::std::uintptr_t rva = 0xF0A6730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayBreak"; using Fn = Fn_PlayBreak; };
    ::System::Void PlayBreak(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_PLAYBREAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_PLAYBREAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAttachPointActive = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAttachPointActive { static constexpr ::std::uintptr_t rva = 0xF0A6830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttachPointActive"; using Fn = Fn_SetAttachPointActive; };
    ::System::Void SetAttachPointActive(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_SETATTACHPOINTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERABATTLEWORKVIEW_SETATTACHPOINTACTIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleWorkView) == 0x30, "ChimeraBattleWorkView size mismatch");
static_assert(offsetof(ChimeraBattleWorkView, DitherHandler) == 0x18, "ChimeraBattleWorkView.DitherHandler offset mismatch");
static_assert(offsetof(ChimeraBattleWorkView, Animator) == 0x20, "ChimeraBattleWorkView.Animator offset mismatch");
static_assert(offsetof(ChimeraBattleWorkView, MDOMBPFNPGB) == 0x28, "ChimeraBattleWorkView.MDOMBPFNPGB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
