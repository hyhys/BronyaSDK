#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDE5A650)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDE59EF0)
#define RPG_CLIENT_COMMONFILTERSECTIONCONTROL_BINDTITLE_OFFSET UNITYSDK_OFFSET(0xDE5A190)

namespace RPG::Client {
namespace offsets {
struct CommonFilterSectionControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62535u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeTitle = 0x60u;
    static constexpr ::std::size_t kField_m_TextTitle = 0x68u;
    static constexpr ::std::size_t kField_m_ListToggles = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE5A650u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDE59EF0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindTitle = 0xDE5A190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CommonFilterSectionControl_TypeDefinitionIndex = 62535u;
#pragma pack(push, 1)
class CommonFilterSectionControl : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::CommonFilterSectionControl__u_u_O;
    using u_u_c = ::RPG::Client::CommonFilterSectionControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::RectTransform* m_NodeTitle; // 0x60
    ::RPG::Client::LocalizedText* m_TextTitle; // 0x68
    ::RPG::Client::ListView* m_ListToggles; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE5A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERSECTIONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERSECTIONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDE59EF0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERSECTIONCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERSECTIONCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindTitle = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTitle { static constexpr ::std::uintptr_t rva = 0xDE5A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTitle"; using Fn = Fn_m_BindTitle; };
    ::System::Void m_BindTitle(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMMONFILTERSECTIONCONTROL_BINDTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMMONFILTERSECTIONCONTROL_BINDTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CommonFilterSectionControl) == 0x78, "CommonFilterSectionControl size mismatch");
static_assert(offsetof(CommonFilterSectionControl, m_NodeTitle) == 0x60, "CommonFilterSectionControl.m_NodeTitle offset mismatch");
static_assert(offsetof(CommonFilterSectionControl, m_TextTitle) == 0x68, "CommonFilterSectionControl.m_TextTitle offset mismatch");
static_assert(offsetof(CommonFilterSectionControl, m_ListToggles) == 0x70, "CommonFilterSectionControl.m_ListToggles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
