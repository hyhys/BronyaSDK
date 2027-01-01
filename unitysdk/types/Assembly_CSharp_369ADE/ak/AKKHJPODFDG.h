#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AKKHJPODFDG_CTOR_OFFSET UNITYSDK_OFFSET(0x16D2EE80)
#define AKKHJPODFDG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D2EFF0)
#define AKKHJPODFDG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16D2F1F0)
#define AKKHJPODFDG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16D2F8D0)
#define AKKHJPODFDG_TICK_OFFSET UNITYSDK_OFFSET(0x16D2F920)
#define AKKHJPODFDG_ONSKIP_OFFSET UNITYSDK_OFFSET(0x16D2F980)
#define AKKHJPODFDG_AIEGALJHOFE_OFFSET UNITYSDK_OFFSET(0x16D2F280)
#define AKKHJPODFDG_HGPNDCPAGJM_OFFSET UNITYSDK_OFFSET(0x16D2F890)
#define AKKHJPODFDG_HGBMPNEDDHM_OFFSET UNITYSDK_OFFSET(0x16D2FEE0)
#define AKKHJPODFDG_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0x16D2FAC0)
#define AKKHJPODFDG_KHLEKJFAGLH_OFFSET UNITYSDK_OFFSET(0x16D2FCD0)
#define AKKHJPODFDG_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0x16D2FFC0)
#define AKKHJPODFDG_SHOWUI_B_6_0_OFFSET UNITYSDK_OFFSET(0x16D2FFD0)

namespace offsets {
struct AKKHJPODFDG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61112u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_CKMKMCAOLOG = 0x20u;
    static constexpr ::std::size_t kField_BKCCFPHPIHM = 0x28u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x30u;
    static constexpr ::std::size_t kField_GMMCBEFIKHL = 0x38u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D2EE80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16D2EFF0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16D2F1F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16D2F8D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16D2F920u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0x16D2F980u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_AIEGALJHOFE = 0x16D2F280u;
    static constexpr ::std::uintptr_t kRva_HGPNDCPAGJM = 0x16D2F890u;
    static constexpr ::std::uintptr_t kRva_HGBMPNEDDHM = 0x16D2FEE0u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0x16D2FAC0u;
    static constexpr ::std::uintptr_t kRva_KHLEKJFAGLH = 0x16D2FCD0u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0x16D2FFC0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_u_u_ShowUI_b_u_6_0 = 0x16D2FFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AKKHJPODFDG_TypeDefinitionIndex = 61112u;
#pragma pack(push, 1)
class AKKHJPODFDG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowUI* OFKGLJOAMLD; // 0x18
    ::KFELGAIGHAP* CKMKMCAOLOG; // 0x20
    ::KFELGAIGHAP* BKCCFPHPIHM; // 0x28
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x30
    ::KFELGAIGHAP* GMMCBEFIKHL; // 0x38
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D2EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16D2EFF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16D2F1F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16D2F8D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16D2F920u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0x16D2F980u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AIEGALJHOFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIEGALJHOFE { static constexpr ::std::uintptr_t rva = 0x16D2F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEGALJHOFE"; using Fn = Fn_AIEGALJHOFE; };
    ::System::Void AIEGALJHOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_AIEGALJHOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_AIEGALJHOFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGPNDCPAGJM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGPNDCPAGJM { static constexpr ::std::uintptr_t rva = 0x16D2F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGPNDCPAGJM"; using Fn = Fn_HGPNDCPAGJM; };
    ::System::Void HGPNDCPAGJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_HGPNDCPAGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_HGPNDCPAGJM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGBMPNEDDHM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HGBMPNEDDHM { static constexpr ::std::uintptr_t rva = 0x16D2FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGBMPNEDDHM"; using Fn = Fn_HGBMPNEDDHM; };
    ::System::Void HGBMPNEDDHM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_HGBMPNEDDHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_HGBMPNEDDHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0x16D2FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHLEKJFAGLH = ::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*);
    struct Hook_KHLEKJFAGLH { static constexpr ::std::uintptr_t rva = 0x16D2FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHLEKJFAGLH"; using Fn = Fn_KHLEKJFAGLH; };
    ::RPG::Client::LuaUIController* KHLEKJFAGLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_KHLEKJFAGLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_KHLEKJFAGLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0x16D2FFC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_u_u_ShowUI_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowUI_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x16D2FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowUI>b__6_0"; using Fn = Fn_u_u_ShowUI_b_u_6_0; };
    ::System::Void u_u_ShowUI_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKKHJPODFDG_SHOWUI_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKKHJPODFDG_SHOWUI_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AKKHJPODFDG) == 0x48, "AKKHJPODFDG size mismatch");
static_assert(offsetof(AKKHJPODFDG, OFKGLJOAMLD) == 0x18, "AKKHJPODFDG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(AKKHJPODFDG, CKMKMCAOLOG) == 0x20, "AKKHJPODFDG.CKMKMCAOLOG offset mismatch");
static_assert(offsetof(AKKHJPODFDG, BKCCFPHPIHM) == 0x28, "AKKHJPODFDG.BKCCFPHPIHM offset mismatch");
static_assert(offsetof(AKKHJPODFDG, OGOFNHAGOPO) == 0x30, "AKKHJPODFDG.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(AKKHJPODFDG, GMMCBEFIKHL) == 0x38, "AKKHJPODFDG.GMMCBEFIKHL offset mismatch");
static_assert(offsetof(AKKHJPODFDG, DDDNLILNMKA) == 0x40, "AKKHJPODFDG.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
