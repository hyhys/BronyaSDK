#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define OMEOAONBDBP_CTOR_OFFSET UNITYSDK_OFFSET(0xD025F40)
#define OMEOAONBDBP_ONBIND_OFFSET UNITYSDK_OFFSET(0xD0252B0)
#define OMEOAONBDBP_ECOHEIAHIAO_OFFSET UNITYSDK_OFFSET(0xD025350)
#define OMEOAONBDBP_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD0255F0)
#define OMEOAONBDBP_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xD025640)
#define OMEOAONBDBP_ACAOANMOOJI_OFFSET UNITYSDK_OFFSET(0xD025690)
#define OMEOAONBDBP_AGNLBPEBLCG_OFFSET UNITYSDK_OFFSET(0xD025710)
#define OMEOAONBDBP_LLFMMFPFAKB_OFFSET UNITYSDK_OFFSET(0xD025AA0)
#define OMEOAONBDBP_BMKEIONMBBI_OFFSET UNITYSDK_OFFSET(0xD025B80)
#define OMEOAONBDBP_EEBEJCNHHOB_OFFSET UNITYSDK_OFFSET(0xD025C10)
#define OMEOAONBDBP_HNBIAKGGPGH_OFFSET UNITYSDK_OFFSET(0xD025B20)
#define OMEOAONBDBP_LGMBJPMFECH_OFFSET UNITYSDK_OFFSET(0xD025D10)
#define OMEOAONBDBP_BHBCLBBOPFL_OFFSET UNITYSDK_OFFSET(0xD025E60)
#define OMEOAONBDBP_EJPHKAJJCOG_OFFSET UNITYSDK_OFFSET(0xD025EB0)
#define OMEOAONBDBP_IBBBJLDKGLI_OFFSET UNITYSDK_OFFSET(0xD025920)
#define OMEOAONBDBP_KHHADKOMLAN_OFFSET UNITYSDK_OFFSET(0xD0259A0)
#define OMEOAONBDBP_NOGCMIBFNKE_OFFSET UNITYSDK_OFFSET(0xD025A20)

namespace offsets {
struct OMEOAONBDBP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75655u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFKCCHIFMOC = 0x68u;
    static constexpr ::std::size_t kField_KBOGAJDBAHA = 0x70u;
    static constexpr ::std::size_t kField_KCGIPOHDGJP = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD025F40u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD0252B0u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_ECOHEIAHIAO = 0xD025350u;
    static constexpr int kSlot_ECOHEIAHIAO = 11;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD0255F0u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDispose = 0xD025640u;
    static constexpr int kSlot_m_OnDispose = 13;
    static constexpr ::std::uintptr_t kRva_ACAOANMOOJI = 0xD025690u;
    static constexpr ::std::uintptr_t kRva_AGNLBPEBLCG = 0xD025710u;
    static constexpr ::std::uintptr_t kRva_LLFMMFPFAKB = 0xD025AA0u;
    static constexpr ::std::uintptr_t kRva_BMKEIONMBBI = 0xD025B80u;
    static constexpr ::std::uintptr_t kRva_EEBEJCNHHOB = 0xD025C10u;
    static constexpr ::std::uintptr_t kRva_HNBIAKGGPGH = 0xD025B20u;
    static constexpr ::std::uintptr_t kRva_LGMBJPMFECH = 0xD025D10u;
    static constexpr ::std::uintptr_t kRva_BHBCLBBOPFL = 0xD025E60u;
    static constexpr ::std::uintptr_t kRva_EJPHKAJJCOG = 0xD025EB0u;
    static constexpr ::std::uintptr_t kRva_IBBBJLDKGLI = 0xD025920u;
    static constexpr ::std::uintptr_t kRva_KHHADKOMLAN = 0xD0259A0u;
    static constexpr ::std::uintptr_t kRva_NOGCMIBFNKE = 0xD025A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMEOAONBDBP_TypeDefinitionIndex = 75655u;
#pragma pack(push, 1)
class OMEOAONBDBP : public ::FMPCODLIOLG {
public:
    ::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x68
    ::UnityEngine::Animation* KBOGAJDBAHA; // 0x70
    ::System::Boolean KCGIPOHDGJP; // 0x78
    ::std::uint8_t _tail_pad_0x79[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD025F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD0252B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_ECOHEIAHIAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECOHEIAHIAO { static constexpr ::std::uintptr_t rva = 0xD025350u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ECOHEIAHIAO"; using Fn = Fn_ECOHEIAHIAO; };
    ::System::Void ECOHEIAHIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_ECOHEIAHIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_ECOHEIAHIAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ECOHEIAHIAO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD0255F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDispose { static constexpr ::std::uintptr_t rva = 0xD025640u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnDispose"; using Fn = Fn_m_OnDispose; };
    ::System::Void m_OnDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_ONDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_ONDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_ACAOANMOOJI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ACAOANMOOJI { static constexpr ::std::uintptr_t rva = 0xD025690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAOANMOOJI"; using Fn = Fn_ACAOANMOOJI; };
    ::System::Void ACAOANMOOJI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_ACAOANMOOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_ACAOANMOOJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGNLBPEBLCG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AGNLBPEBLCG { static constexpr ::std::uintptr_t rva = 0xD025710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGNLBPEBLCG"; using Fn = Fn_AGNLBPEBLCG; };
    ::System::Void AGNLBPEBLCG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_AGNLBPEBLCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_AGNLBPEBLCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLFMMFPFAKB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LLFMMFPFAKB { static constexpr ::std::uintptr_t rva = 0xD025AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLFMMFPFAKB"; using Fn = Fn_LLFMMFPFAKB; };
    ::System::Void LLFMMFPFAKB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_LLFMMFPFAKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_LLFMMFPFAKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMKEIONMBBI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BMKEIONMBBI { static constexpr ::std::uintptr_t rva = 0xD025B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKEIONMBBI"; using Fn = Fn_BMKEIONMBBI; };
    ::System::Void BMKEIONMBBI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_BMKEIONMBBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_BMKEIONMBBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEBEJCNHHOB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEBEJCNHHOB { static constexpr ::std::uintptr_t rva = 0xD025C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEBEJCNHHOB"; using Fn = Fn_EEBEJCNHHOB; };
    ::System::Void EEBEJCNHHOB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_EEBEJCNHHOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_EEBEJCNHHOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNBIAKGGPGH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNBIAKGGPGH { static constexpr ::std::uintptr_t rva = 0xD025B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNBIAKGGPGH"; using Fn = Fn_HNBIAKGGPGH; };
    ::System::Void HNBIAKGGPGH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_HNBIAKGGPGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_HNBIAKGGPGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGMBJPMFECH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LGMBJPMFECH { static constexpr ::std::uintptr_t rva = 0xD025D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGMBJPMFECH"; using Fn = Fn_LGMBJPMFECH; };
    ::System::Void LGMBJPMFECH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_LGMBJPMFECH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_LGMBJPMFECH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHBCLBBOPFL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BHBCLBBOPFL { static constexpr ::std::uintptr_t rva = 0xD025E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHBCLBBOPFL"; using Fn = Fn_BHBCLBBOPFL; };
    ::System::Void BHBCLBBOPFL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_BHBCLBBOPFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_BHBCLBBOPFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJPHKAJJCOG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EJPHKAJJCOG { static constexpr ::std::uintptr_t rva = 0xD025EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJPHKAJJCOG"; using Fn = Fn_EJPHKAJJCOG; };
    ::System::Void EJPHKAJJCOG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_EJPHKAJJCOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_EJPHKAJJCOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBBBJLDKGLI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IBBBJLDKGLI { static constexpr ::std::uintptr_t rva = 0xD025920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBBBJLDKGLI"; using Fn = Fn_IBBBJLDKGLI; };
    ::System::Boolean IBBBJLDKGLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_IBBBJLDKGLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_IBBBJLDKGLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHHADKOMLAN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHHADKOMLAN { static constexpr ::std::uintptr_t rva = 0xD0259A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHHADKOMLAN"; using Fn = Fn_KHHADKOMLAN; };
    ::System::Boolean KHHADKOMLAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_KHHADKOMLAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_KHHADKOMLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOGCMIBFNKE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NOGCMIBFNKE { static constexpr ::std::uintptr_t rva = 0xD025A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOGCMIBFNKE"; using Fn = Fn_NOGCMIBFNKE; };
    ::System::Boolean NOGCMIBFNKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMEOAONBDBP_NOGCMIBFNKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMEOAONBDBP_NOGCMIBFNKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMEOAONBDBP) == 0x80, "OMEOAONBDBP size mismatch");
static_assert(offsetof(OMEOAONBDBP, IFKCCHIFMOC) == 0x68, "OMEOAONBDBP.IFKCCHIFMOC offset mismatch");
static_assert(offsetof(OMEOAONBDBP, KBOGAJDBAHA) == 0x70, "OMEOAONBDBP.KBOGAJDBAHA offset mismatch");
static_assert(offsetof(OMEOAONBDBP, KCGIPOHDGJP) == 0x78, "OMEOAONBDBP.KCGIPOHDGJP offset mismatch");
UNITYSDK_DIAG_POP
