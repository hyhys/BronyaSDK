#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GHKEFFNGBID_CTOR_OFFSET UNITYSDK_OFFSET(0x174B6800)
#define GHKEFFNGBID_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174B6810)
#define GHKEFFNGBID_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x174B6850)
#define GHKEFFNGBID_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x174B6B90)
#define GHKEFFNGBID_TICK_OFFSET UNITYSDK_OFFSET(0x174B6BE0)
#define GHKEFFNGBID_KBFDCGENGIC_OFFSET UNITYSDK_OFFSET(0x174B6A70)

namespace offsets {
struct GHKEFFNGBID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57858u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_EKIMKMCPHGC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174B6800u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174B6810u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x174B6850u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x174B6B90u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x174B6BE0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KBFDCGENGIC = 0x174B6A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHKEFFNGBID_TypeDefinitionIndex = 57858u;
#pragma pack(push, 1)
class GHKEFFNGBID : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::SetModifierValueByBehaviorFlag* OFKGLJOAMLD; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::System::Int32 EKIMKMCPHGC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetModifierValueByBehaviorFlag*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174B6800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetModifierValueByBehaviorFlag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKEFFNGBID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetModifierValueByBehaviorFlag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKEFFNGBID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174B6810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKEFFNGBID_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKEFFNGBID_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x174B6850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKEFFNGBID_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKEFFNGBID_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x174B6B90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKEFFNGBID_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKEFFNGBID_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x174B6BE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKEFFNGBID_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKEFFNGBID_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KBFDCGENGIC = ::System::Void (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*);
    struct Hook_KBFDCGENGIC { static constexpr ::std::uintptr_t rva = 0x174B6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBFDCGENGIC"; using Fn = Fn_KBFDCGENGIC; };
    ::System::Void KBFDCGENGIC(::HIOAMIPNLIN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHKEFFNGBID_KBFDCGENGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOAMIPNLIN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHKEFFNGBID_KBFDCGENGIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHKEFFNGBID) == 0x30, "GHKEFFNGBID size mismatch");
static_assert(offsetof(GHKEFFNGBID, OFKGLJOAMLD) == 0x18, "GHKEFFNGBID.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GHKEFFNGBID, DDDNLILNMKA) == 0x20, "GHKEFFNGBID.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GHKEFFNGBID, EKIMKMCPHGC) == 0x28, "GHKEFFNGBID.EKIMKMCPHGC offset mismatch");
UNITYSDK_DIAG_POP
