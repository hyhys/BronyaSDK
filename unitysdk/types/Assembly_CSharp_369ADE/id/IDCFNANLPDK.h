#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIController.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sc/ScreenTransferMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define IDCFNANLPDK_CTOR_OFFSET UNITYSDK_OFFSET(0x179A0030)
#define IDCFNANLPDK_HEGENHLOKGE_OFFSET UNITYSDK_OFFSET(0x179A0080)
#define IDCFNANLPDK_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0x179A0420)
#define IDCFNANLPDK_ONTICK_OFFSET UNITYSDK_OFFSET(0x179A0630)
#define IDCFNANLPDK_IEACPFOKFBG_OFFSET UNITYSDK_OFFSET(0x179A03A0)
#define IDCFNANLPDK_BADPCENABCL_OFFSET UNITYSDK_OFFSET(0x179A09E0)
#define IDCFNANLPDK_MIHGOCNHAKE_OFFSET UNITYSDK_OFFSET(0x179A0B10)
#define IDCFNANLPDK_LAMPEHHKEIA_OFFSET UNITYSDK_OFFSET(0x179A0C60)
#define IDCFNANLPDK_OICGPNAMNAI_OFFSET UNITYSDK_OFFSET(0x179A0310)

namespace offsets {
struct IDCFNANLPDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76451u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIDCEIHBPAG = 0x198u;
    static constexpr ::std::size_t kField_APCLDBABACD = 0x19Cu;
    static constexpr ::std::size_t kField_IAMCONEKFEG = 0x1A0u;
    static constexpr ::std::size_t kField_CJJADBBPGME = 0x1A4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179A0030u;
    static constexpr ::std::uintptr_t kRva_HEGENHLOKGE = 0x179A0080u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0x179A0420u;
    static constexpr int kSlot_m_SetupView = 28;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0x179A0630u;
    static constexpr int kSlot_m_OnTick = 23;
    static constexpr ::std::uintptr_t kRva_IEACPFOKFBG = 0x179A03A0u;
    static constexpr ::std::uintptr_t kRva_BADPCENABCL = 0x179A09E0u;
    static constexpr ::std::uintptr_t kRva_MIHGOCNHAKE = 0x179A0B10u;
    static constexpr ::std::uintptr_t kRva_LAMPEHHKEIA = 0x179A0C60u;
    static constexpr ::std::uintptr_t kRva_OICGPNAMNAI = 0x179A0310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDCFNANLPDK_TypeDefinitionIndex = 76451u;
#pragma pack(push, 1)
class IDCFNANLPDK : public ::RPG::Client::UIController {
public:
    ::RPG::GameCore::ScreenTransferMode GIDCEIHBPAG; // 0x198
    ::System::Single APCLDBABACD; // 0x19C
    ::System::Boolean IAMCONEKFEG; // 0x1A0
    ::std::uint8_t _pad_0x1A1[0x3];
    ::System::Single CJJADBBPGME; // 0x1A4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179A0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNANLPDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNANLPDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEGENHLOKGE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HEGENHLOKGE { static constexpr ::std::uintptr_t rva = 0x179A0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEGENHLOKGE"; using Fn = Fn_HEGENHLOKGE; };
    ::System::Void HEGENHLOKGE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNANLPDK_HEGENHLOKGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNANLPDK_HEGENHLOKGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0x179A0420u; static constexpr int slot = 28; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNANLPDK_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNANLPDK_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetupView() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0x179A0630u; static constexpr int slot = 23; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNANLPDK_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNANLPDK_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_IEACPFOKFBG = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_IEACPFOKFBG { static constexpr ::std::uintptr_t rva = 0x179A03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEACPFOKFBG"; using Fn = Fn_IEACPFOKFBG; };
    ::UnityEngine::Color IEACPFOKFBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNANLPDK_IEACPFOKFBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNANLPDK_IEACPFOKFBG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BADPCENABCL = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_BADPCENABCL { static constexpr ::std::uintptr_t rva = 0x179A09E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BADPCENABCL"; using Fn = Fn_BADPCENABCL; };
    ::UnityEngine::Color BADPCENABCL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNANLPDK_BADPCENABCL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNANLPDK_BADPCENABCL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MIHGOCNHAKE = ::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MIHGOCNHAKE { static constexpr ::std::uintptr_t rva = 0x179A0B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIHGOCNHAKE"; using Fn = Fn_MIHGOCNHAKE; };
    ::UnityEngine::Color MIHGOCNHAKE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNANLPDK_MIHGOCNHAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNANLPDK_MIHGOCNHAKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAMPEHHKEIA = ::System::Single (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_LAMPEHHKEIA { static constexpr ::std::uintptr_t rva = 0x179A0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAMPEHHKEIA"; using Fn = Fn_LAMPEHHKEIA; };
    ::System::Single LAMPEHHKEIA(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNANLPDK_LAMPEHHKEIA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNANLPDK_LAMPEHHKEIA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OICGPNAMNAI = ::GDGKGOGKPCG* (*)(void*, const ::MethodInfo*);
    struct Hook_OICGPNAMNAI { static constexpr ::std::uintptr_t rva = 0x179A0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OICGPNAMNAI"; using Fn = Fn_OICGPNAMNAI; };
    ::GDGKGOGKPCG* OICGPNAMNAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDCFNANLPDK_OICGPNAMNAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDGKGOGKPCG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDCFNANLPDK_OICGPNAMNAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDCFNANLPDK) == 0x1A8, "IDCFNANLPDK size mismatch");
static_assert(offsetof(IDCFNANLPDK, GIDCEIHBPAG) == 0x198, "IDCFNANLPDK.GIDCEIHBPAG offset mismatch");
static_assert(offsetof(IDCFNANLPDK, APCLDBABACD) == 0x19C, "IDCFNANLPDK.APCLDBABACD offset mismatch");
static_assert(offsetof(IDCFNANLPDK, IAMCONEKFEG) == 0x1A0, "IDCFNANLPDK.IAMCONEKFEG offset mismatch");
static_assert(offsetof(IDCFNANLPDK, CJJADBBPGME) == 0x1A4, "IDCFNANLPDK.CJJADBBPGME offset mismatch");
UNITYSDK_DIAG_POP
