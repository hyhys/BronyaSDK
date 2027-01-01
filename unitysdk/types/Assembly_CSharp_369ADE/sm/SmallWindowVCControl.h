#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SMALLWINDOWVCCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF50C900)
#define RPG_CLIENT_SMALLWINDOWVCCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xF50C3B0)
#define RPG_CLIENT_SMALLWINDOWVCCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF50C540)
#define RPG_CLIENT_SMALLWINDOWVCCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xF50C590)
#define RPG_CLIENT_SMALLWINDOWVCCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF50C660)
#define RPG_CLIENT_SMALLWINDOWVCCONTROL_HJAMFKEJMLJ_OFFSET UNITYSDK_OFFSET(0xF50C400)
#define RPG_CLIENT_SMALLWINDOWVCCONTROL_CREATEBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xF50C720)
#define RPG_CLIENT_SMALLWINDOWVCCONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0xF50C770)
#define RPG_CLIENT_SMALLWINDOWVCCONTROL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF50C840)

namespace RPG::Client {
namespace offsets {
struct SmallWindowVCControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72880u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VCSmallWindow = 0x18u;
    static constexpr ::std::size_t kField_WindowCenterX = 0x20u;
    static constexpr ::std::size_t kField_WindowCenterY = 0x24u;
    static constexpr ::std::size_t kField_WindowWidth = 0x28u;
    static constexpr ::std::size_t kField_WindowHeight = 0x2Cu;
    static constexpr ::std::size_t kField_SmallWindowBackground = 0x30u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50C900u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF50C3B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF50C540u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF50C590u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF50C660u;
    static constexpr ::std::uintptr_t kRva_HJAMFKEJMLJ = 0xF50C400u;
    static constexpr ::std::uintptr_t kRva_CreateBehavior = 0xF50C720u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF50C770u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF50C840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmallWindowVCControl_TypeDefinitionIndex = 72880u;
#pragma pack(push, 1)
class SmallWindowVCControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Rendering::CRPVirtualCamera* VCSmallWindow; // 0x18
    ::System::Single WindowCenterX; // 0x20
    ::System::Single WindowCenterY; // 0x24
    ::System::Single WindowWidth; // 0x28
    ::System::Single WindowHeight; // 0x2C
    ::RPG::Client::CRPVCBackground* SmallWindowBackground; // 0x30
    ::RPG::Client::BehaviorBase* KADDKEGNCHE; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMALLWINDOWVCCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMALLWINDOWVCCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF50C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMALLWINDOWVCCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMALLWINDOWVCCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF50C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMALLWINDOWVCCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMALLWINDOWVCCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF50C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMALLWINDOWVCCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMALLWINDOWVCCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF50C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMALLWINDOWVCCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMALLWINDOWVCCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJAMFKEJMLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJAMFKEJMLJ { static constexpr ::std::uintptr_t rva = 0xF50C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJAMFKEJMLJ"; using Fn = Fn_HJAMFKEJMLJ; };
    ::System::Void HJAMFKEJMLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMALLWINDOWVCCONTROL_HJAMFKEJMLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMALLWINDOWVCCONTROL_HJAMFKEJMLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateBehavior = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateBehavior { static constexpr ::std::uintptr_t rva = 0xF50C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBehavior"; using Fn = Fn_CreateBehavior; };
    ::System::Void CreateBehavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMALLWINDOWVCCONTROL_CREATEBEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMALLWINDOWVCCONTROL_CREATEBEHAVIOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF50C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMALLWINDOWVCCONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMALLWINDOWVCCONTROL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF50C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMALLWINDOWVCCONTROL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMALLWINDOWVCCONTROL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmallWindowVCControl) == 0x40, "SmallWindowVCControl size mismatch");
static_assert(offsetof(SmallWindowVCControl, VCSmallWindow) == 0x18, "SmallWindowVCControl.VCSmallWindow offset mismatch");
static_assert(offsetof(SmallWindowVCControl, WindowCenterX) == 0x20, "SmallWindowVCControl.WindowCenterX offset mismatch");
static_assert(offsetof(SmallWindowVCControl, WindowCenterY) == 0x24, "SmallWindowVCControl.WindowCenterY offset mismatch");
static_assert(offsetof(SmallWindowVCControl, WindowWidth) == 0x28, "SmallWindowVCControl.WindowWidth offset mismatch");
static_assert(offsetof(SmallWindowVCControl, WindowHeight) == 0x2C, "SmallWindowVCControl.WindowHeight offset mismatch");
static_assert(offsetof(SmallWindowVCControl, SmallWindowBackground) == 0x30, "SmallWindowVCControl.SmallWindowBackground offset mismatch");
static_assert(offsetof(SmallWindowVCControl, KADDKEGNCHE) == 0x38, "SmallWindowVCControl.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
