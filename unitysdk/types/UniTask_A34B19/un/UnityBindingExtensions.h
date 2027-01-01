#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET UNITYSDK_OFFSET(0x2130A6F0)
#define CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET_2 UNITYSDK_OFFSET(0x2130A820)
#define CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTOCORE_OFFSET UNITYSDK_OFFSET(0x2130A7C0)
#define CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET_6 UNITYSDK_OFFSET(0x2130A880)
#define CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET_7 UNITYSDK_OFFSET(0x2130A9B0)
#define CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTOCORE_OFFSET_3 UNITYSDK_OFFSET(0x2130A950)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UnityBindingExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40075u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BindTo = 0x2130A6F0u;
    static constexpr ::std::uintptr_t kRva_BindTo_2 = 0x2130A820u;
    static constexpr ::std::uintptr_t kRva_BindToCore = 0x2130A7C0u;
    static constexpr ::std::uintptr_t kRva_BindTo_6 = 0x2130A880u;
    static constexpr ::std::uintptr_t kRva_BindTo_7 = 0x2130A9B0u;
    static constexpr ::std::uintptr_t kRva_BindToCore_3 = 0x2130A950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityBindingExtensions_TypeDefinitionIndex = 40075u;
#pragma pack(push, 1)
class UnityBindingExtensions : public ::Il2CppObject {
public:
    using m_BindToCore_d_u_12_2 = ::Cysharp::Threading::Tasks::UnityBindingExtensions__m_BindToCore_d_u_12_2;
    using m_BindToCore_d_u_2 = ::Cysharp::Threading::Tasks::UnityBindingExtensions__m_BindToCore_d_u_2;
    using m_BindToCore_d_u_6_1 = ::Cysharp::Threading::Tasks::UnityBindingExtensions__m_BindToCore_d_u_6_1;
    using m_BindToCore_d_u_9 = ::Cysharp::Threading::Tasks::UnityBindingExtensions__m_BindToCore_d_u_9;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BindTo = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::UI::Text*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BindTo { static constexpr ::std::uintptr_t rva = 0x2130A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindTo"; using Fn = Fn_BindTo; };
    static ::System::Void BindTo(::Il2CppObject* a1, ::UnityEngine::UI::Text* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::UI::Text*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BindTo_2 = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::UI::Text*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BindTo_2 { static constexpr ::std::uintptr_t rva = 0x2130A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindTo"; using Fn = Fn_BindTo_2; };
    static ::System::Void BindTo_2(::Il2CppObject* a1, ::UnityEngine::UI::Text* a2, ::System::Threading::CancellationToken a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::UI::Text*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BindToCore = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(::Il2CppObject*, ::UnityEngine::UI::Text*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BindToCore { static constexpr ::std::uintptr_t rva = 0x2130A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindToCore"; using Fn = Fn_BindToCore; };
    static ::Cysharp::Threading::Tasks::UniTaskVoid BindToCore(::Il2CppObject* a1, ::UnityEngine::UI::Text* a2, ::System::Threading::CancellationToken a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTOCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(::Il2CppObject*, ::UnityEngine::UI::Text*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTOCORE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BindTo_6 = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::UI::Selectable*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BindTo_6 { static constexpr ::std::uintptr_t rva = 0x2130A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindTo"; using Fn = Fn_BindTo_6; };
    static ::System::Void BindTo_6(::Il2CppObject* a1, ::UnityEngine::UI::Selectable* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::UI::Selectable*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET_6);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BindTo_7 = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::UI::Selectable*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BindTo_7 { static constexpr ::std::uintptr_t rva = 0x2130A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindTo"; using Fn = Fn_BindTo_7; };
    static ::System::Void BindTo_7(::Il2CppObject* a1, ::UnityEngine::UI::Selectable* a2, ::System::Threading::CancellationToken a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::UI::Selectable*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTO_OFFSET_7);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BindToCore_3 = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(::Il2CppObject*, ::UnityEngine::UI::Selectable*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BindToCore_3 { static constexpr ::std::uintptr_t rva = 0x2130A950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindToCore"; using Fn = Fn_BindToCore_3; };
    static ::Cysharp::Threading::Tasks::UniTaskVoid BindToCore_3(::Il2CppObject* a1, ::UnityEngine::UI::Selectable* a2, ::System::Threading::CancellationToken a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTOCORE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(::Il2CppObject*, ::UnityEngine::UI::Selectable*, ::System::Threading::CancellationToken, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITYBINDINGEXTENSIONS_BINDTOCORE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityBindingExtensions) == 0x10, "UnityBindingExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
