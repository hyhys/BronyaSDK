#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define AHDCMHOJBPF_CTOR_OFFSET UNITYSDK_OFFSET(0xF582690)
#define AHDCMHOJBPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5826A0)
#define AHDCMHOJBPF_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xF5826E0)
#define AHDCMHOJBPF_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xF5827F0)
#define AHDCMHOJBPF_TICK_OFFSET UNITYSDK_OFFSET(0xF582840)
#define AHDCMHOJBPF_AIEGALJHOFE_OFFSET UNITYSDK_OFFSET(0xF582730)
#define AHDCMHOJBPF_KHABMEMDHEP_OFFSET UNITYSDK_OFFSET(0xF5828A0)
#define AHDCMHOJBPF_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xF5829B0)

namespace offsets {
struct AHDCMHOJBPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61077u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF582690u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF5826A0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xF5826E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xF5827F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF582840u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_AIEGALJHOFE = 0xF582730u;
    static constexpr ::std::uintptr_t kRva_KHABMEMDHEP = 0xF5828A0u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xF5829B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHDCMHOJBPF_TypeDefinitionIndex = 61077u;
#pragma pack(push, 1)
class AHDCMHOJBPF : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x20
    ::RPG::GameCore::ShowMuseumMarketPage* OFKGLJOAMLD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowMuseumMarketPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF582690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowMuseumMarketPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDCMHOJBPF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowMuseumMarketPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDCMHOJBPF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF5826A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDCMHOJBPF_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDCMHOJBPF_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xF5826E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDCMHOJBPF_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDCMHOJBPF_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xF5827F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDCMHOJBPF_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDCMHOJBPF_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF582840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDCMHOJBPF_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDCMHOJBPF_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AIEGALJHOFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIEGALJHOFE { static constexpr ::std::uintptr_t rva = 0xF582730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEGALJHOFE"; using Fn = Fn_AIEGALJHOFE; };
    ::System::Void AIEGALJHOFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDCMHOJBPF_AIEGALJHOFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDCMHOJBPF_AIEGALJHOFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHABMEMDHEP = ::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*);
    struct Hook_KHABMEMDHEP { static constexpr ::std::uintptr_t rva = 0xF5828A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHABMEMDHEP"; using Fn = Fn_KHABMEMDHEP; };
    ::System::Void KHABMEMDHEP(::RPG::Client::LuaUIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDCMHOJBPF_KHABMEMDHEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LuaUIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDCMHOJBPF_KHABMEMDHEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xF5829B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHDCMHOJBPF_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHDCMHOJBPF_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHDCMHOJBPF) == 0x30, "AHDCMHOJBPF size mismatch");
static_assert(offsetof(AHDCMHOJBPF, DDDNLILNMKA) == 0x18, "AHDCMHOJBPF.DDDNLILNMKA offset mismatch");
static_assert(offsetof(AHDCMHOJBPF, OGOFNHAGOPO) == 0x20, "AHDCMHOJBPF.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(AHDCMHOJBPF, OFKGLJOAMLD) == 0x28, "AHDCMHOJBPF.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
