#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BD110)
#define RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xF8BCA10)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct BagItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76783u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconImage = 0x60u;
    static constexpr ::std::size_t kField_m_NameText = 0x68u;
    static constexpr ::std::size_t kField_m_CountText = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BD110u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xF8BCA10u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BagItemControl_TypeDefinitionIndex = 76783u;
#pragma pack(push, 1)
class BagItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Ui::Samples::BagItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::UI::Image* m_IconImage; // 0x60
    ::RPG::Client::LocalizedText* m_NameText; // 0x68
    ::RPG::Client::LocalizedText* m_CountText; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xF8BCA10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_BAGITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BagItemControl) == 0x78, "BagItemControl size mismatch");
static_assert(offsetof(BagItemControl, m_IconImage) == 0x60, "BagItemControl.m_IconImage offset mismatch");
static_assert(offsetof(BagItemControl, m_NameText) == 0x68, "BagItemControl.m_NameText offset mismatch");
static_assert(offsetof(BagItemControl, m_CountText) == 0x70, "BagItemControl.m_CountText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples
