#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertDeviceView.h"

#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE8337D0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_SETPROPSTATE_OFFSET UNITYSDK_OFFSET(0xE8334B0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE8336F0)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_SETRESTOCKSUCCESSEFFECT_OFFSET UNITYSDK_OFFSET(0xE833760)
#define RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_DPCMAEHEAPH_OFFSET UNITYSDK_OFFSET(0xE833540)

namespace RPG::Client::LittleGame::ComicDessert {
namespace offsets {
struct ComicDessertBasketView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81662u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animator = 0xA8u;
    static constexpr ::std::size_t kField_m_RestockSuccessEffect = 0xB0u;
    static constexpr ::std::size_t kField_DLNIGFGLPLJ = 0xB8u;
    static constexpr ::std::size_t kField_EODDIHFLCEG = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8337D0u;
    static constexpr ::std::uintptr_t kRva_SetPropState = 0xE8334B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE8336F0u;
    static constexpr ::std::uintptr_t kRva_SetRestockSuccessEffect = 0xE833760u;
    static constexpr ::std::uintptr_t kRva_DPCMAEHEAPH = 0xE833540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertBasketView_TypeDefinitionIndex = 81662u;
#pragma pack(push, 1)
class ComicDessertBasketView : public ::RPG::Client::LittleGame::ComicDessert::ComicDessertDeviceView {
public:
    ::UnityEngine::Animator* m_Animator; // 0xA8
    ::UnityEngine::GameObject* m_RestockSuccessEffect; // 0xB0
    ::System::Int32 DLNIGFGLPLJ; // 0xB8
    ::System::Int32 EODDIHFLCEG; // 0xBC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8337D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPropState = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPropState { static constexpr ::std::uintptr_t rva = 0xE8334B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropState"; using Fn = Fn_SetPropState; };
    ::System::Void SetPropState(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_SETPROPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_SETPROPSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE8336F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRestockSuccessEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRestockSuccessEffect { static constexpr ::std::uintptr_t rva = 0xE833760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRestockSuccessEffect"; using Fn = Fn_SetRestockSuccessEffect; };
    ::System::Void SetRestockSuccessEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_SETRESTOCKSUCCESSEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_SETRESTOCKSUCCESSEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPCMAEHEAPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DPCMAEHEAPH { static constexpr ::std::uintptr_t rva = 0xE833540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCMAEHEAPH"; using Fn = Fn_DPCMAEHEAPH; };
    ::System::Void DPCMAEHEAPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_DPCMAEHEAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_COMICDESSERT_COMICDESSERTBASKETVIEW_DPCMAEHEAPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertBasketView) == 0xC0, "ComicDessertBasketView size mismatch");
static_assert(offsetof(ComicDessertBasketView, m_Animator) == 0xA8, "ComicDessertBasketView.m_Animator offset mismatch");
static_assert(offsetof(ComicDessertBasketView, m_RestockSuccessEffect) == 0xB0, "ComicDessertBasketView.m_RestockSuccessEffect offset mismatch");
static_assert(offsetof(ComicDessertBasketView, DLNIGFGLPLJ) == 0xB8, "ComicDessertBasketView.DLNIGFGLPLJ offset mismatch");
static_assert(offsetof(ComicDessertBasketView, EODDIHFLCEG) == 0xBC, "ComicDessertBasketView.EODDIHFLCEG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::ComicDessert
