#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC54810)
#define MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DC47250)
#define MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_REQUESTALLABTESTINFO_OFFSET UNITYSDK_OFFSET(0x1DC472D0)
#define MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_LOADALLABTESTINFO_OFFSET UNITYSDK_OFFSET(0x1DC472C0)
#define MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_GETABTESTKEY_OFFSET UNITYSDK_OFFSET(0x1DC54820)
#define MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_SAVEABRESULT_OFFSET UNITYSDK_OFFSET(0x1DC54910)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct ABTestManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9176u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instance = 0x42490u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC54810u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DC47250u;
    static constexpr ::std::uintptr_t kRva_RequestAllABTestInfo = 0x1DC472D0u;
    static constexpr ::std::uintptr_t kRva_LoadAllABTestInfo = 0x1DC472C0u;
    static constexpr ::std::uintptr_t kRva_GetABTestKey = 0x1DC54820u;
    static constexpr ::std::uintptr_t kRva_SaveABResult = 0x1DC54910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABTestManager_TypeDefinitionIndex = 9176u;
#pragma pack(push, 1)
class ABTestManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::OS::ABTestManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::OS::ABTestManager**>(::Il2CppClass::GetStaticFieldFromIndex(ABTestManager_TypeDefinitionIndex, 0x42490u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC54810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Console::OS::ABTestManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DC47250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Console::OS::ABTestManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Console::OS::ABTestManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RequestAllABTestInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestAllABTestInfo { static constexpr ::std::uintptr_t rva = 0x1DC472D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAllABTestInfo"; using Fn = Fn_RequestAllABTestInfo; };
    ::System::Void RequestAllABTestInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_REQUESTALLABTESTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_REQUESTALLABTESTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAllABTestInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAllABTestInfo { static constexpr ::std::uintptr_t rva = 0x1DC472C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllABTestInfo"; using Fn = Fn_LoadAllABTestInfo; };
    ::System::Void LoadAllABTestInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_LOADALLABTESTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_LOADALLABTESTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetABTestKey = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetABTestKey { static constexpr ::std::uintptr_t rva = 0x1DC54820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetABTestKey"; using Fn = Fn_GetABTestKey; };
    ::System::String* GetABTestKey(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_GETABTESTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_GETABTESTKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SaveABResult = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveABResult { static constexpr ::std::uintptr_t rva = 0x1DC54910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveABResult"; using Fn = Fn_SaveABResult; };
    ::System::Boolean SaveABResult(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_SAVEABRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_ABTESTMANAGER_SAVEABRESULT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABTestManager) == 0x10, "ABTestManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
