#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKCALLBACKMANAGER_INITIALIZATIONSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21724040)
#define AKCALLBACKMANAGER_INITIALIZATIONSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x217287C0)

namespace offsets {
struct AkCallbackManager__InitializationSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46733u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsLoggingEnabled = 0x10u;
    static constexpr ::std::size_t kField_BufferSize = 0x14u;
    static constexpr ::std::uint32_t kStatic_DefaultIsLoggingEnabled = 0x7F70u;
    static constexpr ::std::uint32_t kStatic_DefaultBufferSize = 0x7F74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21724040u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x217287C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkCallbackManager__InitializationSettings_TypeDefinitionIndex = 46733u;
#pragma pack(push, 1)
class AkCallbackManager__InitializationSettings : public ::Il2CppObject {
public:
    ::System::Boolean IsLoggingEnabled; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 BufferSize; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_DefaultIsLoggingEnabled() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager__InitializationSettings_TypeDefinitionIndex, 0x7F70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DefaultBufferSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AkCallbackManager__InitializationSettings_TypeDefinitionIndex, 0x7F74u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21724040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_INITIALIZATIONSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_INITIALIZATIONSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x217287C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKCALLBACKMANAGER_INITIALIZATIONSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKCALLBACKMANAGER_INITIALIZATIONSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkCallbackManager__InitializationSettings) == 0x18, "AkCallbackManager__InitializationSettings size mismatch");
static_assert(offsetof(AkCallbackManager__InitializationSettings, IsLoggingEnabled) == 0x10, "AkCallbackManager__InitializationSettings.IsLoggingEnabled offset mismatch");
static_assert(offsetof(AkCallbackManager__InitializationSettings, BufferSize) == 0x14, "AkCallbackManager__InitializationSettings.BufferSize offset mismatch");
UNITYSDK_DIAG_POP
