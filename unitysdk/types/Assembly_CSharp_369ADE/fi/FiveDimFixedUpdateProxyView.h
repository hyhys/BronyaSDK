#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimView.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE863890)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE863510)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE8636C0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xE863730)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_OABJIFMOLIH_OFFSET UNITYSDK_OFFSET(0xE863810)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_LPLHMPHBIFA_OFFSET UNITYSDK_OFFSET(0xE863660)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimFixedUpdateProxyView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80754u;
    static constexpr ::std::size_t kSize = 0x240u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FNADMCIINLH = 0x230u;
    static constexpr ::std::size_t kField_EEOHCCOCEDI = 0x238u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE863890u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE863510u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE8636C0u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xE863730u;
    static constexpr ::std::uintptr_t kRva_OABJIFMOLIH = 0xE863810u;
    static constexpr ::std::uintptr_t kRva_LPLHMPHBIFA = 0xE863660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFixedUpdateProxyView_TypeDefinitionIndex = 80754u;
#pragma pack(push, 1)
class FiveDimFixedUpdateProxyView : public ::RPG::Client::LittleGame::FiveDim::FiveDimView {
public:
    using u_u_LoopLateFixedUpdate_d_u_4 = ::RPG::Client::LittleGame::FiveDim::FiveDimFixedUpdateProxyView__u_u_LoopLateFixedUpdate_d_u_4;
    ::UnityEngine::Coroutine* FNADMCIINLH; // 0x230
    ::RPG::Client::FiveDimManager* EEOHCCOCEDI; // 0x238
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE863890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE863510u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE8636C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xE863730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OABJIFMOLIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OABJIFMOLIH { static constexpr ::std::uintptr_t rva = 0xE863810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OABJIFMOLIH"; using Fn = Fn_OABJIFMOLIH; };
    ::System::Void OABJIFMOLIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_OABJIFMOLIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_OABJIFMOLIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPLHMPHBIFA = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_LPLHMPHBIFA { static constexpr ::std::uintptr_t rva = 0xE863660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPLHMPHBIFA"; using Fn = Fn_LPLHMPHBIFA; };
    ::System::Collections::IEnumerator* LPLHMPHBIFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_LPLHMPHBIFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFIXEDUPDATEPROXYVIEW_LPLHMPHBIFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFixedUpdateProxyView) == 0x240, "FiveDimFixedUpdateProxyView size mismatch");
static_assert(offsetof(FiveDimFixedUpdateProxyView, FNADMCIINLH) == 0x230, "FiveDimFixedUpdateProxyView.FNADMCIINLH offset mismatch");
static_assert(offsetof(FiveDimFixedUpdateProxyView, EEOHCCOCEDI) == 0x238, "FiveDimFixedUpdateProxyView.EEOHCCOCEDI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
