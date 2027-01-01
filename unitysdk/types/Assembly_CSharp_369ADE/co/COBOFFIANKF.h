#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define COBOFFIANKF_CTOR_OFFSET UNITYSDK_OFFSET(0xF0088F0)
#define COBOFFIANKF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF008A20)
#define COBOFFIANKF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF008CB0)
#define COBOFFIANKF_TICK_OFFSET UNITYSDK_OFFSET(0xF008DA0)
#define COBOFFIANKF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xF008D40)
#define COBOFFIANKF_ICMGBOHAAHJ_OFFSET UNITYSDK_OFFSET(0xF008F00)
#define COBOFFIANKF_AHIKPDFEAPJ_OFFSET UNITYSDK_OFFSET(0xF0090C0)
#define COBOFFIANKF_DKBNBJCAOAI_OFFSET UNITYSDK_OFFSET(0xF008910)
#define COBOFFIANKF_DCGPALFDFBK_OFFSET UNITYSDK_OFFSET(0xF008E00)
#define COBOFFIANKF_OJGGADHPJOB_OFFSET UNITYSDK_OFFSET(0xF008A90)
#define COBOFFIANKF_IPLCFJOMBID_OFFSET UNITYSDK_OFFSET(0xF009120)

namespace offsets {
struct COBOFFIANKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55763u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DBFIKAIEMIP = 0x28u;
    static constexpr ::std::size_t kField_JPNPHBOJCBO = 0x30u;
    static constexpr ::std::size_t kField_GGFPHEOIOBO = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0088F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF008A20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF008CB0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF008DA0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xF008D40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_ICMGBOHAAHJ = 0xF008F00u;
    static constexpr ::std::uintptr_t kRva_AHIKPDFEAPJ = 0xF0090C0u;
    static constexpr ::std::uintptr_t kRva_DKBNBJCAOAI = 0xF008910u;
    static constexpr ::std::uintptr_t kRva_DCGPALFDFBK = 0xF008E00u;
    static constexpr ::std::uintptr_t kRva_OJGGADHPJOB = 0xF008A90u;
    static constexpr ::std::uintptr_t kRva_IPLCFJOMBID = 0xF009120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COBOFFIANKF_TypeDefinitionIndex = 55763u;
#pragma pack(push, 1)
class COBOFFIANKF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::WaitGetMuseumExhibit* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::MuseumItemRow* DBFIKAIEMIP; // 0x28
    ::System::Boolean JPNPHBOJCBO; // 0x30
    ::System::Boolean GGFPHEOIOBO; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitGetMuseumExhibit*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0088F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitGetMuseumExhibit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBOFFIANKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitGetMuseumExhibit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBOFFIANKF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF008A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBOFFIANKF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBOFFIANKF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF008CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBOFFIANKF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBOFFIANKF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF008DA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBOFFIANKF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBOFFIANKF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xF008D40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBOFFIANKF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBOFFIANKF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ICMGBOHAAHJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ICMGBOHAAHJ { static constexpr ::std::uintptr_t rva = 0xF008F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICMGBOHAAHJ"; using Fn = Fn_ICMGBOHAAHJ; };
    ::System::Void ICMGBOHAAHJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBOFFIANKF_ICMGBOHAAHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBOFFIANKF_ICMGBOHAAHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AHIKPDFEAPJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AHIKPDFEAPJ { static constexpr ::std::uintptr_t rva = 0xF0090C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHIKPDFEAPJ"; using Fn = Fn_AHIKPDFEAPJ; };
    ::System::Void AHIKPDFEAPJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBOFFIANKF_AHIKPDFEAPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBOFFIANKF_AHIKPDFEAPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKBNBJCAOAI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKBNBJCAOAI { static constexpr ::std::uintptr_t rva = 0xF008910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKBNBJCAOAI"; using Fn = Fn_DKBNBJCAOAI; };
    ::System::Void DKBNBJCAOAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBOFFIANKF_DKBNBJCAOAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBOFFIANKF_DKBNBJCAOAI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DCGPALFDFBK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCGPALFDFBK { static constexpr ::std::uintptr_t rva = 0xF008E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCGPALFDFBK"; using Fn = Fn_DCGPALFDFBK; };
    ::System::Void DCGPALFDFBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBOFFIANKF_DCGPALFDFBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBOFFIANKF_DCGPALFDFBK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJGGADHPJOB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OJGGADHPJOB { static constexpr ::std::uintptr_t rva = 0xF008A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJGGADHPJOB"; using Fn = Fn_OJGGADHPJOB; };
    ::System::Boolean OJGGADHPJOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBOFFIANKF_OJGGADHPJOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBOFFIANKF_OJGGADHPJOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IPLCFJOMBID = ::RPG::GameCore::MuseumItemRow* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IPLCFJOMBID { static constexpr ::std::uintptr_t rva = 0xF009120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPLCFJOMBID"; using Fn = Fn_IPLCFJOMBID; };
    ::RPG::GameCore::MuseumItemRow* IPLCFJOMBID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || COBOFFIANKF_IPLCFJOMBID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MuseumItemRow* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + COBOFFIANKF_IPLCFJOMBID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COBOFFIANKF) == 0x38, "COBOFFIANKF size mismatch");
static_assert(offsetof(COBOFFIANKF, DDDNLILNMKA) == 0x18, "COBOFFIANKF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(COBOFFIANKF, OFKGLJOAMLD) == 0x20, "COBOFFIANKF.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(COBOFFIANKF, DBFIKAIEMIP) == 0x28, "COBOFFIANKF.DBFIKAIEMIP offset mismatch");
static_assert(offsetof(COBOFFIANKF, JPNPHBOJCBO) == 0x30, "COBOFFIANKF.JPNPHBOJCBO offset mismatch");
static_assert(offsetof(COBOFFIANKF, GGFPHEOIOBO) == 0x31, "COBOFFIANKF.GGFPHEOIOBO offset mismatch");
UNITYSDK_DIAG_POP
