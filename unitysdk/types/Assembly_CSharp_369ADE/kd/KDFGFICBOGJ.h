#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define KDFGFICBOGJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2CDF40)
#define KDFGFICBOGJ_VIEWPREFABPATH_OFFSET UNITYSDK_OFFSET(0xC2CDCF0)
#define KDFGFICBOGJ_CUSTOMBINDVIEW_OFFSET UNITYSDK_OFFSET(0xC2CDD60)
#define KDFGFICBOGJ_JFNMDEIMGPG_OFFSET UNITYSDK_OFFSET(0xC2CDFB0)
#define KDFGFICBOGJ_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xC2CE010)
#define KDFGFICBOGJ_UNBINDVIEW_OFFSET UNITYSDK_OFFSET(0xC2CE170)
#define KDFGFICBOGJ_ONTICK_OFFSET UNITYSDK_OFFSET(0xC2CE1C0)
#define KDFGFICBOGJ_AKNMPKDGMNC_OFFSET UNITYSDK_OFFSET(0xC2CE110)
#define KDFGFICBOGJ_DJOAFCLBPEK_OFFSET UNITYSDK_OFFSET(0xC2CE370)
#define KDFGFICBOGJ_PGPLJHNOLML_OFFSET UNITYSDK_OFFSET(0xC2CE220)
#define KDFGFICBOGJ_DGKKOPDDDGE_OFFSET UNITYSDK_OFFSET(0xC2CE3E0)
#define KDFGFICBOGJ_DIBLODAEIMH_OFFSET UNITYSDK_OFFSET(0xC2CE500)

namespace offsets {
struct KDFGFICBOGJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75600u;
    static constexpr ::std::size_t kSize = 0x1D0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CGGGPPBMFID = 0x198u;
    static constexpr ::std::size_t kField_EBLLEMNBNBO = 0x1A0u;
    static constexpr ::std::size_t kField_MKIEHCGKMIA = 0x1A8u;
    static constexpr ::std::size_t kField_EBKBADIICEA = 0x1B0u;
    static constexpr ::std::size_t kField_EKEGNJACGEA = 0x1B8u;
    static constexpr ::std::size_t kField_EBOBPBINAAO = 0x1BCu;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x1C0u;
    static constexpr ::std::size_t kField_DIJHOMCLPEG = 0x1C4u;
    static constexpr ::std::size_t kField_EJNMGLJJEOO = 0x1C8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2CDF40u;
    static constexpr ::std::uintptr_t kRva_ViewPrefabPath = 0xC2CDCF0u;
    static constexpr int kSlot_ViewPrefabPath = 24;
    static constexpr ::std::uintptr_t kRva_m_CustomBindView = 0xC2CDD60u;
    static constexpr int kSlot_m_CustomBindView = 26;
    static constexpr ::std::uintptr_t kRva_JFNMDEIMGPG = 0xC2CDFB0u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xC2CE010u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_UnBindView = 0xC2CE170u;
    static constexpr int kSlot_m_UnBindView = 29;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xC2CE1C0u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_AKNMPKDGMNC = 0xC2CE110u;
    static constexpr ::std::uintptr_t kRva_DJOAFCLBPEK = 0xC2CE370u;
    static constexpr ::std::uintptr_t kRva_PGPLJHNOLML = 0xC2CE220u;
    static constexpr ::std::uintptr_t kRva_DGKKOPDDDGE = 0xC2CE3E0u;
    static constexpr ::std::uintptr_t kRva_DIBLODAEIMH = 0xC2CE500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KDFGFICBOGJ_TypeDefinitionIndex = 75600u;
#pragma pack(push, 1)
class KDFGFICBOGJ : public ::RPG::Client::UIController {
public:
    ::ENEIHJJPNPI* CGGGPPBMFID; // 0x198
    ::UnityEngine::UI::Slider* EBLLEMNBNBO; // 0x1A0
    ::RPG::Client::MonoTieMuQTE* MKIEHCGKMIA; // 0x1A8
    ::RPG::Client::CustomButton* EBKBADIICEA; // 0x1B0
    ::System::Single EKEGNJACGEA; // 0x1B8
    ::System::Single EBOBPBINAAO; // 0x1BC
    ::System::Boolean INJJGMIGFFD; // 0x1C0
    ::std::uint8_t _pad_0x1C1[0x3];
    ::RPG::GameCore::StringHash DIJHOMCLPEG; // 0x1C4
    ::System::Single EJNMGLJJEOO; // 0x1C8
    ::std::uint8_t _tail_pad_0x1CC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2CDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ViewPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ViewPrefabPath { static constexpr ::std::uintptr_t rva = 0xC2CDCF0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "ViewPrefabPath"; using Fn = Fn_ViewPrefabPath; };
    ::System::String* ViewPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_VIEWPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_VIEWPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ViewPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_m_CustomBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CustomBindView { static constexpr ::std::uintptr_t rva = 0xC2CDD60u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_CustomBindView"; using Fn = Fn_m_CustomBindView; };
    ::System::Void m_CustomBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_CUSTOMBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_CUSTOMBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CustomBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_JFNMDEIMGPG = ::System::Void (*)(void*, ::ENEIHJJPNPI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JFNMDEIMGPG { static constexpr ::std::uintptr_t rva = 0xC2CDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFNMDEIMGPG"; using Fn = Fn_JFNMDEIMGPG; };
    ::System::Void JFNMDEIMGPG(::ENEIHJJPNPI* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_JFNMDEIMGPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENEIHJJPNPI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_JFNMDEIMGPG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xC2CE010u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_UnBindView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnBindView { static constexpr ::std::uintptr_t rva = 0xC2CE170u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UnBindView"; using Fn = Fn_m_UnBindView; };
    ::System::Void m_UnBindView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_UNBINDVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_UNBINDVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UnBindView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xC2CE1C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_AKNMPKDGMNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKNMPKDGMNC { static constexpr ::std::uintptr_t rva = 0xC2CE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKNMPKDGMNC"; using Fn = Fn_AKNMPKDGMNC; };
    ::System::Void AKNMPKDGMNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_AKNMPKDGMNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_AKNMPKDGMNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJOAFCLBPEK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJOAFCLBPEK { static constexpr ::std::uintptr_t rva = 0xC2CE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJOAFCLBPEK"; using Fn = Fn_DJOAFCLBPEK; };
    ::System::Void DJOAFCLBPEK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_DJOAFCLBPEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_DJOAFCLBPEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGPLJHNOLML = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PGPLJHNOLML { static constexpr ::std::uintptr_t rva = 0xC2CE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGPLJHNOLML"; using Fn = Fn_PGPLJHNOLML; };
    ::System::Void PGPLJHNOLML(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_PGPLJHNOLML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_PGPLJHNOLML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGKKOPDDDGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DGKKOPDDDGE { static constexpr ::std::uintptr_t rva = 0xC2CE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGKKOPDDDGE"; using Fn = Fn_DGKKOPDDDGE; };
    ::System::Void DGKKOPDDDGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_DGKKOPDDDGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_DGKKOPDDDGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DIBLODAEIMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIBLODAEIMH { static constexpr ::std::uintptr_t rva = 0xC2CE500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIBLODAEIMH"; using Fn = Fn_DIBLODAEIMH; };
    ::System::Void DIBLODAEIMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KDFGFICBOGJ_DIBLODAEIMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KDFGFICBOGJ_DIBLODAEIMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KDFGFICBOGJ) == 0x1D0, "KDFGFICBOGJ size mismatch");
static_assert(offsetof(KDFGFICBOGJ, CGGGPPBMFID) == 0x198, "KDFGFICBOGJ.CGGGPPBMFID offset mismatch");
static_assert(offsetof(KDFGFICBOGJ, EBLLEMNBNBO) == 0x1A0, "KDFGFICBOGJ.EBLLEMNBNBO offset mismatch");
static_assert(offsetof(KDFGFICBOGJ, MKIEHCGKMIA) == 0x1A8, "KDFGFICBOGJ.MKIEHCGKMIA offset mismatch");
static_assert(offsetof(KDFGFICBOGJ, EBKBADIICEA) == 0x1B0, "KDFGFICBOGJ.EBKBADIICEA offset mismatch");
static_assert(offsetof(KDFGFICBOGJ, EKEGNJACGEA) == 0x1B8, "KDFGFICBOGJ.EKEGNJACGEA offset mismatch");
static_assert(offsetof(KDFGFICBOGJ, EBOBPBINAAO) == 0x1BC, "KDFGFICBOGJ.EBOBPBINAAO offset mismatch");
static_assert(offsetof(KDFGFICBOGJ, INJJGMIGFFD) == 0x1C0, "KDFGFICBOGJ.INJJGMIGFFD offset mismatch");
static_assert(offsetof(KDFGFICBOGJ, DIJHOMCLPEG) == 0x1C4, "KDFGFICBOGJ.DIJHOMCLPEG offset mismatch");
static_assert(offsetof(KDFGFICBOGJ, EJNMGLJJEOO) == 0x1C8, "KDFGFICBOGJ.EJNMGLJJEOO offset mismatch");
UNITYSDK_DIAG_POP
