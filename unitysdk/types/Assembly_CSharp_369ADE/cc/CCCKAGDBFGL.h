#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mj/MJKLAEILHPK.h"

#define CCCKAGDBFGL_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E1130)
#define CCCKAGDBFGL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD7E1260)
#define CCCKAGDBFGL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD7E1320)
#define CCCKAGDBFGL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD7E16B0)
#define CCCKAGDBFGL_TICK_OFFSET UNITYSDK_OFFSET(0xD7E1700)
#define CCCKAGDBFGL_BJEOOHOHKOA_OFFSET UNITYSDK_OFFSET(0xD7E1450)
#define CCCKAGDBFGL_HGNILJIGCBN_OFFSET UNITYSDK_OFFSET(0xD7E1510)
#define CCCKAGDBFGL_CMMHAKEAFAC_OFFSET UNITYSDK_OFFSET(0xD7E17D0)

namespace offsets {
struct CCCKAGDBFGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61307u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_OLMFJLICIIA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E1130u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD7E1260u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD7E1320u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD7E16B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD7E1700u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BJEOOHOHKOA = 0xD7E1450u;
    static constexpr ::std::uintptr_t kRva_HGNILJIGCBN = 0xD7E1510u;
    static constexpr ::std::uintptr_t kRva_CMMHAKEAFAC = 0xD7E17D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCCKAGDBFGL_TypeDefinitionIndex = 61307u;
#pragma pack(push, 1)
class CCCKAGDBFGL : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::WaitHeliobusChallengeExitNotify* OFKGLJOAMLD; // 0x20
    ::MJKLAEILHPK OLMFJLICIIA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitHeliobusChallengeExitNotify*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitHeliobusChallengeExitNotify* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCKAGDBFGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitHeliobusChallengeExitNotify*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCKAGDBFGL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD7E1260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCKAGDBFGL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCKAGDBFGL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD7E1320u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCKAGDBFGL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCKAGDBFGL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD7E16B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCKAGDBFGL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCKAGDBFGL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD7E1700u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCKAGDBFGL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCKAGDBFGL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BJEOOHOHKOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJEOOHOHKOA { static constexpr ::std::uintptr_t rva = 0xD7E1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEOOHOHKOA"; using Fn = Fn_BJEOOHOHKOA; };
    ::System::Void BJEOOHOHKOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCKAGDBFGL_BJEOOHOHKOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCKAGDBFGL_BJEOOHOHKOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGNILJIGCBN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HGNILJIGCBN { static constexpr ::std::uintptr_t rva = 0xD7E1510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNILJIGCBN"; using Fn = Fn_HGNILJIGCBN; };
    ::System::Void HGNILJIGCBN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCKAGDBFGL_HGNILJIGCBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCKAGDBFGL_HGNILJIGCBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CMMHAKEAFAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMMHAKEAFAC { static constexpr ::std::uintptr_t rva = 0xD7E17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMMHAKEAFAC"; using Fn = Fn_CMMHAKEAFAC; };
    ::System::Void CMMHAKEAFAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCCKAGDBFGL_CMMHAKEAFAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCCKAGDBFGL_CMMHAKEAFAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCCKAGDBFGL) == 0x58, "CCCKAGDBFGL size mismatch");
static_assert(offsetof(CCCKAGDBFGL, DDDNLILNMKA) == 0x18, "CCCKAGDBFGL.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CCCKAGDBFGL, OFKGLJOAMLD) == 0x20, "CCCKAGDBFGL.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CCCKAGDBFGL, OLMFJLICIIA) == 0x28, "CCCKAGDBFGL.OLMFJLICIIA offset mismatch");
UNITYSDK_DIAG_POP
