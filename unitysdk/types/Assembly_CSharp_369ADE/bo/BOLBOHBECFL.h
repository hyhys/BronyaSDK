#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define BOLBOHBECFL_CTOR_OFFSET UNITYSDK_OFFSET(0xD148380)
#define BOLBOHBECFL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD148410)
#define BOLBOHBECFL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD1484D0)
#define BOLBOHBECFL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD148520)
#define BOLBOHBECFL_TICK_OFFSET UNITYSDK_OFFSET(0xD148670)
#define BOLBOHBECFL_NFNECIHEOAF_OFFSET UNITYSDK_OFFSET(0xD148740)

namespace offsets {
struct BOLBOHBECFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55785u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_EDBPHODBFCP = 0x28u;
    static constexpr ::std::size_t kField_BHEIANKOOPN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD148380u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD148410u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD1484D0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD148520u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD148670u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_NFNECIHEOAF = 0xD148740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOLBOHBECFL_TypeDefinitionIndex = 55785u;
#pragma pack(push, 1)
class BOLBOHBECFL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::WaitStartMarbleGame* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* EDBPHODBFCP; // 0x28
    ::System::Boolean BHEIANKOOPN; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitStartMarbleGame*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD148380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitStartMarbleGame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLBOHBECFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitStartMarbleGame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLBOHBECFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD148410u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLBOHBECFL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLBOHBECFL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD1484D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLBOHBECFL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLBOHBECFL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD148520u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLBOHBECFL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLBOHBECFL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD148670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLBOHBECFL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLBOHBECFL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_NFNECIHEOAF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NFNECIHEOAF { static constexpr ::std::uintptr_t rva = 0xD148740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFNECIHEOAF"; using Fn = Fn_NFNECIHEOAF; };
    ::System::Void NFNECIHEOAF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOLBOHBECFL_NFNECIHEOAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOLBOHBECFL_NFNECIHEOAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOLBOHBECFL) == 0x38, "BOLBOHBECFL size mismatch");
static_assert(offsetof(BOLBOHBECFL, OFKGLJOAMLD) == 0x18, "BOLBOHBECFL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BOLBOHBECFL, DDDNLILNMKA) == 0x20, "BOLBOHBECFL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BOLBOHBECFL, EDBPHODBFCP) == 0x28, "BOLBOHBECFL.EDBPHODBFCP offset mismatch");
static_assert(offsetof(BOLBOHBECFL, BHEIANKOOPN) == 0x30, "BOLBOHBECFL.BHEIANKOOPN offset mismatch");
UNITYSDK_DIAG_POP
