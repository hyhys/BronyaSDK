#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JEHBKLPGDDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC04BA40)
#define JEHBKLPGDDP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC04BA50)
#define JEHBKLPGDDP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC04BA90)
#define JEHBKLPGDDP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC04C0C0)
#define JEHBKLPGDDP_TICK_OFFSET UNITYSDK_OFFSET(0xC04C110)
#define JEHBKLPGDDP_ELOMKOBPDLH_OFFSET UNITYSDK_OFFSET(0xC04BAE0)
#define JEHBKLPGDDP_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xC04C170)
#define JEHBKLPGDDP_HAOLDBDKAOK_OFFSET UNITYSDK_OFFSET(0xC04C260)
#define JEHBKLPGDDP_SHOWTUTORIALGUIDE_B_5_0_OFFSET UNITYSDK_OFFSET(0xC04C2B0)

namespace offsets {
struct JEHBKLPGDDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61105u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLMAKNFAEBH = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC04BA40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC04BA50u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC04BA90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC04C0C0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC04C110u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ELOMKOBPDLH = 0xC04BAE0u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xC04C170u;
    static constexpr ::std::uintptr_t kRva_HAOLDBDKAOK = 0xC04C260u;
    static constexpr int kSlot_HAOLDBDKAOK = 10;
    static constexpr ::std::uintptr_t kRva_u_u_ShowTutorialGuide_b_u_5_0 = 0xC04C2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEHBKLPGDDP_TypeDefinitionIndex = 61105u;
#pragma pack(push, 1)
class JEHBKLPGDDP : public ::GELIALJDFBL {
public:
    using u_u_c = ::JEHBKLPGDDP__u_u_c;
    ::GELIALJDFBL* JLMAKNFAEBH; // 0x18
    ::RPG::GameCore::ShowTutorialGuide* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTutorialGuide*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC04BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowTutorialGuide* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHBKLPGDDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowTutorialGuide*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHBKLPGDDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC04BA50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHBKLPGDDP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHBKLPGDDP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC04BA90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHBKLPGDDP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHBKLPGDDP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC04C0C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHBKLPGDDP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHBKLPGDDP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC04C110u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHBKLPGDDP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHBKLPGDDP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ELOMKOBPDLH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ELOMKOBPDLH { static constexpr ::std::uintptr_t rva = 0xC04BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELOMKOBPDLH"; using Fn = Fn_ELOMKOBPDLH; };
    ::System::Void ELOMKOBPDLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHBKLPGDDP_ELOMKOBPDLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHBKLPGDDP_ELOMKOBPDLH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xC04C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHBKLPGDDP_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHBKLPGDDP_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAOLDBDKAOK = ::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*);
    struct Hook_HAOLDBDKAOK { static constexpr ::std::uintptr_t rva = 0xC04C260u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HAOLDBDKAOK"; using Fn = Fn_HAOLDBDKAOK; };
    ::System::Void HAOLDBDKAOK(::BNBOAMEBAOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHBKLPGDDP_HAOLDBDKAOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNBOAMEBAOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHBKLPGDDP_HAOLDBDKAOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HAOLDBDKAOK(::BNBOAMEBAOE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_u_u_ShowTutorialGuide_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowTutorialGuide_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xC04C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowTutorialGuide>b__5_0"; using Fn = Fn_u_u_ShowTutorialGuide_b_u_5_0; };
    ::System::Void u_u_ShowTutorialGuide_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEHBKLPGDDP_SHOWTUTORIALGUIDE_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEHBKLPGDDP_SHOWTUTORIALGUIDE_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEHBKLPGDDP) == 0x38, "JEHBKLPGDDP size mismatch");
static_assert(offsetof(JEHBKLPGDDP, JLMAKNFAEBH) == 0x18, "JEHBKLPGDDP.JLMAKNFAEBH offset mismatch");
static_assert(offsetof(JEHBKLPGDDP, OFKGLJOAMLD) == 0x20, "JEHBKLPGDDP.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(JEHBKLPGDDP, DDDNLILNMKA) == 0x28, "JEHBKLPGDDP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(JEHBKLPGDDP, OGOFNHAGOPO) == 0x30, "JEHBKLPGDDP.OGOFNHAGOPO offset mismatch");
UNITYSDK_DIAG_POP
