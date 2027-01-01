#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FKBJIEDHOJG_CTOR_OFFSET UNITYSDK_OFFSET(0x17240720)
#define FKBJIEDHOJG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17240730)
#define FKBJIEDHOJG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17240770)
#define FKBJIEDHOJG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17240F20)
#define FKBJIEDHOJG_TICK_OFFSET UNITYSDK_OFFSET(0x17240F70)
#define FKBJIEDHOJG_IGFJINFPDFL_OFFSET UNITYSDK_OFFSET(0x172407C0)
#define FKBJIEDHOJG_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0x17241040)
#define FKBJIEDHOJG_HAOLDBDKAOK_OFFSET UNITYSDK_OFFSET(0x17241180)
#define FKBJIEDHOJG_SHOWGUIDEDETAILDIALOG_B_5_0_OFFSET UNITYSDK_OFFSET(0x172411D0)

namespace offsets {
struct FKBJIEDHOJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61055u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_JLMAKNFAEBH = 0x20u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_JIFFHICKNBO = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17240720u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17240730u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17240770u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17240F20u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17240F70u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_IGFJINFPDFL = 0x172407C0u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0x17241040u;
    static constexpr ::std::uintptr_t kRva_HAOLDBDKAOK = 0x17241180u;
    static constexpr int kSlot_HAOLDBDKAOK = 10;
    static constexpr ::std::uintptr_t kRva_u_u_ShowGuideDetailDialog_b_u_5_0 = 0x172411D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKBJIEDHOJG_TypeDefinitionIndex = 61055u;
#pragma pack(push, 1)
class FKBJIEDHOJG : public ::GELIALJDFBL {
public:
    using u_u_c = ::FKBJIEDHOJG__u_u_c;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::GELIALJDFBL* JLMAKNFAEBH; // 0x20
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x28
    ::RPG::GameCore::ShowGuideDetailDialog* OFKGLJOAMLD; // 0x30
    ::System::Boolean JIFFHICKNBO; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowGuideDetailDialog*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17240720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowGuideDetailDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowGuideDetailDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17240730u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17240770u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17240F20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17240F70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IGFJINFPDFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGFJINFPDFL { static constexpr ::std::uintptr_t rva = 0x172407C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGFJINFPDFL"; using Fn = Fn_IGFJINFPDFL; };
    ::System::Void IGFJINFPDFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_IGFJINFPDFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_IGFJINFPDFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0x17241040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAOLDBDKAOK = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_HAOLDBDKAOK { static constexpr ::std::uintptr_t rva = 0x17241180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HAOLDBDKAOK"; using Fn = Fn_HAOLDBDKAOK; };
    ::System::Void HAOLDBDKAOK(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_HAOLDBDKAOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_HAOLDBDKAOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HAOLDBDKAOK(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_u_u_ShowGuideDetailDialog_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowGuideDetailDialog_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0x172411D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowGuideDetailDialog>b__5_0"; using Fn = Fn_u_u_ShowGuideDetailDialog_b_u_5_0; };
    ::System::Void u_u_ShowGuideDetailDialog_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKBJIEDHOJG_SHOWGUIDEDETAILDIALOG_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKBJIEDHOJG_SHOWGUIDEDETAILDIALOG_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKBJIEDHOJG) == 0x40, "FKBJIEDHOJG size mismatch");
static_assert(offsetof(FKBJIEDHOJG, DDDNLILNMKA) == 0x18, "FKBJIEDHOJG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(FKBJIEDHOJG, JLMAKNFAEBH) == 0x20, "FKBJIEDHOJG.JLMAKNFAEBH offset mismatch");
static_assert(offsetof(FKBJIEDHOJG, OGOFNHAGOPO) == 0x28, "FKBJIEDHOJG.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(FKBJIEDHOJG, OFKGLJOAMLD) == 0x30, "FKBJIEDHOJG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(FKBJIEDHOJG, JIFFHICKNBO) == 0x38, "FKBJIEDHOJG.JIFFHICKNBO offset mismatch");
UNITYSDK_DIAG_POP
