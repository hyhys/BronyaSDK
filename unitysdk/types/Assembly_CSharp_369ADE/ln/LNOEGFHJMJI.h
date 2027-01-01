#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LNOEGFHJMJI_CTOR_OFFSET UNITYSDK_OFFSET(0xC7B65D0)
#define LNOEGFHJMJI_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7B65E0)
#define LNOEGFHJMJI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7B6630)
#define LNOEGFHJMJI_TICK_OFFSET UNITYSDK_OFFSET(0xC7B6A80)
#define LNOEGFHJMJI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7B6AE0)
#define LNOEGFHJMJI_GBIKIPGOGCF_OFFSET UNITYSDK_OFFSET(0xC7B67F0)
#define LNOEGFHJMJI_CFFNDPBOCBD_OFFSET UNITYSDK_OFFSET(0xC7B6750)

namespace offsets {
struct LNOEGFHJMJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61172u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_HAGFACOEAFD = 0x20u;
    static constexpr ::std::size_t kField_EJJEEJENLDA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7B65D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC7B65E0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7B6630u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC7B6A80u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7B6AE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GBIKIPGOGCF = 0xC7B67F0u;
    static constexpr ::std::uintptr_t kRva_CFFNDPBOCBD = 0xC7B6750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNOEGFHJMJI_TypeDefinitionIndex = 61172u;
#pragma pack(push, 1)
class LNOEGFHJMJI : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x18
    ::RPG::Client::AdventurePhase* HAGFACOEAFD; // 0x20
    ::RPG::GameCore::TriggerAetherDivideBattle* EJJEEJENLDA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAetherDivideBattle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7B65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerAetherDivideBattle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOEGFHJMJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerAetherDivideBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOEGFHJMJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC7B65E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOEGFHJMJI_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOEGFHJMJI_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7B6630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOEGFHJMJI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOEGFHJMJI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC7B6A80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOEGFHJMJI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOEGFHJMJI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7B6AE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOEGFHJMJI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOEGFHJMJI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GBIKIPGOGCF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBIKIPGOGCF { static constexpr ::std::uintptr_t rva = 0xC7B67F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBIKIPGOGCF"; using Fn = Fn_GBIKIPGOGCF; };
    ::System::Void GBIKIPGOGCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOEGFHJMJI_GBIKIPGOGCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOEGFHJMJI_GBIKIPGOGCF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFFNDPBOCBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFFNDPBOCBD { static constexpr ::std::uintptr_t rva = 0xC7B6750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFFNDPBOCBD"; using Fn = Fn_CFFNDPBOCBD; };
    ::System::Void CFFNDPBOCBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNOEGFHJMJI_CFFNDPBOCBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNOEGFHJMJI_CFFNDPBOCBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNOEGFHJMJI) == 0x30, "LNOEGFHJMJI size mismatch");
static_assert(offsetof(LNOEGFHJMJI, EEFMDEHLLFI) == 0x18, "LNOEGFHJMJI.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(LNOEGFHJMJI, HAGFACOEAFD) == 0x20, "LNOEGFHJMJI.HAGFACOEAFD offset mismatch");
static_assert(offsetof(LNOEGFHJMJI, EJJEEJENLDA) == 0x28, "LNOEGFHJMJI.EJJEEJENLDA offset mismatch");
UNITYSDK_DIAG_POP
