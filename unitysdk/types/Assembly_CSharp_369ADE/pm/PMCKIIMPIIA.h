#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SilverWolf999UltraSkillUIState.h"

#define PMCKIIMPIIA_CTOR_OFFSET UNITYSDK_OFFSET(0xD4704D0)
#define PMCKIIMPIIA_ONBIND_OFFSET UNITYSDK_OFFSET(0xD46F990)
#define PMCKIIMPIIA_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xD46FBD0)
#define PMCKIIMPIIA_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD46FC60)
#define PMCKIIMPIIA_NKPPGDENJAE_OFFSET UNITYSDK_OFFSET(0xD46FD40)
#define PMCKIIMPIIA_OOHFDIKFCIK_OFFSET UNITYSDK_OFFSET(0xD46FDD0)
#define PMCKIIMPIIA_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xD46FCB0)
#define PMCKIIMPIIA_CPKJAFPMBDC_OFFSET UNITYSDK_OFFSET(0xD46FF50)
#define PMCKIIMPIIA_IGMFCMMBJKK_OFFSET UNITYSDK_OFFSET(0xD46FFF0)
#define PMCKIIMPIIA_ENAALJAHDBL_OFFSET UNITYSDK_OFFSET(0xD470340)
#define PMCKIIMPIIA_FPONJAKLBAN_OFFSET UNITYSDK_OFFSET(0xD46FF00)
#define PMCKIIMPIIA_LEEEAMMHPFM_OFFSET UNITYSDK_OFFSET(0xD470210)
#define PMCKIIMPIIA_OEDFFAKANMI_OFFSET UNITYSDK_OFFSET(0xD46FEB0)

namespace offsets {
struct PMCKIIMPIIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75178u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPIHABBCGK = 0x68u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x70u;
    static constexpr ::std::size_t kField_GIMAEGBDOBL = 0x78u;
    static constexpr ::std::size_t kField_HFANKPJEHDA = 0x80u;
    static constexpr ::std::size_t kField_LKBKDNAMNEG = 0x88u;
    static constexpr ::std::size_t kField_LDAJGMLDPHM = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4704D0u;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0xD46F990u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0xD46FBD0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xD46FC60u;
    static constexpr int kSlot_m_SetupView = 12;
    static constexpr ::std::uintptr_t kRva_NKPPGDENJAE = 0xD46FD40u;
    static constexpr ::std::uintptr_t kRva_OOHFDIKFCIK = 0xD46FDD0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xD46FCB0u;
    static constexpr ::std::uintptr_t kRva_CPKJAFPMBDC = 0xD46FF50u;
    static constexpr ::std::uintptr_t kRva_IGMFCMMBJKK = 0xD46FFF0u;
    static constexpr ::std::uintptr_t kRva_ENAALJAHDBL = 0xD470340u;
    static constexpr ::std::uintptr_t kRva_FPONJAKLBAN = 0xD46FF00u;
    static constexpr ::std::uintptr_t kRva_LEEEAMMHPFM = 0xD470210u;
    static constexpr ::std::uintptr_t kRva_OEDFFAKANMI = 0xD46FEB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMCKIIMPIIA_TypeDefinitionIndex = 75178u;
#pragma pack(push, 1)
class PMCKIIMPIIA : public ::FMPCODLIOLG {
public:
    ::RPG::Client::BattleSilverWolf999CustomUIData* APPIHABBCGK; // 0x68
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x70
    ::RPG::Client::UIStateCtrl* GIMAEGBDOBL; // 0x78
    ::Il2CppDictionary<::RPG::GameCore::SilverWolf999UltraSkillUIState, ::System::String*>* HFANKPJEHDA; // 0x80
    ::UnityEngine::UI::Image* LKBKDNAMNEG; // 0x88
    ::RPG::GameCore::SilverWolf999UltraSkillUIState LDAJGMLDPHM; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4704D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0xD46F990u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0xD46FBD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xD46FC60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NKPPGDENJAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKPPGDENJAE { static constexpr ::std::uintptr_t rva = 0xD46FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKPPGDENJAE"; using Fn = Fn_NKPPGDENJAE; };
    ::System::Void NKPPGDENJAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_NKPPGDENJAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_NKPPGDENJAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOHFDIKFCIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OOHFDIKFCIK { static constexpr ::std::uintptr_t rva = 0xD46FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOHFDIKFCIK"; using Fn = Fn_OOHFDIKFCIK; };
    ::System::Boolean OOHFDIKFCIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_OOHFDIKFCIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_OOHFDIKFCIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xD46FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPKJAFPMBDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CPKJAFPMBDC { static constexpr ::std::uintptr_t rva = 0xD46FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPKJAFPMBDC"; using Fn = Fn_CPKJAFPMBDC; };
    ::System::Void CPKJAFPMBDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_CPKJAFPMBDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_CPKJAFPMBDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGMFCMMBJKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGMFCMMBJKK { static constexpr ::std::uintptr_t rva = 0xD46FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGMFCMMBJKK"; using Fn = Fn_IGMFCMMBJKK; };
    ::System::Void IGMFCMMBJKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_IGMFCMMBJKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_IGMFCMMBJKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENAALJAHDBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENAALJAHDBL { static constexpr ::std::uintptr_t rva = 0xD470340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENAALJAHDBL"; using Fn = Fn_ENAALJAHDBL; };
    ::System::Void ENAALJAHDBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_ENAALJAHDBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_ENAALJAHDBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPONJAKLBAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPONJAKLBAN { static constexpr ::std::uintptr_t rva = 0xD46FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPONJAKLBAN"; using Fn = Fn_FPONJAKLBAN; };
    ::System::Void FPONJAKLBAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_FPONJAKLBAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_FPONJAKLBAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEEEAMMHPFM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEEEAMMHPFM { static constexpr ::std::uintptr_t rva = 0xD470210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEEEAMMHPFM"; using Fn = Fn_LEEEAMMHPFM; };
    ::System::Void LEEEAMMHPFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_LEEEAMMHPFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_LEEEAMMHPFM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OEDFFAKANMI = ::RPG::Client::BattleSilverWolf999UltraSkillUIData* (*)(void*, const ::MethodInfo*);
    struct Hook_OEDFFAKANMI { static constexpr ::std::uintptr_t rva = 0xD46FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDFFAKANMI"; using Fn = Fn_OEDFFAKANMI; };
    ::RPG::Client::BattleSilverWolf999UltraSkillUIData* OEDFFAKANMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMCKIIMPIIA_OEDFFAKANMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleSilverWolf999UltraSkillUIData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMCKIIMPIIA_OEDFFAKANMI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMCKIIMPIIA) == 0x98, "PMCKIIMPIIA size mismatch");
static_assert(offsetof(PMCKIIMPIIA, APPIHABBCGK) == 0x68, "PMCKIIMPIIA.APPIHABBCGK offset mismatch");
static_assert(offsetof(PMCKIIMPIIA, PMOJILOJEPE) == 0x70, "PMCKIIMPIIA.PMOJILOJEPE offset mismatch");
static_assert(offsetof(PMCKIIMPIIA, GIMAEGBDOBL) == 0x78, "PMCKIIMPIIA.GIMAEGBDOBL offset mismatch");
static_assert(offsetof(PMCKIIMPIIA, HFANKPJEHDA) == 0x80, "PMCKIIMPIIA.HFANKPJEHDA offset mismatch");
static_assert(offsetof(PMCKIIMPIIA, LKBKDNAMNEG) == 0x88, "PMCKIIMPIIA.LKBKDNAMNEG offset mismatch");
static_assert(offsetof(PMCKIIMPIIA, LDAJGMLDPHM) == 0x90, "PMCKIIMPIIA.LDAJGMLDPHM offset mismatch");
UNITYSDK_DIAG_POP
