#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JMGCMMBNAJN_CTOR_OFFSET UNITYSDK_OFFSET(0xC17F020)
#define JMGCMMBNAJN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC17F0B0)
#define JMGCMMBNAJN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC17F180)
#define JMGCMMBNAJN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC17F420)
#define JMGCMMBNAJN_TICK_OFFSET UNITYSDK_OFFSET(0xC17F470)
#define JMGCMMBNAJN_AIEGALJHOFE_OFFSET UNITYSDK_OFFSET(0xC17F1D0)
#define JMGCMMBNAJN_JJHHCHEBBFO_OFFSET UNITYSDK_OFFSET(0xC17F4D0)
#define JMGCMMBNAJN_KKBFMJIKHIF_OFFSET UNITYSDK_OFFSET(0xC17F590)
#define JMGCMMBNAJN_EEIFGNNLPKG_OFFSET UNITYSDK_OFFSET(0xC17F670)
#define JMGCMMBNAJN_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xC17F720)
#define JMGCMMBNAJN_SHOWUI_B_5_0_OFFSET UNITYSDK_OFFSET(0xC17F770)

namespace offsets {
struct JMGCMMBNAJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60861u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_BKCCFPHPIHM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC17F020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC17F0B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC17F180u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC17F420u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC17F470u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AIEGALJHOFE = 0xC17F1D0u;
    static constexpr ::std::uintptr_t kRva_JJHHCHEBBFO = 0xC17F4D0u;
    static constexpr ::std::uintptr_t kRva_KKBFMJIKHIF = 0xC17F590u;
    static constexpr ::std::uintptr_t kRva_EEIFGNNLPKG = 0xC17F670u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xC17F720u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowUI_b_u_5_0 = 0xC17F770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMGCMMBNAJN_TypeDefinitionIndex = 60861u;
#pragma pack(push, 1)
class JMGCMMBNAJN : public ::GELIALJDFBL {
public:
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::RoguePropOpenPage* OFKGLJOAMLD; // 0x28
    ::KFELGAIGHAP* BKCCFPHPIHM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RoguePropOpenPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC17F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RoguePropOpenPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGCMMBNAJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RoguePropOpenPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGCMMBNAJN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC17F0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGCMMBNAJN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGCMMBNAJN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC17F180u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGCMMBNAJN_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGCMMBNAJN_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC17F420u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGCMMBNAJN_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGCMMBNAJN_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC17F470u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGCMMBNAJN_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGCMMBNAJN_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AIEGALJHOFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIEGALJHOFE { static constexpr ::std::uintptr_t rva = 0xC17F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEGALJHOFE"; using Fn = Fn_AIEGALJHOFE; };
    ::System::Void AIEGALJHOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGCMMBNAJN_AIEGALJHOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGCMMBNAJN_AIEGALJHOFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJHHCHEBBFO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJHHCHEBBFO { static constexpr ::std::uintptr_t rva = 0xC17F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJHHCHEBBFO"; using Fn = Fn_JJHHCHEBBFO; };
    ::System::Void JJHHCHEBBFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGCMMBNAJN_JJHHCHEBBFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGCMMBNAJN_JJHHCHEBBFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKBFMJIKHIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKBFMJIKHIF { static constexpr ::std::uintptr_t rva = 0xC17F590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKBFMJIKHIF"; using Fn = Fn_KKBFMJIKHIF; };
    ::System::Void KKBFMJIKHIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGCMMBNAJN_KKBFMJIKHIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGCMMBNAJN_KKBFMJIKHIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEIFGNNLPKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EEIFGNNLPKG { static constexpr ::std::uintptr_t rva = 0xC17F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEIFGNNLPKG"; using Fn = Fn_EEIFGNNLPKG; };
    ::System::Void EEIFGNNLPKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGCMMBNAJN_EEIFGNNLPKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGCMMBNAJN_EEIFGNNLPKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xC17F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGCMMBNAJN_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGCMMBNAJN_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowUI_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowUI_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xC17F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowUI>b__5_0"; using Fn = Fn_u_u_ShowUI_b_u_5_0; };
    ::System::Void u_u_ShowUI_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMGCMMBNAJN_SHOWUI_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMGCMMBNAJN_SHOWUI_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMGCMMBNAJN) == 0x38, "JMGCMMBNAJN size mismatch");
static_assert(offsetof(JMGCMMBNAJN, OGOFNHAGOPO) == 0x18, "JMGCMMBNAJN.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(JMGCMMBNAJN, DDDNLILNMKA) == 0x20, "JMGCMMBNAJN.DDDNLILNMKA offset mismatch");
static_assert(offsetof(JMGCMMBNAJN, OFKGLJOAMLD) == 0x28, "JMGCMMBNAJN.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(JMGCMMBNAJN, BKCCFPHPIHM) == 0x30, "JMGCMMBNAJN.BKCCFPHPIHM offset mismatch");
UNITYSDK_DIAG_POP
