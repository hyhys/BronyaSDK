#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONFILTERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE597D0)
#define RPG_CLIENT_COMMONFILTERCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDE58820)
#define RPG_CLIENT_COMMONFILTERCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDE59560)

namespace RPG::Client {
namespace offsets {
struct CommonFilterControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62533u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x60u;
    static constexpr ::std::size_t kField_m_BtnBg = 0x68u;
    static constexpr ::std::size_t kField_m_BtnConfirm = 0x70u;
    static constexpr ::std::size_t kField_m_BtnClear = 0x78u;
    static constexpr ::std::size_t kField_m_ListSections = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE597D0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDE58820u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDE59560u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonFilterControl_TypeDefinitionIndex = 62533u;
#pragma pack(push, 1)
class CommonFilterControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::CommonFilterControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnBg; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnConfirm; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnClear; // 0x78
    ::RPG::Client::ListView* m_ListSections; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE597D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDE58820u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDE59560u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonFilterControl) == 0x88, "CommonFilterControl size mismatch");
static_assert(offsetof(CommonFilterControl, m_BtnClose) == 0x60, "CommonFilterControl.m_BtnClose offset mismatch");
static_assert(offsetof(CommonFilterControl, m_BtnBg) == 0x68, "CommonFilterControl.m_BtnBg offset mismatch");
static_assert(offsetof(CommonFilterControl, m_BtnConfirm) == 0x70, "CommonFilterControl.m_BtnConfirm offset mismatch");
static_assert(offsetof(CommonFilterControl, m_BtnClear) == 0x78, "CommonFilterControl.m_BtnClear offset mismatch");
static_assert(offsetof(CommonFilterControl, m_ListSections) == 0x80, "CommonFilterControl.m_ListSections offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
