#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/as/AstraFXRendererDelegate.h"

#define EINCJAFKGFH_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED19E0)
#define EINCJAFKGFH_RESETSIMULATIONSTATE_OFFSET UNITYSDK_OFFSET(0x16ED1410)
#define EINCJAFKGFH_AFTERCREATERESOURCES_OFFSET UNITYSDK_OFFSET(0x16ED15F0)
#define EINCJAFKGFH_BEFOREEXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x16ED1740)
#define EINCJAFKGFH_AFTEREXECUTEPASSES_OFFSET UNITYSDK_OFFSET(0x16ED1890)

namespace offsets {
struct EINCJAFKGFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77044u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_COKDGBEABHP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED19E0u;
    static constexpr ::std::uintptr_t kRva_ResetSimulationState = 0x16ED1410u;
    static constexpr int kSlot_ResetSimulationState = 4;
    static constexpr ::std::uintptr_t kRva_AfterCreateResources = 0x16ED15F0u;
    static constexpr int kSlot_AfterCreateResources = 5;
    static constexpr ::std::uintptr_t kRva_BeforeExecutePasses = 0x16ED1740u;
    static constexpr int kSlot_BeforeExecutePasses = 6;
    static constexpr ::std::uintptr_t kRva_AfterExecutePasses = 0x16ED1890u;
    static constexpr int kSlot_AfterExecutePasses = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EINCJAFKGFH_TypeDefinitionIndex = 77044u;
#pragma pack(push, 1)
class EINCJAFKGFH : public ::UnityEngine::AstraFXRendererDelegate {
public:
    ::CFGKDALDABC* COKDGBEABHP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EINCJAFKGFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EINCJAFKGFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetSimulationState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetSimulationState { static constexpr ::std::uintptr_t rva = 0x16ED1410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ResetSimulationState"; using Fn = Fn_ResetSimulationState; };
    ::System::Void ResetSimulationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EINCJAFKGFH_RESETSIMULATIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EINCJAFKGFH_RESETSIMULATIONSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetSimulationState() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AfterCreateResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterCreateResources { static constexpr ::std::uintptr_t rva = 0x16ED15F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AfterCreateResources"; using Fn = Fn_AfterCreateResources; };
    ::System::Void AfterCreateResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EINCJAFKGFH_AFTERCREATERESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EINCJAFKGFH_AFTERCREATERESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterCreateResources() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BeforeExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeExecutePasses { static constexpr ::std::uintptr_t rva = 0x16ED1740u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BeforeExecutePasses"; using Fn = Fn_BeforeExecutePasses; };
    ::System::Void BeforeExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EINCJAFKGFH_BEFOREEXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EINCJAFKGFH_BEFOREEXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeforeExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AfterExecutePasses = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterExecutePasses { static constexpr ::std::uintptr_t rva = 0x16ED1890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "AfterExecutePasses"; using Fn = Fn_AfterExecutePasses; };
    ::System::Void AfterExecutePasses(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EINCJAFKGFH_AFTEREXECUTEPASSES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EINCJAFKGFH_AFTEREXECUTEPASSES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AfterExecutePasses() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EINCJAFKGFH) == 0x20, "EINCJAFKGFH size mismatch");
static_assert(offsetof(EINCJAFKGFH, COKDGBEABHP) == 0x18, "EINCJAFKGFH.COKDGBEABHP offset mismatch");
UNITYSDK_DIAG_POP
