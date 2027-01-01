#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BDE70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5BD330)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooCatalogDetailPanelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88251u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name = 0x60u;
    static constexpr ::std::size_t kField_m_TagListView = 0x68u;
    static constexpr ::std::size_t kField_m_InfosListView = 0x70u;
    static constexpr ::std::size_t kField_m_VideoBtn = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5BDE70u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5BD330u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooCatalogDetailPanelControl_TypeDefinitionIndex = 88251u;
#pragma pack(push, 1)
class BangbooCatalogDetailPanelControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooCatalogDetailPanelControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::LocalizedText* m_Name; // 0x60
    ::RPG::Client::ListView* m_TagListView; // 0x68
    ::RPG::Client::ListView* m_InfosListView; // 0x70
    ::RPG::Client::AnimatorButton* m_VideoBtn; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5BDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5BD330u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGDETAILPANELCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooCatalogDetailPanelControl) == 0x80, "BangbooCatalogDetailPanelControl size mismatch");
static_assert(offsetof(BangbooCatalogDetailPanelControl, m_Name) == 0x60, "BangbooCatalogDetailPanelControl.m_Name offset mismatch");
static_assert(offsetof(BangbooCatalogDetailPanelControl, m_TagListView) == 0x68, "BangbooCatalogDetailPanelControl.m_TagListView offset mismatch");
static_assert(offsetof(BangbooCatalogDetailPanelControl, m_InfosListView) == 0x70, "BangbooCatalogDetailPanelControl.m_InfosListView offset mismatch");
static_assert(offsetof(BangbooCatalogDetailPanelControl, m_VideoBtn) == 0x78, "BangbooCatalogDetailPanelControl.m_VideoBtn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
