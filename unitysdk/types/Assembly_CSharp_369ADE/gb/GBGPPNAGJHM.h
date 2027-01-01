#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GBGPPNAGJHM_CTOR_OFFSET UNITYSDK_OFFSET(0x173C6390)
#define GBGPPNAGJHM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173C6490)
#define GBGPPNAGJHM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x173C6640)
#define GBGPPNAGJHM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x173C7A90)
#define GBGPPNAGJHM_TICK_OFFSET UNITYSDK_OFFSET(0x173C7C40)
#define GBGPPNAGJHM_JAHOAGLGHNB_OFFSET UNITYSDK_OFFSET(0x173C7E20)
#define GBGPPNAGJHM_BBLAGJIFKEK_OFFSET UNITYSDK_OFFSET(0x173C7F30)
#define GBGPPNAGJHM_PPKKBBJPCNH_OFFSET UNITYSDK_OFFSET(0x173C6550)
#define GBGPPNAGJHM_JMKJMLBHLCA_OFFSET UNITYSDK_OFFSET(0x173C7A20)
#define GBGPPNAGJHM_OKHABJILJFJ_OFFSET UNITYSDK_OFFSET(0x173C8000)
#define GBGPPNAGJHM_RUNTEMPLATES_G_SORTANDGETNEXTTEMPLATE_5_0_OFFSET UNITYSDK_OFFSET(0x173C8010)

namespace offsets {
struct GBGPPNAGJHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58091u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_HGGIIDBDGKD = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_ONPOGINJBCB = 0x30u;
    static constexpr ::std::size_t kField_BPGGBFAHLHM = 0x38u;
    static constexpr ::std::size_t kField_OOFAMBJDGIH = 0x40u;
    static constexpr ::std::size_t kField_JLCJJMNJPAH = 0x48u;
    static constexpr ::std::size_t kField_NCMIDIHKLAO = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173C6390u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173C6490u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x173C6640u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x173C7A90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x173C7C40u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_JAHOAGLGHNB = 0x173C7E20u;
    static constexpr ::std::uintptr_t kRva_BBLAGJIFKEK = 0x173C7F30u;
    static constexpr ::std::uintptr_t kRva_PPKKBBJPCNH = 0x173C6550u;
    static constexpr ::std::uintptr_t kRva_JMKJMLBHLCA = 0x173C7A20u;
    static constexpr ::std::uintptr_t kRva_OKHABJILJFJ = 0x173C8000u;
    static constexpr ::std::uintptr_t kRva_u_u_RunTemplates_g_u_SortAndGetNextTemplate_5_0 = 0x173C8010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBGPPNAGJHM_TypeDefinitionIndex = 58091u;
#pragma pack(push, 1)
class GBGPPNAGJHM : public ::GELIALJDFBL {
public:
    using u_u_c = ::GBGPPNAGJHM__u_u_c;
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::ENEIHJJPNPI* HGGIIDBDGKD; // 0x20
    ::RPG::GameCore::TriggerParallelTaskListTemplate* OFKGLJOAMLD; // 0x28
    ::BNBNHLHIJAJ* ONPOGINJBCB; // 0x30
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* BPGGBFAHLHM; // 0x38
    ::Il2CppList<::OAPPKGLPNHA*>* OOFAMBJDGIH; // 0x40
    ::RPG::GameCore::FixPoint JLCJJMNJPAH; // 0x48
    ::RPG::GameCore::FixPoint NCMIDIHKLAO; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerParallelTaskListTemplate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173C6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerParallelTaskListTemplate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerParallelTaskListTemplate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173C6490u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x173C6640u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x173C7A90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x173C7C40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JAHOAGLGHNB = ::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JAHOAGLGHNB { static constexpr ::std::uintptr_t rva = 0x173C7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAHOAGLGHNB"; using Fn = Fn_JAHOAGLGHNB; };
    ::System::Void JAHOAGLGHNB(::System::Single a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_JAHOAGLGHNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_JAHOAGLGHNB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLAGJIFKEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBLAGJIFKEK { static constexpr ::std::uintptr_t rva = 0x173C7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLAGJIFKEK"; using Fn = Fn_BBLAGJIFKEK; };
    ::System::Void BBLAGJIFKEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_BBLAGJIFKEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_BBLAGJIFKEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPKKBBJPCNH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPKKBBJPCNH { static constexpr ::std::uintptr_t rva = 0x173C6550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPKKBBJPCNH"; using Fn = Fn_PPKKBBJPCNH; };
    ::System::Void PPKKBBJPCNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_PPKKBBJPCNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_PPKKBBJPCNH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JMKJMLBHLCA = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_JMKJMLBHLCA { static constexpr ::std::uintptr_t rva = 0x173C7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMKJMLBHLCA"; using Fn = Fn_JMKJMLBHLCA; };
    ::RPG::GameCore::FixPoint JMKJMLBHLCA(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_JMKJMLBHLCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_JMKJMLBHLCA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKHABJILJFJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKHABJILJFJ { static constexpr ::std::uintptr_t rva = 0x173C8000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKHABJILJFJ"; using Fn = Fn_OKHABJILJFJ; };
    ::System::Boolean OKHABJILJFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_OKHABJILJFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_OKHABJILJFJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RunTemplates_g_u_SortAndGetNextTemplate_5_0 = ::OAPPKGLPNHA* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_u_u_RunTemplates_g_u_SortAndGetNextTemplate_5_0 { static constexpr ::std::uintptr_t rva = 0x173C8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RunTemplates>g___SortAndGetNextTemplate|5_0"; using Fn = Fn_u_u_RunTemplates_g_u_SortAndGetNextTemplate_5_0; };
    ::OAPPKGLPNHA* u_u_RunTemplates_g_u_SortAndGetNextTemplate_5_0(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBGPPNAGJHM_RUNTEMPLATES_G_SORTANDGETNEXTTEMPLATE_5_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAPPKGLPNHA* (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBGPPNAGJHM_RUNTEMPLATES_G_SORTANDGETNEXTTEMPLATE_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBGPPNAGJHM) == 0x58, "GBGPPNAGJHM size mismatch");
static_assert(offsetof(GBGPPNAGJHM, DDDNLILNMKA) == 0x18, "GBGPPNAGJHM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GBGPPNAGJHM, HGGIIDBDGKD) == 0x20, "GBGPPNAGJHM.HGGIIDBDGKD offset mismatch");
static_assert(offsetof(GBGPPNAGJHM, OFKGLJOAMLD) == 0x28, "GBGPPNAGJHM.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GBGPPNAGJHM, ONPOGINJBCB) == 0x30, "GBGPPNAGJHM.ONPOGINJBCB offset mismatch");
static_assert(offsetof(GBGPPNAGJHM, BPGGBFAHLHM) == 0x38, "GBGPPNAGJHM.BPGGBFAHLHM offset mismatch");
static_assert(offsetof(GBGPPNAGJHM, OOFAMBJDGIH) == 0x40, "GBGPPNAGJHM.OOFAMBJDGIH offset mismatch");
static_assert(offsetof(GBGPPNAGJHM, JLCJJMNJPAH) == 0x48, "GBGPPNAGJHM.JLCJJMNJPAH offset mismatch");
static_assert(offsetof(GBGPPNAGJHM, NCMIDIHKLAO) == 0x50, "GBGPPNAGJHM.NCMIDIHKLAO offset mismatch");
UNITYSDK_DIAG_POP
