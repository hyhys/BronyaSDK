#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MFDABDHKCFO_CTOR_OFFSET UNITYSDK_OFFSET(0xC922990)
#define MFDABDHKCFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC922A90)
#define MFDABDHKCFO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC922C00)
#define MFDABDHKCFO_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC923030)
#define MFDABDHKCFO_TICK_OFFSET UNITYSDK_OFFSET(0xC923080)
#define MFDABDHKCFO_ONSKIP_OFFSET UNITYSDK_OFFSET(0xC9230E0)
#define MFDABDHKCFO_AIEGALJHOFE_OFFSET UNITYSDK_OFFSET(0xC922C50)
#define MFDABDHKCFO_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xC923260)
#define MFDABDHKCFO_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xC923350)
#define MFDABDHKCFO_SHOWUI_B_6_0_OFFSET UNITYSDK_OFFSET(0xC923360)

namespace offsets {
struct MFDABDHKCFO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54848u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x18u;
    static constexpr ::std::size_t kField_CKMKMCAOLOG = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_BKCCFPHPIHM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC922990u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC922A90u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC922C00u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC923030u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC923080u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xC9230E0u;
    static constexpr int kSlot_OnSkip = 11;
    static constexpr ::std::uintptr_t kRva_AIEGALJHOFE = 0xC922C50u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xC923260u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xC923350u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_u_u_ShowUI_b_u_6_0 = 0xC923360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFDABDHKCFO_TypeDefinitionIndex = 54848u;
#pragma pack(push, 1)
class MFDABDHKCFO : public ::GELIALJDFBL {
public:
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x18
    ::KFELGAIGHAP* CKMKMCAOLOG; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::OFCMIIFENGK* OFKGLJOAMLD; // 0x30
    ::KFELGAIGHAP* BKCCFPHPIHM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OFCMIIFENGK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC922990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::OFCMIIFENGK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDABDHKCFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::OFCMIIFENGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDABDHKCFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC922A90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDABDHKCFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDABDHKCFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC922C00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDABDHKCFO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDABDHKCFO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC923030u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDABDHKCFO_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDABDHKCFO_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC923080u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDABDHKCFO_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDABDHKCFO_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xC9230E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDABDHKCFO_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDABDHKCFO_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AIEGALJHOFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIEGALJHOFE { static constexpr ::std::uintptr_t rva = 0xC922C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEGALJHOFE"; using Fn = Fn_AIEGALJHOFE; };
    ::System::Void AIEGALJHOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDABDHKCFO_AIEGALJHOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDABDHKCFO_AIEGALJHOFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xC923260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDABDHKCFO_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDABDHKCFO_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xC923350u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDABDHKCFO_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDABDHKCFO_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_u_u_ShowUI_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowUI_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xC923360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowUI>b__6_0"; using Fn = Fn_u_u_ShowUI_b_u_6_0; };
    ::System::Void u_u_ShowUI_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFDABDHKCFO_SHOWUI_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFDABDHKCFO_SHOWUI_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFDABDHKCFO) == 0x40, "MFDABDHKCFO size mismatch");
static_assert(offsetof(MFDABDHKCFO, OGOFNHAGOPO) == 0x18, "MFDABDHKCFO.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(MFDABDHKCFO, CKMKMCAOLOG) == 0x20, "MFDABDHKCFO.CKMKMCAOLOG offset mismatch");
static_assert(offsetof(MFDABDHKCFO, DDDNLILNMKA) == 0x28, "MFDABDHKCFO.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MFDABDHKCFO, OFKGLJOAMLD) == 0x30, "MFDABDHKCFO.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(MFDABDHKCFO, BKCCFPHPIHM) == 0x38, "MFDABDHKCFO.BKCCFPHPIHM offset mismatch");
UNITYSDK_DIAG_POP
