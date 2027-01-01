#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_SPLITSCREENVCCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF524290)
#define RPG_CLIENT_SPLITSCREENVCCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xF523DD0)
#define RPG_CLIENT_SPLITSCREENVCCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF523F00)
#define RPG_CLIENT_SPLITSCREENVCCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xF523F50)
#define RPG_CLIENT_SPLITSCREENVCCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF524000)
#define RPG_CLIENT_SPLITSCREENVCCONTROL_HJAMFKEJMLJ_OFFSET UNITYSDK_OFFSET(0xF523E20)
#define RPG_CLIENT_SPLITSCREENVCCONTROL_CREATEBEHAVIOR_OFFSET UNITYSDK_OFFSET(0xF5240C0)
#define RPG_CLIENT_SPLITSCREENVCCONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0xF524110)
#define RPG_CLIENT_SPLITSCREENVCCONTROL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5241C0)

namespace RPG::Client {
namespace offsets {
struct SplitScreenVCControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72882u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VCLeft = 0x18u;
    static constexpr ::std::size_t kField_VCRight = 0x20u;
    static constexpr ::std::size_t kField_SplitRange = 0x28u;
    static constexpr ::std::size_t kField_SplitSlope = 0x2Cu;
    static constexpr ::std::size_t kField_LeftBackground = 0x30u;
    static constexpr ::std::size_t kField_RightBackground = 0x38u;
    static constexpr ::std::size_t kField_UILine = 0x40u;
    static constexpr ::std::size_t kField_UILineWidth = 0x48u;
    static constexpr ::std::size_t kField_DebugSlope = 0x4Cu;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF524290u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF523DD0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF523F00u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF523F50u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF524000u;
    static constexpr ::std::uintptr_t kRva_HJAMFKEJMLJ = 0xF523E20u;
    static constexpr ::std::uintptr_t kRva_CreateBehavior = 0xF5240C0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF524110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF5241C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SplitScreenVCControl_TypeDefinitionIndex = 72882u;
#pragma pack(push, 1)
class SplitScreenVCControl : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Rendering::CRPVirtualCamera* VCLeft; // 0x18
    ::UnityEngine::Rendering::CRPVirtualCamera* VCRight; // 0x20
    ::System::Single SplitRange; // 0x28
    ::System::Single SplitSlope; // 0x2C
    ::RPG::Client::CRPVCBackground* LeftBackground; // 0x30
    ::RPG::Client::CRPVCBackground* RightBackground; // 0x38
    ::UnityEngine::RectTransform* UILine; // 0x40
    ::System::Single UILineWidth; // 0x48
    ::System::Boolean DebugSlope; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::RPG::Client::BehaviorBase* KADDKEGNCHE; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF524290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPLITSCREENVCCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPLITSCREENVCCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF523DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPLITSCREENVCCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPLITSCREENVCCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF523F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPLITSCREENVCCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPLITSCREENVCCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF523F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPLITSCREENVCCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPLITSCREENVCCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF524000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPLITSCREENVCCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPLITSCREENVCCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJAMFKEJMLJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJAMFKEJMLJ { static constexpr ::std::uintptr_t rva = 0xF523E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJAMFKEJMLJ"; using Fn = Fn_HJAMFKEJMLJ; };
    ::System::Void HJAMFKEJMLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPLITSCREENVCCONTROL_HJAMFKEJMLJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPLITSCREENVCCONTROL_HJAMFKEJMLJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateBehavior = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CreateBehavior { static constexpr ::std::uintptr_t rva = 0xF5240C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBehavior"; using Fn = Fn_CreateBehavior; };
    ::System::Void CreateBehavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPLITSCREENVCCONTROL_CREATEBEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPLITSCREENVCCONTROL_CREATEBEHAVIOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF524110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPLITSCREENVCCONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPLITSCREENVCCONTROL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF5241C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SPLITSCREENVCCONTROL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SPLITSCREENVCCONTROL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SplitScreenVCControl) == 0x58, "SplitScreenVCControl size mismatch");
static_assert(offsetof(SplitScreenVCControl, VCLeft) == 0x18, "SplitScreenVCControl.VCLeft offset mismatch");
static_assert(offsetof(SplitScreenVCControl, VCRight) == 0x20, "SplitScreenVCControl.VCRight offset mismatch");
static_assert(offsetof(SplitScreenVCControl, SplitRange) == 0x28, "SplitScreenVCControl.SplitRange offset mismatch");
static_assert(offsetof(SplitScreenVCControl, SplitSlope) == 0x2C, "SplitScreenVCControl.SplitSlope offset mismatch");
static_assert(offsetof(SplitScreenVCControl, LeftBackground) == 0x30, "SplitScreenVCControl.LeftBackground offset mismatch");
static_assert(offsetof(SplitScreenVCControl, RightBackground) == 0x38, "SplitScreenVCControl.RightBackground offset mismatch");
static_assert(offsetof(SplitScreenVCControl, UILine) == 0x40, "SplitScreenVCControl.UILine offset mismatch");
static_assert(offsetof(SplitScreenVCControl, UILineWidth) == 0x48, "SplitScreenVCControl.UILineWidth offset mismatch");
static_assert(offsetof(SplitScreenVCControl, DebugSlope) == 0x4C, "SplitScreenVCControl.DebugSlope offset mismatch");
static_assert(offsetof(SplitScreenVCControl, KADDKEGNCHE) == 0x50, "SplitScreenVCControl.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
