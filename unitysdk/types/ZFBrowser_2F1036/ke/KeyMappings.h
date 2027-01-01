#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x2180B590)
#define ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_GETWINDOWSKEYCODE_OFFSET UNITYSDK_OFFSET(0x2180D060)
#define ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_GETUNITYKEYCODE_OFFSET UNITYSDK_OFFSET(0x2180D220)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct KeyMappings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41100u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_mappings = 0x1A2D0u;
    static constexpr ::std::uint32_t kStatic_reverseMappings = 0x1A2D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2180B590u;
    static constexpr ::std::uintptr_t kRva_GetWindowsKeyCode = 0x2180D060u;
    static constexpr ::std::uintptr_t kRva_GetUnityKeyCode = 0x2180D220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyMappings_TypeDefinitionIndex = 41100u;
#pragma pack(push, 1)
class KeyMappings : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::KeyCode, ::System::Int32>** StaticGet_mappings() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::KeyCode, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(KeyMappings_TypeDefinitionIndex, 0x1A2D0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::UnityEngine::KeyCode>** StaticGet_reverseMappings() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::UnityEngine::KeyCode>**>(::Il2CppClass::GetStaticFieldFromIndex(KeyMappings_TypeDefinitionIndex, 0x1A2D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2180B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetWindowsKeyCode = ::System::Int32 (*)(::UnityEngine::Event*, const ::MethodInfo*);
    struct Hook_GetWindowsKeyCode { static constexpr ::std::uintptr_t rva = 0x2180D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindowsKeyCode"; using Fn = Fn_GetWindowsKeyCode; };
    static ::System::Int32 GetWindowsKeyCode(::UnityEngine::Event* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_GETWINDOWSKEYCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Event*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_GETWINDOWSKEYCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetUnityKeyCode = ::UnityEngine::KeyCode (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetUnityKeyCode { static constexpr ::std::uintptr_t rva = 0x2180D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnityKeyCode"; using Fn = Fn_GetUnityKeyCode; };
    static ::UnityEngine::KeyCode GetUnityKeyCode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_GETUNITYKEYCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::KeyCode (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_KEYMAPPINGS_GETUNITYKEYCODE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyMappings) == 0x10, "KeyMappings size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
