#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleTalkBGType.h"

#define MBMOLIHNGAG_CTOR_OFFSET UNITYSDK_OFFSET(0xC8966D0)
#define MBMOLIHNGAG_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xC8965A0)
#define MBMOLIHNGAG_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xC896610)
#define MBMOLIHNGAG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC896960)
#define MBMOLIHNGAG_ONEXITPRESTEP_OFFSET UNITYSDK_OFFSET(0xC896C00)
#define MBMOLIHNGAG_ONTICK_OFFSET UNITYSDK_OFFSET(0xC896D50)
#define MBMOLIHNGAG_NCIIKKGNKOG_OFFSET UNITYSDK_OFFSET(0xC896A90)
#define MBMOLIHNGAG_JCFDCEBMDEE_OFFSET UNITYSDK_OFFSET(0xC896FE0)
#define MBMOLIHNGAG_IJAFPIDPMOH_OFFSET UNITYSDK_OFFSET(0xC896F70)
#define MBMOLIHNGAG_JNMDIHGCDBK_OFFSET UNITYSDK_OFFSET(0xC897150)
#define MBMOLIHNGAG_CNIFJPFGJJO_OFFSET UNITYSDK_OFFSET(0xC8971A0)
#define MBMOLIHNGAG_ODEAEJCPKEN_OFFSET UNITYSDK_OFFSET(0xC8971F0)
#define MBMOLIHNGAG_FEEEEAFOKGH_OFFSET UNITYSDK_OFFSET(0xC897240)
#define MBMOLIHNGAG_HEFKJKDFHNO_OFFSET UNITYSDK_OFFSET(0xC897300)
#define MBMOLIHNGAG_DPEAECJLNHL_OFFSET UNITYSDK_OFFSET(0xC8973C0)
#define MBMOLIHNGAG_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xC897480)
#define MBMOLIHNGAG_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xC897600)

namespace offsets {
struct MBMOLIHNGAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75269u;
    static constexpr ::std::size_t kSize = 0x1B8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPBNGLKAOAC = 0x198u;
    static constexpr ::std::size_t kField_OKFMABJGOPI = 0x1A0u;
    static constexpr ::std::size_t kField_LLEAJIENJKP = 0x1A4u;
    static constexpr ::std::size_t kField_PLNMBALOAJH = 0x1A8u;
    static constexpr ::std::size_t kField_CFNBGPMIDEF = 0x1A9u;
    static constexpr ::std::size_t kField_HOLOCCCIKBH = 0x1AAu;
    static constexpr ::std::size_t kField_BEPJIFHGKCL = 0x1ACu;
    static constexpr ::std::size_t kField_NHGFCDCCBNL = 0x1B0u;
    static constexpr ::std::size_t kField_LMLIFDOGNIM = 0x1B4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8966D0u;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0xC8965A0u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xC896610u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC896960u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_OnExitPreStep = 0xC896C00u;
    static constexpr int kSlot_m_OnExitPreStep = 38;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xC896D50u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_NCIIKKGNKOG = 0xC896A90u;
    static constexpr ::std::uintptr_t kRva_JCFDCEBMDEE = 0xC896FE0u;
    static constexpr ::std::uintptr_t kRva_IJAFPIDPMOH = 0xC896F70u;
    static constexpr ::std::uintptr_t kRva_JNMDIHGCDBK = 0xC897150u;
    static constexpr ::std::uintptr_t kRva_CNIFJPFGJJO = 0xC8971A0u;
    static constexpr ::std::uintptr_t kRva_ODEAEJCPKEN = 0xC8971F0u;
    static constexpr ::std::uintptr_t kRva_FEEEEAFOKGH = 0xC897240u;
    static constexpr ::std::uintptr_t kRva_HEFKJKDFHNO = 0xC897300u;
    static constexpr ::std::uintptr_t kRva_DPEAECJLNHL = 0xC8973C0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0xC897480u;
    static constexpr int kSlot_AutoBindCallback = 19;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0xC897600u;
    static constexpr int kSlot_AutoRemoveCallback = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBMOLIHNGAG_TypeDefinitionIndex = 75269u;
#pragma pack(push, 1)
class MBMOLIHNGAG : public ::RPG::Client::UIController {
public:
    ::UnityEngine::UI::Image* MPBNGLKAOAC; // 0x198
    ::System::Single OKFMABJGOPI; // 0x1A0
    ::System::Single LLEAJIENJKP; // 0x1A4
    ::System::Boolean PLNMBALOAJH; // 0x1A8
    ::System::Boolean CFNBGPMIDEF; // 0x1A9
    ::System::Boolean HOLOCCCIKBH; // 0x1AA
    ::std::uint8_t _pad_0x1AB[0x1];
    ::System::Single BEPJIFHGKCL; // 0x1AC
    ::System::Single NHGFCDCCBNL; // 0x1B0
    ::RPG::GameCore::BattleTalkBGType LMLIFDOGNIM; // 0x1B4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BattleTalkBGType, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8966D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BattleTalkBGType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleTalkBGType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0xC8965A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xC896610u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC896960u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnExitPreStep = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitPreStep { static constexpr ::std::uintptr_t rva = 0xC896C00u; static constexpr int slot = 38; static constexpr ::std::string_view name = "_OnExitPreStep"; using Fn = Fn_m_OnExitPreStep; };
    ::System::Void m_OnExitPreStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_ONEXITPRESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_ONEXITPRESTEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnExitPreStep() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xC896D50u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_NCIIKKGNKOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCIIKKGNKOG { static constexpr ::std::uintptr_t rva = 0xC896A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCIIKKGNKOG"; using Fn = Fn_NCIIKKGNKOG; };
    ::System::Void NCIIKKGNKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_NCIIKKGNKOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_NCIIKKGNKOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCFDCEBMDEE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCFDCEBMDEE { static constexpr ::std::uintptr_t rva = 0xC896FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFDCEBMDEE"; using Fn = Fn_JCFDCEBMDEE; };
    ::System::Void JCFDCEBMDEE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_JCFDCEBMDEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_JCFDCEBMDEE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJAFPIDPMOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJAFPIDPMOH { static constexpr ::std::uintptr_t rva = 0xC896F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJAFPIDPMOH"; using Fn = Fn_IJAFPIDPMOH; };
    ::System::Void IJAFPIDPMOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_IJAFPIDPMOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_IJAFPIDPMOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNMDIHGCDBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNMDIHGCDBK { static constexpr ::std::uintptr_t rva = 0xC897150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNMDIHGCDBK"; using Fn = Fn_JNMDIHGCDBK; };
    ::System::Void JNMDIHGCDBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_JNMDIHGCDBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_JNMDIHGCDBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNIFJPFGJJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CNIFJPFGJJO { static constexpr ::std::uintptr_t rva = 0xC8971A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNIFJPFGJJO"; using Fn = Fn_CNIFJPFGJJO; };
    ::System::Void CNIFJPFGJJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_CNIFJPFGJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_CNIFJPFGJJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ODEAEJCPKEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODEAEJCPKEN { static constexpr ::std::uintptr_t rva = 0xC8971F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODEAEJCPKEN"; using Fn = Fn_ODEAEJCPKEN; };
    ::System::Void ODEAEJCPKEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_ODEAEJCPKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_ODEAEJCPKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEEEEAFOKGH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FEEEEAFOKGH { static constexpr ::std::uintptr_t rva = 0xC897240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEEEEAFOKGH"; using Fn = Fn_FEEEEAFOKGH; };
    ::System::Void FEEEEAFOKGH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_FEEEEAFOKGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_FEEEEAFOKGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HEFKJKDFHNO = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HEFKJKDFHNO { static constexpr ::std::uintptr_t rva = 0xC897300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFKJKDFHNO"; using Fn = Fn_HEFKJKDFHNO; };
    ::System::Void HEFKJKDFHNO(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_HEFKJKDFHNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_HEFKJKDFHNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPEAECJLNHL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DPEAECJLNHL { static constexpr ::std::uintptr_t rva = 0xC8973C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPEAECJLNHL"; using Fn = Fn_DPEAECJLNHL; };
    ::System::Void DPEAECJLNHL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_DPEAECJLNHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_DPEAECJLNHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0xC897480u; static constexpr int slot = 19; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0xC897600u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBMOLIHNGAG_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBMOLIHNGAG_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBMOLIHNGAG) == 0x1B8, "MBMOLIHNGAG size mismatch");
static_assert(offsetof(MBMOLIHNGAG, MPBNGLKAOAC) == 0x198, "MBMOLIHNGAG.MPBNGLKAOAC offset mismatch");
static_assert(offsetof(MBMOLIHNGAG, OKFMABJGOPI) == 0x1A0, "MBMOLIHNGAG.OKFMABJGOPI offset mismatch");
static_assert(offsetof(MBMOLIHNGAG, LLEAJIENJKP) == 0x1A4, "MBMOLIHNGAG.LLEAJIENJKP offset mismatch");
static_assert(offsetof(MBMOLIHNGAG, PLNMBALOAJH) == 0x1A8, "MBMOLIHNGAG.PLNMBALOAJH offset mismatch");
static_assert(offsetof(MBMOLIHNGAG, CFNBGPMIDEF) == 0x1A9, "MBMOLIHNGAG.CFNBGPMIDEF offset mismatch");
static_assert(offsetof(MBMOLIHNGAG, HOLOCCCIKBH) == 0x1AA, "MBMOLIHNGAG.HOLOCCCIKBH offset mismatch");
static_assert(offsetof(MBMOLIHNGAG, BEPJIFHGKCL) == 0x1AC, "MBMOLIHNGAG.BEPJIFHGKCL offset mismatch");
static_assert(offsetof(MBMOLIHNGAG, NHGFCDCCBNL) == 0x1B0, "MBMOLIHNGAG.NHGFCDCCBNL offset mismatch");
static_assert(offsetof(MBMOLIHNGAG, LMLIFDOGNIM) == 0x1B4, "MBMOLIHNGAG.LMLIFDOGNIM offset mismatch");
UNITYSDK_DIAG_POP
