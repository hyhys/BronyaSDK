#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_CTOR_OFFSET UNITYSDK_OFFSET(0x21650270)
#define UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_INVOKE_OFFSET UNITYSDK_OFFSET(0x2164F730)
#define UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x216502F0)
#define UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x216503C0)

namespace UnityEngine {
namespace offsets {
struct TextGenerator__ProcessFormatDel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5061u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21650270u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x2164F730u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x216502F0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x216503C0u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TextGenerator__ProcessFormatDel_TypeDefinitionIndex = 5061u;
#pragma pack(push, 1)
class TextGenerator__ProcessFormatDel : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21650270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::UnityEngine::TextFormatState*, ::UnityEngine::TextFormatChange*, ::UnityEngine::TextFormat*, ::System::Single, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x2164F730u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::UnityEngine::TextFormatState* a1, ::UnityEngine::TextFormatChange* a2, ::UnityEngine::TextFormat* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextFormatState*, ::UnityEngine::TextFormatChange*, ::UnityEngine::TextFormat*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::UnityEngine::TextFormatState* a1, ::UnityEngine::TextFormatChange* a2, ::UnityEngine::TextFormat* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::UnityEngine::TextFormatState*, ::UnityEngine::TextFormatChange*, ::UnityEngine::TextFormat*, ::System::Single, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x216502F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::UnityEngine::TextFormatState* a1, ::UnityEngine::TextFormatChange* a2, ::UnityEngine::TextFormat* a3, ::System::Single a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::UnityEngine::TextFormatState*, ::UnityEngine::TextFormatChange*, ::UnityEngine::TextFormat*, ::System::Single, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::UnityEngine::TextFormatState* a1, ::UnityEngine::TextFormatChange* a2, ::UnityEngine::TextFormat* a3, ::System::Single a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6);
    }
    using Fn_EndInvoke = ::System::Void (*)(void*, ::UnityEngine::TextFormatState*, ::UnityEngine::TextFormatChange*, ::UnityEngine::TextFormat*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x216503C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Void EndInvoke(::UnityEngine::TextFormatState* a1, ::UnityEngine::TextFormatChange* a2, ::UnityEngine::TextFormat* a3, ::System::IAsyncResult* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_ENDINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextFormatState*, ::UnityEngine::TextFormatChange*, ::UnityEngine::TextFormat*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TEXTGENERATOR_PROCESSFORMATDEL_ENDINVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_EndInvoke(::UnityEngine::TextFormatState* a1, ::UnityEngine::TextFormatChange* a2, ::UnityEngine::TextFormat* a3, ::System::IAsyncResult* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TextGenerator__ProcessFormatDel) == 0x70, "TextGenerator__ProcessFormatDel size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
