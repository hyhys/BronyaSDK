#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CATEGORYINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x20F190D0)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CATEGORYINSTANCE_GET_CATEGORYGROUP_OFFSET UNITYSDK_OFFSET(0x20F1AA50)
#define SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CATEGORYINSTANCE_SET_CATEGORYGROUP_OFFSET UNITYSDK_OFFSET(0x20F1AA60)

namespace SRDebugger::UI::Tabs {
namespace offsets {
struct OptionsTabController__CategoryInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39579u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CategoryGroup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_Options = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F190D0u;
    static constexpr ::std::uintptr_t kRva_get_CategoryGroup = 0x20F1AA50u;
    static constexpr ::std::uintptr_t kRva_set_CategoryGroup = 0x20F1AA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionsTabController__CategoryInstance_TypeDefinitionIndex = 39579u;
#pragma pack(push, 1)
class OptionsTabController__CategoryInstance : public ::Il2CppObject {
public:
    ::SRDebugger::UI::Other::CategoryGroup* m_CategoryGroup_k_u_BackingField; // 0x10
    ::Il2CppList<::SRDebugger::UI::Controls::OptionsControlBase*>* Options; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::SRDebugger::UI::Other::CategoryGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F190D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::SRDebugger::UI::Other::CategoryGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CATEGORYINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Other::CategoryGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CATEGORYINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CategoryGroup = ::SRDebugger::UI::Other::CategoryGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CategoryGroup { static constexpr ::std::uintptr_t rva = 0x20F1AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CategoryGroup"; using Fn = Fn_get_CategoryGroup; };
    ::SRDebugger::UI::Other::CategoryGroup* get_CategoryGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CATEGORYINSTANCE_GET_CATEGORYGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SRDebugger::UI::Other::CategoryGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CATEGORYINSTANCE_GET_CATEGORYGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CategoryGroup = ::System::Void (*)(void*, ::SRDebugger::UI::Other::CategoryGroup*, const ::MethodInfo*);
    struct Hook_set_CategoryGroup { static constexpr ::std::uintptr_t rva = 0x20F1AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CategoryGroup"; using Fn = Fn_set_CategoryGroup; };
    ::System::Void set_CategoryGroup(::SRDebugger::UI::Other::CategoryGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CATEGORYINSTANCE_SET_CATEGORYGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::UI::Other::CategoryGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_TABS_OPTIONSTABCONTROLLER_CATEGORYINSTANCE_SET_CATEGORYGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionsTabController__CategoryInstance) == 0x20, "OptionsTabController__CategoryInstance size mismatch");
static_assert(offsetof(OptionsTabController__CategoryInstance, m_CategoryGroup_k_u_BackingField) == 0x10, "OptionsTabController__CategoryInstance.m_CategoryGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(OptionsTabController__CategoryInstance, Options) == 0x18, "OptionsTabController__CategoryInstance.Options offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Tabs
