#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_OS_AGEGATELOGMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE7AD20)
#define MIHOYO_SDK_OS_AGEGATELOGMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE7ACB0)
#define MIHOYO_SDK_OS_AGEGATELOGMANAGER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DE7AD30)
#define MIHOYO_SDK_OS_AGEGATELOGMANAGER_SETLOGLEVEL_OFFSET UNITYSDK_OFFSET(0x1DE7AD40)
#define MIHOYO_SDK_OS_AGEGATELOGMANAGER_GETMINORLOGSTOREURL_OFFSET UNITYSDK_OFFSET(0x1DE7BC70)
#define MIHOYO_SDK_OS_AGEGATELOGMANAGER_SETLOGDEFAULTLEVEL_OFFSET UNITYSDK_OFFSET(0x1DE7C230)
#define MIHOYO_SDK_OS_AGEGATELOGMANAGER_SETLOGUSCHILDTLEVEL_OFFSET UNITYSDK_OFFSET(0x1DE7C240)
#define MIHOYO_SDK_OS_AGEGATELOGMANAGER_PARSELOGLEVEL_OFFSET UNITYSDK_OFFSET(0x1DE7C250)

namespace MiHoYo::SDK::OS {
namespace offsets {
struct AgeGateLogManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x4E0D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE7AD20u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DE7ACB0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DE7AD30u;
    static constexpr ::std::uintptr_t kRva_SetLogLevel = 0x1DE7AD40u;
    static constexpr ::std::uintptr_t kRva_GetMinorLogStoreUrl = 0x1DE7BC70u;
    static constexpr ::std::uintptr_t kRva_SetLogDefaultLevel = 0x1DE7C230u;
    static constexpr ::std::uintptr_t kRva_SetLogUSChildtLevel = 0x1DE7C240u;
    static constexpr ::std::uintptr_t kRva_ParseLogLevel = 0x1DE7C250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateLogManager_TypeDefinitionIndex = 8940u;
#pragma pack(push, 1)
class AgeGateLogManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::OS::AgeGateLogManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::OS::AgeGateLogManager**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGateLogManager_TypeDefinitionIndex, 0x4E0D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE7AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OS_AGEGATELOGMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OS_AGEGATELOGMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::OS::AgeGateLogManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DE7ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::OS::AgeGateLogManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OS_AGEGATELOGMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::OS::AgeGateLogManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OS_AGEGATELOGMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::OS::AgeGateLogManager*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DE7AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::OS::AgeGateLogManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OS_AGEGATELOGMANAGER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::OS::AgeGateLogManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OS_AGEGATELOGMANAGER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLogLevel = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetLogLevel { static constexpr ::std::uintptr_t rva = 0x1DE7AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLogLevel"; using Fn = Fn_SetLogLevel; };
    ::System::Void SetLogLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OS_AGEGATELOGMANAGER_SETLOGLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OS_AGEGATELOGMANAGER_SETLOGLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMinorLogStoreUrl = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMinorLogStoreUrl { static constexpr ::std::uintptr_t rva = 0x1DE7BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinorLogStoreUrl"; using Fn = Fn_GetMinorLogStoreUrl; };
    ::System::String* GetMinorLogStoreUrl(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OS_AGEGATELOGMANAGER_GETMINORLOGSTOREURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OS_AGEGATELOGMANAGER_GETMINORLOGSTOREURL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLogDefaultLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLogDefaultLevel { static constexpr ::std::uintptr_t rva = 0x1DE7C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLogDefaultLevel"; using Fn = Fn_SetLogDefaultLevel; };
    ::System::Void SetLogDefaultLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OS_AGEGATELOGMANAGER_SETLOGDEFAULTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OS_AGEGATELOGMANAGER_SETLOGDEFAULTLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLogUSChildtLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLogUSChildtLevel { static constexpr ::std::uintptr_t rva = 0x1DE7C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLogUSChildtLevel"; using Fn = Fn_SetLogUSChildtLevel; };
    ::System::Void SetLogUSChildtLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OS_AGEGATELOGMANAGER_SETLOGUSCHILDTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OS_AGEGATELOGMANAGER_SETLOGUSCHILDTLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParseLogLevel = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_ParseLogLevel { static constexpr ::std::uintptr_t rva = 0x1DE7C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseLogLevel"; using Fn = Fn_ParseLogLevel; };
    ::System::Void ParseLogLevel(::Il2CppDictionary<::System::String*, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_OS_AGEGATELOGMANAGER_PARSELOGLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_OS_AGEGATELOGMANAGER_PARSELOGLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateLogManager) == 0x10, "AgeGateLogManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::OS
