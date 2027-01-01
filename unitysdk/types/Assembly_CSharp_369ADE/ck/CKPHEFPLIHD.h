#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CKPHEFPLIHD_CTOR_OFFSET UNITYSDK_OFFSET(0xED3E140)
#define CKPHEFPLIHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED3E150)
#define CKPHEFPLIHD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xED3E1E0)
#define CKPHEFPLIHD_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xED3E4B0)
#define CKPHEFPLIHD_TICK_OFFSET UNITYSDK_OFFSET(0xED3E500)
#define CKPHEFPLIHD_CBPMJEONMPE_OFFSET UNITYSDK_OFFSET(0xED3E230)
#define CKPHEFPLIHD_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xED3E560)

namespace offsets {
struct CKPHEFPLIHD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61054u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED3E140u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xED3E150u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xED3E1E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xED3E4B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xED3E500u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_CBPMJEONMPE = 0xED3E230u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xED3E560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKPHEFPLIHD_TypeDefinitionIndex = 61054u;
#pragma pack(push, 1)
class CKPHEFPLIHD : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowFuncUnlockHintDialog* OFKGLJOAMLD; // 0x18
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowFuncUnlockHintDialog*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED3E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowFuncUnlockHintDialog* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPHEFPLIHD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowFuncUnlockHintDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPHEFPLIHD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xED3E150u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPHEFPLIHD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPHEFPLIHD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xED3E1E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPHEFPLIHD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPHEFPLIHD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xED3E4B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPHEFPLIHD_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPHEFPLIHD_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xED3E500u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPHEFPLIHD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPHEFPLIHD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CBPMJEONMPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBPMJEONMPE { static constexpr ::std::uintptr_t rva = 0xED3E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBPMJEONMPE"; using Fn = Fn_CBPMJEONMPE; };
    ::System::Void CBPMJEONMPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPHEFPLIHD_CBPMJEONMPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPHEFPLIHD_CBPMJEONMPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xED3E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKPHEFPLIHD_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKPHEFPLIHD_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKPHEFPLIHD) == 0x30, "CKPHEFPLIHD size mismatch");
static_assert(offsetof(CKPHEFPLIHD, OFKGLJOAMLD) == 0x18, "CKPHEFPLIHD.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(CKPHEFPLIHD, OGOFNHAGOPO) == 0x20, "CKPHEFPLIHD.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(CKPHEFPLIHD, DDDNLILNMKA) == 0x28, "CKPHEFPLIHD.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
