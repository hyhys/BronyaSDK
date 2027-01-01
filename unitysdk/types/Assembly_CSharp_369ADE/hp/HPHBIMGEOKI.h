#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

#define HPHBIMGEOKI_CTOR_OFFSET UNITYSDK_OFFSET(0x178AD430)
#define HPHBIMGEOKI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x178AD750)
#define HPHBIMGEOKI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x178AD800)
#define HPHBIMGEOKI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x178AD8D0)
#define HPHBIMGEOKI_TICK_OFFSET UNITYSDK_OFFSET(0x178AD920)
#define HPHBIMGEOKI_CMMHAKEAFAC_OFFSET UNITYSDK_OFFSET(0x178AD9F0)

namespace offsets {
struct HPHBIMGEOKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61299u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OLMFJLICIIA = 0x28u;
    static constexpr ::std::size_t kField_NNENGKADBBN = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178AD430u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x178AD750u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x178AD800u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x178AD8D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x178AD920u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CMMHAKEAFAC = 0x178AD9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPHBIMGEOKI_TypeDefinitionIndex = 61299u;
#pragma pack(push, 1)
class HPHBIMGEOKI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitForNotifyNoParam* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::MJKLAEILHPK OLMFJLICIIA; // 0x28
    ::RPG::Client::NotifyType NNENGKADBBN; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitForNotifyNoParam*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178AD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitForNotifyNoParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHBIMGEOKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitForNotifyNoParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHBIMGEOKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x178AD750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHBIMGEOKI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHBIMGEOKI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x178AD800u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHBIMGEOKI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHBIMGEOKI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x178AD8D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHBIMGEOKI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHBIMGEOKI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x178AD920u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHBIMGEOKI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHBIMGEOKI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CMMHAKEAFAC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CMMHAKEAFAC { static constexpr ::std::uintptr_t rva = 0x178AD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMHAKEAFAC"; using Fn = Fn_CMMHAKEAFAC; };
    ::System::Void CMMHAKEAFAC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPHBIMGEOKI_CMMHAKEAFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPHBIMGEOKI_CMMHAKEAFAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPHBIMGEOKI) == 0x60, "HPHBIMGEOKI size mismatch");
static_assert(offsetof(HPHBIMGEOKI, OFKGLJOAMLD) == 0x18, "HPHBIMGEOKI.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(HPHBIMGEOKI, DDDNLILNMKA) == 0x20, "HPHBIMGEOKI.DDDNLILNMKA offset mismatch");
static_assert(offsetof(HPHBIMGEOKI, OLMFJLICIIA) == 0x28, "HPHBIMGEOKI.OLMFJLICIIA offset mismatch");
static_assert(offsetof(HPHBIMGEOKI, NNENGKADBBN) == 0x58, "HPHBIMGEOKI.NNENGKADBBN offset mismatch");
UNITYSDK_DIAG_POP
