#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IGBEIECLHMC_CTOR_OFFSET UNITYSDK_OFFSET(0xBD52410)
#define IGBEIECLHMC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBD52430)
#define IGBEIECLHMC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBD52470)
#define IGBEIECLHMC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBD52840)
#define IGBEIECLHMC_TICK_OFFSET UNITYSDK_OFFSET(0xBD528A0)
#define IGBEIECLHMC_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0xBD527F0)
#define IGBEIECLHMC_GET_FORCESKIP_OFFSET UNITYSDK_OFFSET(0xBD52BE0)
#define IGBEIECLHMC_ONSKIP_OFFSET UNITYSDK_OFFSET(0xBD52BF0)

namespace offsets {
struct IGBEIECLHMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58833u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_BMHGECJDFGN = 0x28u;
    static constexpr ::std::size_t kField_GECCDOFLJDF = 0x30u;
    static constexpr ::std::size_t kField_APFMCCJBGCB = 0x38u;
    static constexpr ::std::size_t kField_BKFJMDBMPKE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD52410u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBD52430u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBD52470u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBD52840u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBD528A0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0xBD527F0u;
    static constexpr ::std::uintptr_t kRva_get_ForceSkip = 0xBD52BE0u;
    static constexpr int kSlot_get_ForceSkip = 10;
    static constexpr ::std::uintptr_t kRva_OnSkip = 0xBD52BF0u;
    static constexpr int kSlot_OnSkip = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGBEIECLHMC_TypeDefinitionIndex = 58833u;
#pragma pack(push, 1)
class IGBEIECLHMC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::WaitTimelineFinish* OFKGLJOAMLD; // 0x20
    ::EBMMGODFEEO* BMHGECJDFGN; // 0x28
    ::System::String* GECCDOFLJDF; // 0x30
    ::System::Boolean APFMCCJBGCB; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 BKFJMDBMPKE; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTimelineFinish*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD52410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitTimelineFinish* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBEIECLHMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitTimelineFinish*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBEIECLHMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBD52430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBEIECLHMC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBEIECLHMC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBD52470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBEIECLHMC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBEIECLHMC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBD52840u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBEIECLHMC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBEIECLHMC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBD528A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBEIECLHMC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBEIECLHMC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0xBD527F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBEIECLHMC_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBEIECLHMC_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForceSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForceSkip { static constexpr ::std::uintptr_t rva = 0xBD52BE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ForceSkip"; using Fn = Fn_get_ForceSkip; };
    ::System::Boolean get_ForceSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBEIECLHMC_GET_FORCESKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBEIECLHMC_GET_FORCESKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ForceSkip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnSkip { static constexpr ::std::uintptr_t rva = 0xBD52BF0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnSkip"; using Fn = Fn_OnSkip; };
    ::System::Void OnSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGBEIECLHMC_ONSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGBEIECLHMC_ONSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSkip() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGBEIECLHMC) == 0x40, "IGBEIECLHMC size mismatch");
static_assert(offsetof(IGBEIECLHMC, DDDNLILNMKA) == 0x18, "IGBEIECLHMC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IGBEIECLHMC, OFKGLJOAMLD) == 0x20, "IGBEIECLHMC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IGBEIECLHMC, BMHGECJDFGN) == 0x28, "IGBEIECLHMC.BMHGECJDFGN offset mismatch");
static_assert(offsetof(IGBEIECLHMC, GECCDOFLJDF) == 0x30, "IGBEIECLHMC.GECCDOFLJDF offset mismatch");
static_assert(offsetof(IGBEIECLHMC, APFMCCJBGCB) == 0x38, "IGBEIECLHMC.APFMCCJBGCB offset mismatch");
static_assert(offsetof(IGBEIECLHMC, BKFJMDBMPKE) == 0x3C, "IGBEIECLHMC.BKFJMDBMPKE offset mismatch");
UNITYSDK_DIAG_POP
