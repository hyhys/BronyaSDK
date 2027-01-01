#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BABICHJDNNH__FAALMELLMBD.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define BABICHJDNNH_CTOR_OFFSET UNITYSDK_OFFSET(0x176B5A80)
#define BABICHJDNNH_ONBIND_OFFSET UNITYSDK_OFFSET(0x176B4120)
#define BABICHJDNNH_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x176B43E0)
#define BABICHJDNNH_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x176B43F0)
#define BABICHJDNNH_GET_TRANS_OFFSET UNITYSDK_OFFSET(0x176B4400)
#define BABICHJDNNH_INITVARONCE_OFFSET UNITYSDK_OFFSET(0x176B4440)
#define BABICHJDNNH_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0x176B5370)
#define BABICHJDNNH_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x176B5520)
#define BABICHJDNNH_CAGIAMEFOLL_OFFSET UNITYSDK_OFFSET(0x176B57E0)
#define BABICHJDNNH_IDCAMKKDGIO_OFFSET UNITYSDK_OFFSET(0x176B5880)
#define BABICHJDNNH_CBDJKPPNMDC_OFFSET UNITYSDK_OFFSET(0x176B5910)
#define BABICHJDNNH_DEJLKILBEBA_OFFSET UNITYSDK_OFFSET(0x176B59A0)
#define BABICHJDNNH_DHEJLCKFKDK_OFFSET UNITYSDK_OFFSET(0x176B59F0)
#define BABICHJDNNH_PACBDGILPHI_OFFSET UNITYSDK_OFFSET(0x176B55B0)
#define BABICHJDNNH_IGGPLGJBKKN_OFFSET UNITYSDK_OFFSET(0x176B5770)
#define BABICHJDNNH_INITVARONCE_G_COMPAREDISPLAYDATA_15_0_OFFSET UNITYSDK_OFFSET(0x176B5AB0)

namespace offsets {
struct BABICHJDNNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75613u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NIDPJAFEHNM = 0x68u;
    static constexpr ::std::size_t kField_BBGOINLDJPN = 0x70u;
    static constexpr ::std::size_t kField_DEAFAEDMLDD = 0x78u;
    static constexpr ::std::size_t kField_JGJJEGGBKKB = 0x80u;
    static constexpr ::std::size_t kField_AEDAGAGGKFL = 0x88u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x90u;
    static constexpr ::std::size_t kField_ACBHEJCJGDA = 0x98u;
    static constexpr ::std::size_t kField_EFCOIBEANAJ = 0xA0u;
    static constexpr ::std::size_t kField_GEAHNEAGEBG = 0xA8u;
    static constexpr ::std::size_t kField_EBMKFBAAHHI = 0xB0u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176B5A80u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x176B4120u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_get_Index = 0x176B43E0u;
    static constexpr int kSlot_get_Index = 23;
    static constexpr ::std::uintptr_t kRva_set_Index = 0x176B43F0u;
    static constexpr ::std::uintptr_t kRva_get_Trans = 0x176B4400u;
    static constexpr int kSlot_get_Trans = 24;
    static constexpr ::std::uintptr_t kRva_m_InitVarOnce = 0x176B4440u;
    static constexpr int kSlot_m_InitVarOnce = 8;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0x176B5370u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x176B5520u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_CAGIAMEFOLL = 0x176B57E0u;
    static constexpr int kSlot_CAGIAMEFOLL = 18;
    static constexpr ::std::uintptr_t kRva_IDCAMKKDGIO = 0x176B5880u;
    static constexpr ::std::uintptr_t kRva_CBDJKPPNMDC = 0x176B5910u;
    static constexpr ::std::uintptr_t kRva_DEJLKILBEBA = 0x176B59A0u;
    static constexpr ::std::uintptr_t kRva_DHEJLCKFKDK = 0x176B59F0u;
    static constexpr ::std::uintptr_t kRva_PACBDGILPHI = 0x176B55B0u;
    static constexpr ::std::uintptr_t kRva_IGGPLGJBKKN = 0x176B5770u;
    static constexpr ::std::uintptr_t kRva_u_u_InitVarOnce_g_u_CompareDisplayData_15_0 = 0x176B5AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BABICHJDNNH_TypeDefinitionIndex = 75613u;
#pragma pack(push, 1)
class BABICHJDNNH : public ::FMPCODLIOLG {
public:
    using FAALMELLMBD = ::BABICHJDNNH__FAALMELLMBD;
    using u_u_c_u_DisplayClass23_0 = ::BABICHJDNNH__u_u_c_u_DisplayClass23_0;
    ::UnityEngine::UI::Button* NIDPJAFEHNM; // 0x68
    ::Il2CppDictionary<::RPG::GameCore::RogueTitanType, ::Il2CppList<::System::UInt32>*>* BBGOINLDJPN; // 0x70
    ::UnityEngine::Transform* DEAFAEDMLDD; // 0x78
    ::UnityEngine::Transform* JGJJEGGBKKB; // 0x80
    ::Il2CppList<::BABICHJDNNH__FAALMELLMBD>* AEDAGAGGKFL; // 0x88
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x90
    ::Il2CppObject* ACBHEJCJGDA; // 0x98
    ::UnityEngine::Transform* EFCOIBEANAJ; // 0xA0
    ::RPG::GameCore::LevelUIComponent* GEAHNEAGEBG; // 0xA8
    ::Il2CppList<::BABICHJDNNH__FAALMELLMBD>* EBMKFBAAHHI; // 0xB0
    ::System::Int32 m_Index_k_u_BackingField; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176B5A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x176B4120u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0x176B43E0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Index() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0x176B43F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Trans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Trans { static constexpr ::std::uintptr_t rva = 0x176B4400u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_Trans"; using Fn = Fn_get_Trans; };
    ::UnityEngine::Transform* get_Trans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_GET_TRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_GET_TRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Trans() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_InitVarOnce = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVarOnce { static constexpr ::std::uintptr_t rva = 0x176B4440u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_InitVarOnce"; using Fn = Fn_m_InitVarOnce; };
    ::System::Void m_InitVarOnce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_INITVARONCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_INITVARONCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitVarOnce() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0x176B5370u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x176B5520u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CAGIAMEFOLL = ::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*);
    struct Hook_CAGIAMEFOLL { static constexpr ::std::uintptr_t rva = 0x176B57E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CAGIAMEFOLL"; using Fn = Fn_CAGIAMEFOLL; };
    ::System::Void CAGIAMEFOLL(::InControl::InputDeviceClass a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_CAGIAMEFOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDeviceClass, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_CAGIAMEFOLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGIAMEFOLL(::InControl::InputDeviceClass a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_IDCAMKKDGIO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IDCAMKKDGIO { static constexpr ::std::uintptr_t rva = 0x176B5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDCAMKKDGIO"; using Fn = Fn_IDCAMKKDGIO; };
    ::System::Void IDCAMKKDGIO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_IDCAMKKDGIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_IDCAMKKDGIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBDJKPPNMDC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CBDJKPPNMDC { static constexpr ::std::uintptr_t rva = 0x176B5910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDJKPPNMDC"; using Fn = Fn_CBDJKPPNMDC; };
    ::System::Void CBDJKPPNMDC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_CBDJKPPNMDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_CBDJKPPNMDC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEJLKILBEBA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DEJLKILBEBA { static constexpr ::std::uintptr_t rva = 0x176B59A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEJLKILBEBA"; using Fn = Fn_DEJLKILBEBA; };
    ::System::Void DEJLKILBEBA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_DEJLKILBEBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_DEJLKILBEBA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DHEJLCKFKDK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DHEJLCKFKDK { static constexpr ::std::uintptr_t rva = 0x176B59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHEJLCKFKDK"; using Fn = Fn_DHEJLCKFKDK; };
    ::System::Void DHEJLCKFKDK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_DHEJLCKFKDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_DHEJLCKFKDK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PACBDGILPHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PACBDGILPHI { static constexpr ::std::uintptr_t rva = 0x176B55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACBDGILPHI"; using Fn = Fn_PACBDGILPHI; };
    ::System::Void PACBDGILPHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_PACBDGILPHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_PACBDGILPHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGGPLGJBKKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGGPLGJBKKN { static constexpr ::std::uintptr_t rva = 0x176B5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGGPLGJBKKN"; using Fn = Fn_IGGPLGJBKKN; };
    ::System::Void IGGPLGJBKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_IGGPLGJBKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_IGGPLGJBKKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitVarOnce_g_u_CompareDisplayData_15_0 = ::System::Int32 (*)(::BABICHJDNNH__FAALMELLMBD, ::BABICHJDNNH__FAALMELLMBD, const ::MethodInfo*);
    struct Hook_u_u_InitVarOnce_g_u_CompareDisplayData_15_0 { static constexpr ::std::uintptr_t rva = 0x176B5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitVarOnce>g___CompareDisplayData|15_0"; using Fn = Fn_u_u_InitVarOnce_g_u_CompareDisplayData_15_0; };
    static ::System::Int32 u_u_InitVarOnce_g_u_CompareDisplayData_15_0(::BABICHJDNNH__FAALMELLMBD a1, ::BABICHJDNNH__FAALMELLMBD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABICHJDNNH_INITVARONCE_G_COMPAREDISPLAYDATA_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BABICHJDNNH__FAALMELLMBD, ::BABICHJDNNH__FAALMELLMBD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABICHJDNNH_INITVARONCE_G_COMPAREDISPLAYDATA_15_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BABICHJDNNH) == 0xC0, "BABICHJDNNH size mismatch");
static_assert(offsetof(BABICHJDNNH, NIDPJAFEHNM) == 0x68, "BABICHJDNNH.NIDPJAFEHNM offset mismatch");
static_assert(offsetof(BABICHJDNNH, BBGOINLDJPN) == 0x70, "BABICHJDNNH.BBGOINLDJPN offset mismatch");
static_assert(offsetof(BABICHJDNNH, DEAFAEDMLDD) == 0x78, "BABICHJDNNH.DEAFAEDMLDD offset mismatch");
static_assert(offsetof(BABICHJDNNH, JGJJEGGBKKB) == 0x80, "BABICHJDNNH.JGJJEGGBKKB offset mismatch");
static_assert(offsetof(BABICHJDNNH, AEDAGAGGKFL) == 0x88, "BABICHJDNNH.AEDAGAGGKFL offset mismatch");
static_assert(offsetof(BABICHJDNNH, PMOJILOJEPE) == 0x90, "BABICHJDNNH.PMOJILOJEPE offset mismatch");
static_assert(offsetof(BABICHJDNNH, ACBHEJCJGDA) == 0x98, "BABICHJDNNH.ACBHEJCJGDA offset mismatch");
static_assert(offsetof(BABICHJDNNH, EFCOIBEANAJ) == 0xA0, "BABICHJDNNH.EFCOIBEANAJ offset mismatch");
static_assert(offsetof(BABICHJDNNH, GEAHNEAGEBG) == 0xA8, "BABICHJDNNH.GEAHNEAGEBG offset mismatch");
static_assert(offsetof(BABICHJDNNH, EBMKFBAAHHI) == 0xB0, "BABICHJDNNH.EBMKFBAAHHI offset mismatch");
static_assert(offsetof(BABICHJDNNH, m_Index_k_u_BackingField) == 0xB8, "BABICHJDNNH.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
