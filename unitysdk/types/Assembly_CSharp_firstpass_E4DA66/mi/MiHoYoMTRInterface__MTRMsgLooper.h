#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_CTOR_OFFSET UNITYSDK_OFFSET(0xB95E620)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_CREATEMSGLOOPER_OFFSET UNITYSDK_OFFSET(0xB95BE10)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB95E630)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0xB95E710)
#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB95E850)

namespace MiHoYo::SDK::MTR {
namespace offsets {
struct MiHoYoMTRInterface__MTRMsgLooper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48556u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sm_instance = 0x6B2D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB95E620u;
    static constexpr ::std::uintptr_t kRva_CreateMsgLooper = 0xB95BE10u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xB95E630u;
    static constexpr ::std::uintptr_t kRva_OnApplicationQuit = 0xB95E710u;
    static constexpr ::std::uintptr_t kRva_Update = 0xB95E850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoMTRInterface__MTRMsgLooper_TypeDefinitionIndex = 48556u;
#pragma pack(push, 1)
class MiHoYoMTRInterface__MTRMsgLooper : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRMsgLooper__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRMsgLooper** StaticGet_sm_instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRMsgLooper**>(::Il2CppClass::GetStaticFieldFromIndex(MiHoYoMTRInterface__MTRMsgLooper_TypeDefinitionIndex, 0x6B2D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB95E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateMsgLooper = ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRMsgLooper* (*)(const ::MethodInfo*);
    struct Hook_CreateMsgLooper { static constexpr ::std::uintptr_t rva = 0xB95BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMsgLooper"; using Fn = Fn_CreateMsgLooper; };
    static ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRMsgLooper* CreateMsgLooper(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_CREATEMSGLOOPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MTRMsgLooper* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_CREATEMSGLOOPER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xB95E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnApplicationQuit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnApplicationQuit { static constexpr ::std::uintptr_t rva = 0xB95E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnApplicationQuit"; using Fn = Fn_OnApplicationQuit; };
    ::System::Void OnApplicationQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_ONAPPLICATIONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_ONAPPLICATIONQUIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xB95E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_MTRMSGLOOPER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoMTRInterface__MTRMsgLooper) == 0x18, "MiHoYoMTRInterface__MTRMsgLooper size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MTR
