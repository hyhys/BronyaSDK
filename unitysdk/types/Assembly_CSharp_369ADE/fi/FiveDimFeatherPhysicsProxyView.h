#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimPropPhysicsProxyView.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE862B50)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET UNITYSDK_OFFSET(0xE8624B0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE862750)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_RELEASE_OFFSET UNITYSDK_OFFSET(0xE8627D0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_POJDHPCCBFH_OFFSET UNITYSDK_OFFSET(0xE862930)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_CILFPIOIIEH_OFFSET UNITYSDK_OFFSET(0xE862AA0)
#define RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_DECAFLPLMID_OFFSET UNITYSDK_OFFSET(0xE8628C0)

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimFeatherPhysicsProxyView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80778u;
    static constexpr ::std::size_t kSize = 0x260u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDPFKMCHCEF = 0x258u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE862B50u;
    static constexpr ::std::uintptr_t kRva_BOGNEMMLEBI = 0xE8624B0u;
    static constexpr int kSlot_BOGNEMMLEBI = 51;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE862750u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_Release = 0xE8627D0u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_POJDHPCCBFH = 0xE862930u;
    static constexpr int kSlot_POJDHPCCBFH = 65;
    static constexpr ::std::uintptr_t kRva_CILFPIOIIEH = 0xE862AA0u;
    static constexpr int kSlot_CILFPIOIIEH = 66;
    static constexpr ::std::uintptr_t kRva_DECAFLPLMID = 0xE8628C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFeatherPhysicsProxyView_TypeDefinitionIndex = 80778u;
#pragma pack(push, 1)
class FiveDimFeatherPhysicsProxyView : public ::RPG::Client::LittleGame::FiveDim::FiveDimPropPhysicsProxyView {
public:
    ::UnityEngine::CapsuleCollider* KDPFKMCHCEF; // 0x258
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE862B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOGNEMMLEBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOGNEMMLEBI { static constexpr ::std::uintptr_t rva = 0xE8624B0u; static constexpr int slot = 51; static constexpr ::std::string_view name = "BOGNEMMLEBI"; using Fn = Fn_BOGNEMMLEBI; };
    ::System::Void BOGNEMMLEBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_BOGNEMMLEBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BOGNEMMLEBI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE862750u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE8627D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_POJDHPCCBFH = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_POJDHPCCBFH { static constexpr ::std::uintptr_t rva = 0xE862930u; static constexpr int slot = 65; static constexpr ::std::string_view name = "POJDHPCCBFH"; using Fn = Fn_POJDHPCCBFH; };
    ::System::Void POJDHPCCBFH(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_POJDHPCCBFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_POJDHPCCBFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_POJDHPCCBFH(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1);
    }
    using Fn_CILFPIOIIEH = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_CILFPIOIIEH { static constexpr ::std::uintptr_t rva = 0xE862AA0u; static constexpr int slot = 66; static constexpr ::std::string_view name = "CILFPIOIIEH"; using Fn = Fn_CILFPIOIIEH; };
    ::System::Void CILFPIOIIEH(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_CILFPIOIIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_CILFPIOIIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CILFPIOIIEH(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66, a1);
    }
    using Fn_DECAFLPLMID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DECAFLPLMID { static constexpr ::std::uintptr_t rva = 0xE8628C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DECAFLPLMID"; using Fn = Fn_DECAFLPLMID; };
    ::System::Void DECAFLPLMID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_DECAFLPLMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_FIVEDIMFEATHERPHYSICSPROXYVIEW_DECAFLPLMID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFeatherPhysicsProxyView) == 0x260, "FiveDimFeatherPhysicsProxyView size mismatch");
static_assert(offsetof(FiveDimFeatherPhysicsProxyView, KDPFKMCHCEF) == 0x258, "FiveDimFeatherPhysicsProxyView.KDPFKMCHCEF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim
