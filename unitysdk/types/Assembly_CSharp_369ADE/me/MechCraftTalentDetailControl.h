#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA7CCB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0xEA7CCE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_GET_POINTGETTER_OFFSET UNITYSDK_OFFSET(0xEA7A4D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_SET_POINTGETTER_OFFSET UNITYSDK_OFFSET(0xEA7A4E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA7A4F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA7A530)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA7A700)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA7A5B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_EHFDFKJGFBB_OFFSET UNITYSDK_OFFSET(0xEA7C1D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_BJAPGBDHHFM_OFFSET UNITYSDK_OFFSET(0xEA7A890)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0xEA7BC70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_HNNNLNNOPKI_OFFSET UNITYSDK_OFFSET(0xEA7CB50)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentDetailControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84749u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateDefault = 0x18u;
    static constexpr ::std::size_t kField_m_StateLocked = 0x20u;
    static constexpr ::std::size_t kField_m_StateFinished = 0x28u;
    static constexpr ::std::size_t kField_m_StateToFinished = 0x30u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x38u;
    static constexpr ::std::size_t kField_PHBCJPCHDHC = 0x40u;
    static constexpr ::std::size_t kField_m_PointGetter_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Binder = 0x50u;
    static constexpr ::std::size_t kField_FIGOEIGHJGD = 0x58u;
    static constexpr ::std::uint32_t kStatic_AJNBKGEMOAH = 0x143B0u;
    static constexpr ::std::uint32_t kStatic_FPADDIGANHH = 0x143C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA7CCB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEA7CCE0u;
    static constexpr ::std::uintptr_t kRva_get_PointGetter = 0xEA7A4D0u;
    static constexpr ::std::uintptr_t kRva_set_PointGetter = 0xEA7A4E0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA7A4F0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA7A530u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA7A700u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA7A5B0u;
    static constexpr ::std::uintptr_t kRva_EHFDFKJGFBB = 0xEA7C1D0u;
    static constexpr ::std::uintptr_t kRva_BJAPGBDHHFM = 0xEA7A890u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0xEA7BC70u;
    static constexpr ::std::uintptr_t kRva_HNNNLNNOPKI = 0xEA7CB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentDetailControl_TypeDefinitionIndex = 84749u;
#pragma pack(push, 1)
class MechCraftTalentDetailControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::MechCraft::View::MechCraftTalentDetailControl__u_u_c_u_DisplayClass20_0;
    ::System::String* m_StateDefault; // 0x18
    ::System::String* m_StateLocked; // 0x20
    ::System::String* m_StateFinished; // 0x28
    ::System::String* m_StateToFinished; // 0x30
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* LFGMLJCCPCH; // 0x38
    ::System::Boolean PHBCJPCHDHC; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::Il2CppObject* m_PointGetter_k_u_BackingField; // 0x48
    ::RPG::Client::MechCraft::View::MechCraftTalentDetailControlBinder* m_Binder; // 0x50
    ::System::Boolean FIGOEIGHJGD; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_AJNBKGEMOAH() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftTalentDetailControl_TypeDefinitionIndex, 0x143B0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_FPADDIGANHH() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(MechCraftTalentDetailControl_TypeDefinitionIndex, 0x143C0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA7CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEA7CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_PointGetter = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PointGetter { static constexpr ::std::uintptr_t rva = 0xEA7A4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PointGetter"; using Fn = Fn_get_PointGetter; };
    ::Il2CppObject* get_PointGetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_GET_POINTGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_GET_POINTGETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PointGetter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_PointGetter { static constexpr ::std::uintptr_t rva = 0xEA7A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PointGetter"; using Fn = Fn_set_PointGetter; };
    ::System::Void set_PointGetter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_SET_POINTGETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_SET_POINTGETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA7A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA7A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA7A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA7A5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHFDFKJGFBB = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_EHFDFKJGFBB { static constexpr ::std::uintptr_t rva = 0xEA7C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHFDFKJGFBB"; using Fn = Fn_EHFDFKJGFBB; };
    ::System::Void EHFDFKJGFBB(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_EHFDFKJGFBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_EHFDFKJGFBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BJAPGBDHHFM = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel*, const ::MethodInfo*);
    struct Hook_BJAPGBDHHFM { static constexpr ::std::uintptr_t rva = 0xEA7A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAPGBDHHFM"; using Fn = Fn_BJAPGBDHHFM; };
    ::System::Void BJAPGBDHHFM(::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_BJAPGBDHHFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_BJAPGBDHHFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailState, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0xEA7BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* a1, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HNNNLNNOPKI = ::RPG::Client::StaticListViewItem* (*)(void*, ::RPG::Client::StaticListView*, ::AHDANEIIJML*, const ::MethodInfo*);
    struct Hook_HNNNLNNOPKI { static constexpr ::std::uintptr_t rva = 0xEA7CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNNNLNNOPKI"; using Fn = Fn_HNNNLNNOPKI; };
    ::RPG::Client::StaticListViewItem* HNNNLNNOPKI(::RPG::Client::StaticListView* a1, ::AHDANEIIJML* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_HNNNLNNOPKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::RPG::Client::StaticListView*, ::AHDANEIIJML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_HNNNLNNOPKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentDetailControl) == 0x60, "MechCraftTalentDetailControl size mismatch");
static_assert(offsetof(MechCraftTalentDetailControl, m_StateDefault) == 0x18, "MechCraftTalentDetailControl.m_StateDefault offset mismatch");
static_assert(offsetof(MechCraftTalentDetailControl, m_StateLocked) == 0x20, "MechCraftTalentDetailControl.m_StateLocked offset mismatch");
static_assert(offsetof(MechCraftTalentDetailControl, m_StateFinished) == 0x28, "MechCraftTalentDetailControl.m_StateFinished offset mismatch");
static_assert(offsetof(MechCraftTalentDetailControl, m_StateToFinished) == 0x30, "MechCraftTalentDetailControl.m_StateToFinished offset mismatch");
static_assert(offsetof(MechCraftTalentDetailControl, LFGMLJCCPCH) == 0x38, "MechCraftTalentDetailControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftTalentDetailControl, PHBCJPCHDHC) == 0x40, "MechCraftTalentDetailControl.PHBCJPCHDHC offset mismatch");
static_assert(offsetof(MechCraftTalentDetailControl, m_PointGetter_k_u_BackingField) == 0x48, "MechCraftTalentDetailControl.m_PointGetter_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftTalentDetailControl, m_Binder) == 0x50, "MechCraftTalentDetailControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftTalentDetailControl, FIGOEIGHJGD) == 0x58, "MechCraftTalentDetailControl.FIGOEIGHJGD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
