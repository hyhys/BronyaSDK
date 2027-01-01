#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimPropView.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE86A870)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE86A030)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE86A420)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_GETVIEWBOUND_OFFSET UNITYSDK_OFFSET(0xE86A640)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_CKADGNFLODD_OFFSET UNITYSDK_OFFSET(0xE86A780)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_CAEIIDHCAMA_OFFSET UNITYSDK_OFFSET(0xE86A210)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimGarbageBinView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80756u;
    static constexpr ::std::size_t kSize = 0x258u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GarbageBinMainCollider = 0x230u;
    static constexpr ::std::size_t kField_EIKLCFAGEKP = 0x238u;
    static constexpr ::std::size_t kField_EJLBICDOEPN = 0x244u;
    static constexpr ::std::size_t kField_OHAAJDGJPMJ = 0x250u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE86A870u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE86A030u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE86A420u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_GetViewBound = 0xE86A640u;
    static constexpr int kSlot_GetViewBound = 59;
    static constexpr ::std::uintptr_t kRva_CKADGNFLODD = 0xE86A780u;
    static constexpr ::std::uintptr_t kRva_CAEIIDHCAMA = 0xE86A210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGarbageBinView_TypeDefinitionIndex = 80756u;
#pragma pack(push, 1)
class FiveDimGarbageBinView : public ::RPG::Client::LittleGame::FiveDim::FiveDimPropView {
public:
    ::UnityEngine::BoxCollider* GarbageBinMainCollider; // 0x230
    ::UnityEngine::Vector3 EIKLCFAGEKP; // 0x238
    ::UnityEngine::Vector3 EJLBICDOEPN; // 0x244
    ::System::Boolean OHAAJDGJPMJ; // 0x250
    ::std::uint8_t _tail_pad_0x251[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE86A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE86A030u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE86A420u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetViewBound = ::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_GetViewBound { static constexpr ::std::uintptr_t rva = 0xE86A640u; static constexpr int slot = 59; static constexpr ::std::string_view name = "GetViewBound"; using Fn = Fn_GetViewBound; };
    ::System::Boolean GetViewBound(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_GETVIEWBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_GETVIEWBOUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetViewBound(::UnityEngine::Bounds* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 59, a1);
    }
    using Fn_CKADGNFLODD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKADGNFLODD { static constexpr ::std::uintptr_t rva = 0xE86A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKADGNFLODD"; using Fn = Fn_CKADGNFLODD; };
    ::System::Void CKADGNFLODD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_CKADGNFLODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_CKADGNFLODD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAEIIDHCAMA = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CAEIIDHCAMA { static constexpr ::std::uintptr_t rva = 0xE86A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEIIDHCAMA"; using Fn = Fn_CAEIIDHCAMA; };
    ::System::Void CAEIIDHCAMA(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_CAEIIDHCAMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMGARBAGEBINVIEW_CAEIIDHCAMA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGarbageBinView) == 0x258, "FiveDimGarbageBinView size mismatch");
static_assert(offsetof(FiveDimGarbageBinView, GarbageBinMainCollider) == 0x230, "FiveDimGarbageBinView.GarbageBinMainCollider offset mismatch");
static_assert(offsetof(FiveDimGarbageBinView, EIKLCFAGEKP) == 0x238, "FiveDimGarbageBinView.EIKLCFAGEKP offset mismatch");
static_assert(offsetof(FiveDimGarbageBinView, EJLBICDOEPN) == 0x244, "FiveDimGarbageBinView.EJLBICDOEPN offset mismatch");
static_assert(offsetof(FiveDimGarbageBinView, OHAAJDGJPMJ) == 0x250, "FiveDimGarbageBinView.OHAAJDGJPMJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
