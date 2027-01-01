#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KBBPLOAPADA_CTOR_OFFSET UNITYSDK_OFFSET(0xC255B60)
#define KBBPLOAPADA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC255B70)
#define KBBPLOAPADA_SETNEXTTASK_OFFSET UNITYSDK_OFFSET(0xC255CF0)
#define KBBPLOAPADA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC255D40)
#define KBBPLOAPADA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC256300)
#define KBBPLOAPADA_TICK_OFFSET UNITYSDK_OFFSET(0xC256350)
#define KBBPLOAPADA_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xC2563B0)
#define KBBPLOAPADA_ONSKIP_OFFSET UNITYSDK_OFFSET(0xC2563C0)
#define KBBPLOAPADA_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xC2564F0)
#define KBBPLOAPADA_LMEHGELGFBA_OFFSET UNITYSDK_OFFSET(0xC256000)
#define KBBPLOAPADA_FFAMPICKBJD_OFFSET UNITYSDK_OFFSET(0xC255BC0)
#define KBBPLOAPADA_PMFCLMMLAHP_OFFSET UNITYSDK_OFFSET(0xC256590)
#define KBBPLOAPADA_FOJPBBELHLF_OFFSET UNITYSDK_OFFSET(0xC2567A0)
#define KBBPLOAPADA_EJFFNDADLJA_OFFSET UNITYSDK_OFFSET(0xC256B10)
#define KBBPLOAPADA_CHDCCCEPKJN_OFFSET UNITYSDK_OFFSET(0xC255DC0)
#define KBBPLOAPADA_OMBKNCOOFIG_OFFSET UNITYSDK_OFFSET(0xC256CC0)
#define KBBPLOAPADA_JCGHNHOIJAJ_OFFSET UNITYSDK_OFFSET(0xC256130)
#define KBBPLOAPADA_JHKADPEOJBE_OFFSET UNITYSDK_OFFSET(0xC256650)
#define KBBPLOAPADA_MBGMBAKJEBG_OFFSET UNITYSDK_OFFSET(0xC256860)
#define KBBPLOAPADA_FPJFLFOFOHD_OFFSET UNITYSDK_OFFSET(0xC256BD0)
#define KBBPLOAPADA_AJIAPHAPPOP_OFFSET UNITYSDK_OFFSET(0xC256420)
#define KBBPLOAPADA_NFPGMGONMJE_OFFSET UNITYSDK_OFFSET(0xC256EE0)

namespace offsets {
struct KBBPLOAPADA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55397u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_CJHJNLGOJLA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_OGFMMIEJJHF = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC255B60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC255B70u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_SetNextTask = 0xC255CF0u;
    static constexpr int kSlot_SetNextTask = 10;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC255D40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC256300u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC256350u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xC2563B0u;
    static constexpr int kSlot_get_ForceSkip = 11;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xC2563C0u;
    static constexpr int kSlot_OnSkip = 12;
    static constexpr ::std::uintptr_t kRva_OnFinishImmediatelyInPerformance = 0xC2564F0u;
    static constexpr int kSlot_OnFinishImmediatelyInPerformance = 13;
    static constexpr ::std::uintptr_t kRva_LMEHGELGFBA = 0xC256000u;
    static constexpr ::std::uintptr_t kRva_FFAMPICKBJD = 0xC255BC0u;
    static constexpr ::std::uintptr_t kRva_PMFCLMMLAHP = 0xC256590u;
    static constexpr ::std::uintptr_t kRva_FOJPBBELHLF = 0xC2567A0u;
    static constexpr ::std::uintptr_t kRva_EJFFNDADLJA = 0xC256B10u;
    static constexpr ::std::uintptr_t kRva_CHDCCCEPKJN = 0xC255DC0u;
    static constexpr ::std::uintptr_t kRva_OMBKNCOOFIG = 0xC256CC0u;
    static constexpr ::std::uintptr_t kRva_JCGHNHOIJAJ = 0xC256130u;
    static constexpr ::std::uintptr_t kRva_JHKADPEOJBE = 0xC256650u;
    static constexpr ::std::uintptr_t kRva_MBGMBAKJEBG = 0xC256860u;
    static constexpr ::std::uintptr_t kRva_FPJFLFOFOHD = 0xC256BD0u;
    static constexpr ::std::uintptr_t kRva_AJIAPHAPPOP = 0xC256420u;
    static constexpr ::std::uintptr_t kRva_NFPGMGONMJE = 0xC256EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBBPLOAPADA_TypeDefinitionIndex = 55397u;
#pragma pack(push, 1)
class KBBPLOAPADA : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::GELIALJDFBL* CJHJNLGOJLA; // 0x20
    ::RPG::GameCore::PlayVideo* OFKGLJOAMLD; // 0x28
    ::System::Boolean OGFMMIEJJHF; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayVideo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC255B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayVideo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayVideo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC255B70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SetNextTask = ::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*);
    struct Hook_SetNextTask { static constexpr ::std::uintptr_t rva = 0xC255CF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetNextTask"; using Fn = Fn_SetNextTask; };
    ::GELIALJDFBL* SetNextTask(::GELIALJDFBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_SETNEXTTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GELIALJDFBL* (*)(void*, ::GELIALJDFBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_SETNEXTTASK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GELIALJDFBL* CallVirtual_SetNextTask(::GELIALJDFBL* a1) {
        return ::unitysdk::invoke_virtual<::GELIALJDFBL*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC255D40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC256300u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC256350u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xC2563B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xC2563C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_OnFinishImmediatelyInPerformance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnFinishImmediatelyInPerformance { static constexpr ::std::uintptr_t rva = 0xC2564F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnFinishImmediatelyInPerformance"; using Fn = Fn_OnFinishImmediatelyInPerformance; };
    ::System::Void OnFinishImmediatelyInPerformance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_ONFINISHIMMEDIATELYINPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinishImmediatelyInPerformance(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_LMEHGELGFBA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMEHGELGFBA { static constexpr ::std::uintptr_t rva = 0xC256000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMEHGELGFBA"; using Fn = Fn_LMEHGELGFBA; };
    ::System::Void LMEHGELGFBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_LMEHGELGFBA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_LMEHGELGFBA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFAMPICKBJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FFAMPICKBJD { static constexpr ::std::uintptr_t rva = 0xC255BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFAMPICKBJD"; using Fn = Fn_FFAMPICKBJD; };
    ::System::Void FFAMPICKBJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_FFAMPICKBJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_FFAMPICKBJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMFCLMMLAHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PMFCLMMLAHP { static constexpr ::std::uintptr_t rva = 0xC256590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMFCLMMLAHP"; using Fn = Fn_PMFCLMMLAHP; };
    ::System::Void PMFCLMMLAHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_PMFCLMMLAHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_PMFCLMMLAHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOJPBBELHLF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FOJPBBELHLF { static constexpr ::std::uintptr_t rva = 0xC2567A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOJPBBELHLF"; using Fn = Fn_FOJPBBELHLF; };
    ::System::Void FOJPBBELHLF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_FOJPBBELHLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_FOJPBBELHLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJFFNDADLJA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EJFFNDADLJA { static constexpr ::std::uintptr_t rva = 0xC256B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJFFNDADLJA"; using Fn = Fn_EJFFNDADLJA; };
    ::System::Void EJFFNDADLJA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_EJFFNDADLJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_EJFFNDADLJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHDCCCEPKJN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHDCCCEPKJN { static constexpr ::std::uintptr_t rva = 0xC255DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHDCCCEPKJN"; using Fn = Fn_CHDCCCEPKJN; };
    ::System::Boolean CHDCCCEPKJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_CHDCCCEPKJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_CHDCCCEPKJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMBKNCOOFIG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OMBKNCOOFIG { static constexpr ::std::uintptr_t rva = 0xC256CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBKNCOOFIG"; using Fn = Fn_OMBKNCOOFIG; };
    ::Il2CppObject* OMBKNCOOFIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_OMBKNCOOFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_OMBKNCOOFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JCGHNHOIJAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCGHNHOIJAJ { static constexpr ::std::uintptr_t rva = 0xC256130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCGHNHOIJAJ"; using Fn = Fn_JCGHNHOIJAJ; };
    ::System::Void JCGHNHOIJAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_JCGHNHOIJAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_JCGHNHOIJAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHKADPEOJBE = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JHKADPEOJBE { static constexpr ::std::uintptr_t rva = 0xC256650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHKADPEOJBE"; using Fn = Fn_JHKADPEOJBE; };
    ::System::Void JHKADPEOJBE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_JHKADPEOJBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_JHKADPEOJBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBGMBAKJEBG = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MBGMBAKJEBG { static constexpr ::std::uintptr_t rva = 0xC256860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBGMBAKJEBG"; using Fn = Fn_MBGMBAKJEBG; };
    ::System::Void MBGMBAKJEBG(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_MBGMBAKJEBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_MBGMBAKJEBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPJFLFOFOHD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FPJFLFOFOHD { static constexpr ::std::uintptr_t rva = 0xC256BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPJFLFOFOHD"; using Fn = Fn_FPJFLFOFOHD; };
    ::System::Void FPJFLFOFOHD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_FPJFLFOFOHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_FPJFLFOFOHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AJIAPHAPPOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJIAPHAPPOP { static constexpr ::std::uintptr_t rva = 0xC256420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJIAPHAPPOP"; using Fn = Fn_AJIAPHAPPOP; };
    ::System::Void AJIAPHAPPOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_AJIAPHAPPOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_AJIAPHAPPOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFPGMGONMJE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFPGMGONMJE { static constexpr ::std::uintptr_t rva = 0xC256EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFPGMGONMJE"; using Fn = Fn_NFPGMGONMJE; };
    ::System::Void NFPGMGONMJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBBPLOAPADA_NFPGMGONMJE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBBPLOAPADA_NFPGMGONMJE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBBPLOAPADA) == 0x38, "KBBPLOAPADA size mismatch");
static_assert(offsetof(KBBPLOAPADA, DDDNLILNMKA) == 0x18, "KBBPLOAPADA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KBBPLOAPADA, CJHJNLGOJLA) == 0x20, "KBBPLOAPADA.CJHJNLGOJLA offset mismatch");
static_assert(offsetof(KBBPLOAPADA, OFKGLJOAMLD) == 0x28, "KBBPLOAPADA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(KBBPLOAPADA, OGFMMIEJJHF) == 0x30, "KBBPLOAPADA.OGFMMIEJJHF offset mismatch");
UNITYSDK_DIAG_POP
