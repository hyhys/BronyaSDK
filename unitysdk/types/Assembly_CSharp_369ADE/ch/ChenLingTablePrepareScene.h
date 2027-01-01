#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChenLingTableScene.h"

#define RPG_CLIENT_CHENLINGTABLEPREPARESCENE_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2FA50)
#define RPG_CLIENT_CHENLINGTABLEPREPARESCENE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDD2F4F0)
#define RPG_CLIENT_CHENLINGTABLEPREPARESCENE_ONEXIT_OFFSET UNITYSDK_OFFSET(0xDD2F850)
#define RPG_CLIENT_CHENLINGTABLEPREPARESCENE_RESET_OFFSET UNITYSDK_OFFSET(0xDD2F8A0)
#define RPG_CLIENT_CHENLINGTABLEPREPARESCENE_ONUISCREENSIZECHANGE_OFFSET UNITYSDK_OFFSET(0xDD2F9B0)
#define RPG_CLIENT_CHENLINGTABLEPREPARESCENE_CAEPHOODKKN_OFFSET UNITYSDK_OFFSET(0xDD2F6B0)
#define RPG_CLIENT_CHENLINGTABLEPREPARESCENE_GET_SCENETYPE_OFFSET UNITYSDK_OFFSET(0xDD2FA00)

namespace RPG::Client {
namespace offsets {
struct ChenLingTablePrepareScene_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75759u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2FA50u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xDD2F4F0u;
    static constexpr int kSlot_OnEnter = 5;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xDD2F850u;
    static constexpr int kSlot_OnExit = 6;
    static constexpr ::std::uintptr_t kRva_Reset = 0xDD2F8A0u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_OnUIScreenSizeChange = 0xDD2F9B0u;
    static constexpr int kSlot_OnUIScreenSizeChange = 7;
    static constexpr ::std::uintptr_t kRva_CAEPHOODKKN = 0xDD2F6B0u;
    static constexpr ::std::uintptr_t kRva_get_SceneType = 0xDD2FA00u;
    static constexpr int kSlot_get_SceneType = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingTablePrepareScene_TypeDefinitionIndex = 75759u;
#pragma pack(push, 1)
class ChenLingTablePrepareScene : public ::RPG::Client::ChenLingTableScene {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEPREPARESCENE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEPREPARESCENE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xDD2F4F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEPREPARESCENE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEPREPARESCENE_ONENTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xDD2F850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEPREPARESCENE_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEPREPARESCENE_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xDD2F8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEPREPARESCENE_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEPREPARESCENE_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnUIScreenSizeChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnUIScreenSizeChange { static constexpr ::std::uintptr_t rva = 0xDD2F9B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnUIScreenSizeChange"; using Fn = Fn_OnUIScreenSizeChange; };
    ::System::Void OnUIScreenSizeChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEPREPARESCENE_ONUISCREENSIZECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEPREPARESCENE_ONUISCREENSIZECHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUIScreenSizeChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CAEPHOODKKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAEPHOODKKN { static constexpr ::std::uintptr_t rva = 0xDD2F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAEPHOODKKN"; using Fn = Fn_CAEPHOODKKN; };
    ::System::Void CAEPHOODKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEPREPARESCENE_CAEPHOODKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEPREPARESCENE_CAEPHOODKKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SceneType = ::RPG::Client::ChenLingTableSceneType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SceneType { static constexpr ::std::uintptr_t rva = 0xDD2FA00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SceneType"; using Fn = Fn_get_SceneType; };
    ::RPG::Client::ChenLingTableSceneType get_SceneType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGTABLEPREPARESCENE_GET_SCENETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingTableSceneType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGTABLEPREPARESCENE_GET_SCENETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChenLingTableSceneType CallVirtual_get_SceneType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChenLingTableSceneType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingTablePrepareScene) == 0x50, "ChenLingTablePrepareScene size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
