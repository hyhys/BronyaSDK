#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF09A620)
#define RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF09A630)
#define RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_PLAY_OFFSET UNITYSDK_OFFSET(0xF09A450)
#define RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_LAMNNMIAFIM_OFFSET UNITYSDK_OFFSET(0xF09A560)
#define RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_LPCNFDDCKEB_OFFSET UNITYSDK_OFFSET(0xF09A4C0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraAnimationAdapter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83033u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraAnimator = 0x18u;
    static constexpr ::std::uint32_t kStatic_KMKPGPIDKJF = 0x10830u;
    static constexpr ::std::uint32_t kStatic_MEKAIIEIDHC = 0x10834u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF09A620u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF09A630u;
    static constexpr ::std::uintptr_t kRva_Play = 0xF09A450u;
    static constexpr ::std::uintptr_t kRva_LAMNNMIAFIM = 0xF09A560u;
    static constexpr ::std::uintptr_t kRva_LPCNFDDCKEB = 0xF09A4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraAnimationAdapter_TypeDefinitionIndex = 83033u;
#pragma pack(push, 1)
class ChimeraAnimationAdapter : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* ChimeraAnimator; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_KMKPGPIDKJF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraAnimationAdapter_TypeDefinitionIndex, 0x10830u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MEKAIIEIDHC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraAnimationAdapter_TypeDefinitionIndex, 0x10834u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF09A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF09A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraAnimationType, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xF09A450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::RPG::Client::Prop::ChimeraAnimationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::ChimeraAnimationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAMNNMIAFIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAMNNMIAFIM { static constexpr ::std::uintptr_t rva = 0xF09A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAMNNMIAFIM"; using Fn = Fn_LAMNNMIAFIM; };
    ::System::Void LAMNNMIAFIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_LAMNNMIAFIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_LAMNNMIAFIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPCNFDDCKEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LPCNFDDCKEB { static constexpr ::std::uintptr_t rva = 0xF09A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPCNFDDCKEB"; using Fn = Fn_LPCNFDDCKEB; };
    ::System::Void LPCNFDDCKEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_LPCNFDDCKEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERAANIMATIONADAPTER_LPCNFDDCKEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraAnimationAdapter) == 0x20, "ChimeraAnimationAdapter size mismatch");
static_assert(offsetof(ChimeraAnimationAdapter, ChimeraAnimator) == 0x18, "ChimeraAnimationAdapter.ChimeraAnimator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
