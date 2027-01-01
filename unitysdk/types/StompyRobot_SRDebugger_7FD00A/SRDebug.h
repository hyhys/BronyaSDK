#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUG_CCTOR_OFFSET UNITYSDK_OFFSET(0x20EE1590)
#define SRDEBUG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x20EE13F0)
#define SRDEBUG_GET_MIHOYOASSETLOADER_OFFSET UNITYSDK_OFFSET(0x20EE1430)
#define SRDEBUG_INIT_OFFSET UNITYSDK_OFFSET(0x20EE1470)
#define SRDEBUG_GETDEFAULTCOPYCONSOLEITEMCALLBACK_OFFSET UNITYSDK_OFFSET(0x20EE14C0)

namespace offsets {
struct SRDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39534u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnRPGAppRestart = 0x8FF0u;
    static constexpr ::std::uint32_t kStatic_CopyConsoleItemCallback = 0x8FF8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20EE1590u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x20EE13F0u;
    static constexpr ::std::uintptr_t kRva_get_MihoyoAssetLoader = 0x20EE1430u;
    static constexpr ::std::uintptr_t kRva_Init = 0x20EE1470u;
    static constexpr ::std::uintptr_t kRva_GetDefaultCopyConsoleItemCallback = 0x20EE14C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDebug_TypeDefinitionIndex = 39534u;
#pragma pack(push, 1)
class SRDebug : public ::Il2CppObject {
public:
    using u_u_c = ::SRDebug__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Events::UnityEvent** StaticGet_OnRPGAppRestart() noexcept {
        return reinterpret_cast<::UnityEngine::Events::UnityEvent**>(::Il2CppClass::GetStaticFieldFromIndex(SRDebug_TypeDefinitionIndex, 0x8FF0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_CopyConsoleItemCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SRDebug_TypeDefinitionIndex, 0x8FF8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20EE1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::SRDebugger::Services::IDebugService* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x20EE13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::SRDebugger::Services::IDebugService* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUG_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::IDebugService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUG_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MihoyoAssetLoader = ::SRDebugger::Services::IAssetLoaderService* (*)(const ::MethodInfo*);
    struct Hook_get_MihoyoAssetLoader { static constexpr ::std::uintptr_t rva = 0x20EE1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MihoyoAssetLoader"; using Fn = Fn_get_MihoyoAssetLoader; };
    static ::SRDebugger::Services::IAssetLoaderService* get_MihoyoAssetLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUG_GET_MIHOYOASSETLOADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::Services::IAssetLoaderService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUG_GET_MIHOYOASSETLOADER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x20EE1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUG_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUG_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultCopyConsoleItemCallback = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultCopyConsoleItemCallback { static constexpr ::std::uintptr_t rva = 0x20EE14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultCopyConsoleItemCallback"; using Fn = Fn_GetDefaultCopyConsoleItemCallback; };
    static ::Il2CppObject* GetDefaultCopyConsoleItemCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUG_GETDEFAULTCOPYCONSOLEITEMCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUG_GETDEFAULTCOPYCONSOLEITEMCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRDebug) == 0x10, "SRDebug size mismatch");
UNITYSDK_DIAG_POP
