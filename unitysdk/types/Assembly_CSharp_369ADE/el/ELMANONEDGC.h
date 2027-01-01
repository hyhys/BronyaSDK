#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define ELMANONEDGC_CTOR_OFFSET UNITYSDK_OFFSET(0x16F344B0)
#define ELMANONEDGC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F344C0)
#define ELMANONEDGC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x16F345A0)
#define ELMANONEDGC_AIEGALJHOFE_OFFSET UNITYSDK_OFFSET(0x16F34750)
#define ELMANONEDGC_LCMKBCAGAJO_OFFSET UNITYSDK_OFFSET(0x16F34980)
#define ELMANONEDGC_LICKEBHBMDO_OFFSET UNITYSDK_OFFSET(0x16F34A50)
#define ELMANONEDGC_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0x16F34BC0)
#define ELMANONEDGC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x16F34D50)
#define ELMANONEDGC_TICK_OFFSET UNITYSDK_OFFSET(0x16F34DA0)
#define ELMANONEDGC_SHOWUI_B_3_0_OFFSET UNITYSDK_OFFSET(0x16F34E00)
#define ELMANONEDGC_ONUIEXIT_B_6_0_OFFSET UNITYSDK_OFFSET(0x16F34E90)

namespace offsets {
struct ELMANONEDGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60471u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x18u;
    static constexpr ::std::size_t kField_BKCCFPHPIHM = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F344B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16F344C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x16F345A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AIEGALJHOFE = 0x16F34750u;
    static constexpr ::std::uintptr_t kRva_LCMKBCAGAJO = 0x16F34980u;
    static constexpr ::std::uintptr_t kRva_LICKEBHBMDO = 0x16F34A50u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0x16F34BC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x16F34D50u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x16F34DA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_u_u_ShowUI_b_u_3_0 = 0x16F34E00u;
    static constexpr ::std::uintptr_t kRva_u_u_OnUIExit_b_u_6_0 = 0x16F34E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELMANONEDGC_TypeDefinitionIndex = 60471u;
#pragma pack(push, 1)
class ELMANONEDGC : public ::GELIALJDFBL {
public:
    ::RPG::Client::UIController* OGOFNHAGOPO; // 0x18
    ::KFELGAIGHAP* BKCCFPHPIHM; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::GameCore::ElfShowUI* OFKGLJOAMLD; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ElfShowUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F344B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ElfShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMANONEDGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ElfShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMANONEDGC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16F344C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMANONEDGC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMANONEDGC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x16F345A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMANONEDGC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMANONEDGC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AIEGALJHOFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIEGALJHOFE { static constexpr ::std::uintptr_t rva = 0x16F34750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEGALJHOFE"; using Fn = Fn_AIEGALJHOFE; };
    ::System::Void AIEGALJHOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMANONEDGC_AIEGALJHOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMANONEDGC_AIEGALJHOFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCMKBCAGAJO = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LCMKBCAGAJO { static constexpr ::std::uintptr_t rva = 0x16F34980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCMKBCAGAJO"; using Fn = Fn_LCMKBCAGAJO; };
    ::System::Void LCMKBCAGAJO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMANONEDGC_LCMKBCAGAJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMANONEDGC_LCMKBCAGAJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LICKEBHBMDO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LICKEBHBMDO { static constexpr ::std::uintptr_t rva = 0x16F34A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICKEBHBMDO"; using Fn = Fn_LICKEBHBMDO; };
    ::System::Boolean LICKEBHBMDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMANONEDGC_LICKEBHBMDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMANONEDGC_LICKEBHBMDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0x16F34BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMANONEDGC_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMANONEDGC_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x16F34D50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMANONEDGC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMANONEDGC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x16F34DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMANONEDGC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMANONEDGC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_u_u_ShowUI_b_u_3_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowUI_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x16F34E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowUI>b__3_0"; using Fn = Fn_u_u_ShowUI_b_u_3_0; };
    ::System::Void u_u_ShowUI_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMANONEDGC_SHOWUI_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMANONEDGC_SHOWUI_B_3_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnUIExit_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnUIExit_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x16F34E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnUIExit>b__6_0"; using Fn = Fn_u_u_OnUIExit_b_u_6_0; };
    ::System::Void u_u_OnUIExit_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ELMANONEDGC_ONUIEXIT_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ELMANONEDGC_ONUIEXIT_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELMANONEDGC) == 0x38, "ELMANONEDGC size mismatch");
static_assert(offsetof(ELMANONEDGC, OGOFNHAGOPO) == 0x18, "ELMANONEDGC.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(ELMANONEDGC, BKCCFPHPIHM) == 0x20, "ELMANONEDGC.BKCCFPHPIHM offset mismatch");
static_assert(offsetof(ELMANONEDGC, DDDNLILNMKA) == 0x28, "ELMANONEDGC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(ELMANONEDGC, OFKGLJOAMLD) == 0x30, "ELMANONEDGC.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
