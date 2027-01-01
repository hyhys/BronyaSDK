#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_OBSERVABLESYSTEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3ED0A0)
#define R3_OBSERVABLESYSTEM_REGISTERUNHANDLEDEXCEPTIONHANDLER_OFFSET UNITYSDK_OFFSET(0x1E3ECF40)
#define R3_OBSERVABLESYSTEM_GETUNHANDLEDEXCEPTIONHANDLER_OFFSET UNITYSDK_OFFSET(0x1E3ECF80)
#define R3_OBSERVABLESYSTEM_DEFAULTUNHANDLEDEXCEPTIONHANDLER_OFFSET UNITYSDK_OFFSET(0x1E3ECFB0)

namespace R3 {
namespace offsets {
struct ObservableSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10389u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_defaultFrameProvider = 0x810u;
    static constexpr ::std::uint32_t kStatic_unhandledException = 0x818u;
    static constexpr ::std::uint32_t kStatic_defaultTimeProvider = 0x820u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3ED0A0u;
    static constexpr ::std::uintptr_t kRva_RegisterUnhandledExceptionHandler = 0x1E3ECF40u;
    static constexpr ::std::uintptr_t kRva_GetUnhandledExceptionHandler = 0x1E3ECF80u;
    static constexpr ::std::uintptr_t kRva_DefaultUnhandledExceptionHandler = 0x1E3ECFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObservableSystem_TypeDefinitionIndex = 10389u;
#pragma pack(push, 1)
class ObservableSystem : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::R3::FrameProvider** StaticGet_defaultFrameProvider() noexcept {
        return reinterpret_cast<::R3::FrameProvider**>(::Il2CppClass::GetStaticFieldFromIndex(ObservableSystem_TypeDefinitionIndex, 0x810u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_unhandledException() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObservableSystem_TypeDefinitionIndex, 0x818u));
    }
    [[nodiscard]] static ::System::TimeProvider** StaticGet_defaultTimeProvider() noexcept {
        return reinterpret_cast<::System::TimeProvider**>(::Il2CppClass::GetStaticFieldFromIndex(ObservableSystem_TypeDefinitionIndex, 0x820u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3ED0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLESYSTEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLESYSTEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterUnhandledExceptionHandler = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterUnhandledExceptionHandler { static constexpr ::std::uintptr_t rva = 0x1E3ECF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterUnhandledExceptionHandler"; using Fn = Fn_RegisterUnhandledExceptionHandler; };
    static ::System::Void RegisterUnhandledExceptionHandler(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLESYSTEM_REGISTERUNHANDLEDEXCEPTIONHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLESYSTEM_REGISTERUNHANDLEDEXCEPTIONHANDLER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUnhandledExceptionHandler = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetUnhandledExceptionHandler { static constexpr ::std::uintptr_t rva = 0x1E3ECF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnhandledExceptionHandler"; using Fn = Fn_GetUnhandledExceptionHandler; };
    static ::Il2CppObject* GetUnhandledExceptionHandler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLESYSTEM_GETUNHANDLEDEXCEPTIONHANDLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLESYSTEM_GETUNHANDLEDEXCEPTIONHANDLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DefaultUnhandledExceptionHandler = ::System::Void (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_DefaultUnhandledExceptionHandler { static constexpr ::std::uintptr_t rva = 0x1E3ECFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefaultUnhandledExceptionHandler"; using Fn = Fn_DefaultUnhandledExceptionHandler; };
    static ::System::Void DefaultUnhandledExceptionHandler(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_OBSERVABLESYSTEM_DEFAULTUNHANDLEDEXCEPTIONHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_OBSERVABLESYSTEM_DEFAULTUNHANDLEDEXCEPTIONHANDLER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObservableSystem) == 0x10, "ObservableSystem size mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
