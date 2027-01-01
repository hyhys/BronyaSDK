#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextFormatState.h"

#define UNITYENGINE_TEXTFORMATSTATEHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x2164D3E0)
#define UNITYENGINE_TEXTFORMATSTATEHANDLE_GETFORMATSTATE_OFFSET UNITYSDK_OFFSET(0x2164D320)
#define UNITYENGINE_TEXTFORMATSTATEHANDLE_SETFORMATSTATE_OFFSET UNITYSDK_OFFSET(0x2164D3D0)
#define UNITYENGINE_TEXTFORMATSTATEHANDLE_GETFORMATSTATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2164D3C0)

namespace UnityEngine {
namespace offsets {
struct TextFormatStateHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5076u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2164D3E0u;
    static constexpr ::std::uintptr_t kRva_GetFormatState = 0x2164D320u;
    static constexpr ::std::uintptr_t kRva_SetFormatState = 0x2164D3D0u;
    static constexpr ::std::uintptr_t kRva_GetFormatState_Injected = 0x2164D3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextFormatStateHandle_TypeDefinitionIndex = 5076u;
#pragma pack(push, 1)
class TextFormatStateHandle : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2164D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTFORMATSTATEHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTFORMATSTATEHANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFormatState = ::UnityEngine::TextFormatState (*)(void*, const ::MethodInfo*);
    struct Hook_GetFormatState { static constexpr ::std::uintptr_t rva = 0x2164D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatState"; using Fn = Fn_GetFormatState; };
    ::UnityEngine::TextFormatState GetFormatState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTFORMATSTATEHANDLE_GETFORMATSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextFormatState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTFORMATSTATEHANDLE_GETFORMATSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFormatState = ::System::Void (*)(void*, ::UnityEngine::TextFormatState*, const ::MethodInfo*);
    struct Hook_SetFormatState { static constexpr ::std::uintptr_t rva = 0x2164D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFormatState"; using Fn = Fn_SetFormatState; };
    ::System::Void SetFormatState(::UnityEngine::TextFormatState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTFORMATSTATEHANDLE_SETFORMATSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextFormatState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTFORMATSTATEHANDLE_SETFORMATSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormatState_Injected = ::System::Void (*)(void*, ::UnityEngine::TextFormatState*, const ::MethodInfo*);
    struct Hook_GetFormatState_Injected { static constexpr ::std::uintptr_t rva = 0x2164D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatState_Injected"; using Fn = Fn_GetFormatState_Injected; };
    ::System::Void GetFormatState_Injected(::UnityEngine::TextFormatState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTFORMATSTATEHANDLE_GETFORMATSTATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextFormatState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTFORMATSTATEHANDLE_GETFORMATSTATE_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextFormatStateHandle) == 0x18, "TextFormatStateHandle size mismatch");
static_assert(offsetof(TextFormatStateHandle, m_Ptr) == 0x10, "TextFormatStateHandle.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
