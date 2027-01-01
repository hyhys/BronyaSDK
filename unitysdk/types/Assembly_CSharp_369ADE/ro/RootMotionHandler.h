#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ff/FFHBHCGJMHL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ROOTMOTIONHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF495650)
#define RPG_CLIENT_ROOTMOTIONHANDLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF494C30)
#define RPG_CLIENT_ROOTMOTIONHANDLER_START_OFFSET UNITYSDK_OFFSET(0xF494D60)
#define RPG_CLIENT_ROOTMOTIONHANDLER_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0xF494DD0)
#define RPG_CLIENT_ROOTMOTIONHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF495130)
#define RPG_CLIENT_ROOTMOTIONHANDLER_REGISTERMOVEHANDLER_OFFSET UNITYSDK_OFFSET(0xF4951E0)
#define RPG_CLIENT_ROOTMOTIONHANDLER_UNREGISTERMOVEHANDLER_OFFSET UNITYSDK_OFFSET(0xF4955C0)

namespace RPG::Client {
namespace offsets {
struct RootMotionHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71976u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIOEAJEHHND = 0x18u;
    static constexpr ::std::size_t kField_EnableRootMotion = 0x19u;
    static constexpr ::std::size_t kField_ApplyRootMotion = 0x1Au;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x20u;
    static constexpr ::std::size_t kField_DGFJPLIODDK = 0x28u;
    static constexpr ::std::size_t kField_OHBKPGJFBPN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF495650u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF494C30u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Start = 0xF494D60u;
    static constexpr ::std::uintptr_t kRva_OnAnimatorMove = 0xF494DD0u;
    static constexpr int kSlot_OnAnimatorMove = 5;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF495130u;
    static constexpr ::std::uintptr_t kRva_RegisterMoveHandler = 0xF4951E0u;
    static constexpr ::std::uintptr_t kRva_UnregisterMoveHandler = 0xF4955C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RootMotionHandler_TypeDefinitionIndex = 71976u;
#pragma pack(push, 1)
class RootMotionHandler : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean DIOEAJEHHND; // 0x18
    ::System::Boolean EnableRootMotion; // 0x19
    ::System::Boolean ApplyRootMotion; // 0x1A
    ::std::uint8_t _pad_0x1B[0x5];
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x20
    ::Il2CppList<::ENLPLPMGOBM*>* DGFJPLIODDK; // 0x28
    ::UnityEngine::RuntimeAnimatorController* OHBKPGJFBPN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF495650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF494C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONHANDLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONHANDLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF494D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONHANDLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONHANDLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAnimatorMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAnimatorMove { static constexpr ::std::uintptr_t rva = 0xF494DD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnAnimatorMove"; using Fn = Fn_OnAnimatorMove; };
    ::System::Void OnAnimatorMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONHANDLER_ONANIMATORMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONHANDLER_ONANIMATORMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAnimatorMove() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF495130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONHANDLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONHANDLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterMoveHandler = ::FFHBHCGJMHL (*)(void*, ::ENLPLPMGOBM*, const ::MethodInfo*);
    struct Hook_RegisterMoveHandler { static constexpr ::std::uintptr_t rva = 0xF4951E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterMoveHandler"; using Fn = Fn_RegisterMoveHandler; };
    ::FFHBHCGJMHL RegisterMoveHandler(::ENLPLPMGOBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONHANDLER_REGISTERMOVEHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FFHBHCGJMHL (*)(void*, ::ENLPLPMGOBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONHANDLER_REGISTERMOVEHANDLER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterMoveHandler = ::System::Void (*)(void*, ::ENLPLPMGOBM*, const ::MethodInfo*);
    struct Hook_UnregisterMoveHandler { static constexpr ::std::uintptr_t rva = 0xF4955C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterMoveHandler"; using Fn = Fn_UnregisterMoveHandler; };
    ::System::Void UnregisterMoveHandler(::ENLPLPMGOBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROOTMOTIONHANDLER_UNREGISTERMOVEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENLPLPMGOBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROOTMOTIONHANDLER_UNREGISTERMOVEHANDLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RootMotionHandler) == 0x38, "RootMotionHandler size mismatch");
static_assert(offsetof(RootMotionHandler, DIOEAJEHHND) == 0x18, "RootMotionHandler.DIOEAJEHHND offset mismatch");
static_assert(offsetof(RootMotionHandler, EnableRootMotion) == 0x19, "RootMotionHandler.EnableRootMotion offset mismatch");
static_assert(offsetof(RootMotionHandler, ApplyRootMotion) == 0x1A, "RootMotionHandler.ApplyRootMotion offset mismatch");
static_assert(offsetof(RootMotionHandler, APPGGMLEPLN) == 0x20, "RootMotionHandler.APPGGMLEPLN offset mismatch");
static_assert(offsetof(RootMotionHandler, DGFJPLIODDK) == 0x28, "RootMotionHandler.DGFJPLIODDK offset mismatch");
static_assert(offsetof(RootMotionHandler, OHBKPGJFBPN) == 0x30, "RootMotionHandler.OHBKPGJFBPN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
