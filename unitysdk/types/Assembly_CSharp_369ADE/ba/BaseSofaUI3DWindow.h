#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UI3DControllerBase.h"

#define SOFA_BASESOFAUI3DWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xFE66050)
#define SOFA_BASESOFAUI3DWINDOW_GET_DEPENDENCYRESOLVER_OFFSET UNITYSDK_OFFSET(0xFE65F10)
#define SOFA_BASESOFAUI3DWINDOW_SET_DEPENDENCYRESOLVER_OFFSET UNITYSDK_OFFSET(0xFE65F20)
#define SOFA_BASESOFAUI3DWINDOW_SHOW_OFFSET UNITYSDK_OFFSET(0xFE65F30)
#define SOFA_BASESOFAUI3DWINDOW_EXIT_OFFSET UNITYSDK_OFFSET(0xFE65FC0)

namespace Sofa {
namespace offsets {
struct BaseSofaUI3DWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51631u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DependencyResolver_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE66050u;
    static constexpr ::std::uintptr_t kRva_get_DependencyResolver = 0xFE65F10u;
    static constexpr ::std::uintptr_t kRva_set_DependencyResolver = 0xFE65F20u;
    static constexpr ::std::uintptr_t kRva_Show = 0xFE65F30u;
    static constexpr int kSlot_Show = 29;
    static constexpr ::std::uintptr_t kRva_Exit = 0xFE65FC0u;
    static constexpr int kSlot_Exit = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseSofaUI3DWindow_TypeDefinitionIndex = 51631u;
#pragma pack(push, 1)
class BaseSofaUI3DWindow : public ::RPG::Client::UI3DControllerBase {
public:
    ::HEJLOAOKDGE* m_DependencyResolver_k_u_BackingField; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE66050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAUI3DWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAUI3DWINDOW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DependencyResolver = ::HEJLOAOKDGE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DependencyResolver { static constexpr ::std::uintptr_t rva = 0xFE65F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DependencyResolver"; using Fn = Fn_get_DependencyResolver; };
    ::HEJLOAOKDGE* get_DependencyResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAUI3DWINDOW_GET_DEPENDENCYRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEJLOAOKDGE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAUI3DWINDOW_GET_DEPENDENCYRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DependencyResolver = ::System::Void (*)(void*, ::HEJLOAOKDGE*, const ::MethodInfo*);
    struct Hook_set_DependencyResolver { static constexpr ::std::uintptr_t rva = 0xFE65F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DependencyResolver"; using Fn = Fn_set_DependencyResolver; };
    ::System::Void set_DependencyResolver(::HEJLOAOKDGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAUI3DWINDOW_SET_DEPENDENCYRESOLVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEJLOAOKDGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAUI3DWINDOW_SET_DEPENDENCYRESOLVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0xFE65F30u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAUI3DWINDOW_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAUI3DWINDOW_SHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Show() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_Exit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Exit { static constexpr ::std::uintptr_t rva = 0xFE65FC0u; static constexpr int slot = 30; static constexpr ::std::string_view name = "Exit"; using Fn = Fn_Exit; };
    ::System::Void Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOFA_BASESOFAUI3DWINDOW_EXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOFA_BASESOFAUI3DWINDOW_EXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Exit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseSofaUI3DWindow) == 0x78, "BaseSofaUI3DWindow size mismatch");
static_assert(offsetof(BaseSofaUI3DWindow, m_DependencyResolver_k_u_BackingField) == 0x70, "BaseSofaUI3DWindow.m_DependencyResolver_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Sofa
