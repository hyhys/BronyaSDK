#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NNGDIPHALAP_CTOR_OFFSET UNITYSDK_OFFSET(0xCD48810)
#define NNGDIPHALAP_TICK_OFFSET UNITYSDK_OFFSET(0xCD48890)
#define NNGDIPHALAP_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD488F0)
#define NNGDIPHALAP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD48940)
#define NNGDIPHALAP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD48A10)
#define NNGDIPHALAP_PHJJMJHMKJI_OFFSET UNITYSDK_OFFSET(0xCD48A60)
#define NNGDIPHALAP_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0xCD48DD0)

namespace offsets {
struct NNGDIPHALAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60224u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_JKJPFJALGKO = 0x20u;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x28u;
    static constexpr ::std::size_t kField_GGGKNHKPGHP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD48810u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCD48890u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCD488F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCD48940u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD48A10u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PHJJMJHMKJI = 0xCD48A60u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0xCD48DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNGDIPHALAP_TypeDefinitionIndex = 60224u;
#pragma pack(push, 1)
class NNGDIPHALAP : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ActivityRaidAlleyPlacingShowUI* JKJPFJALGKO; // 0x20
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x28
    ::KFELGAIGHAP* GGGKNHKPGHP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ActivityRaidAlleyPlacingShowUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD48810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ActivityRaidAlleyPlacingShowUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGDIPHALAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ActivityRaidAlleyPlacingShowUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGDIPHALAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCD48890u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGDIPHALAP_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGDIPHALAP_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCD488F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGDIPHALAP_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGDIPHALAP_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCD48940u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGDIPHALAP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGDIPHALAP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD48A10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGDIPHALAP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGDIPHALAP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PHJJMJHMKJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHJJMJHMKJI { static constexpr ::std::uintptr_t rva = 0xCD48A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHJJMJHMKJI"; using Fn = Fn_PHJJMJHMKJI; };
    ::System::Void PHJJMJHMKJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGDIPHALAP_PHJJMJHMKJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGDIPHALAP_PHJJMJHMKJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0xCD48DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNGDIPHALAP_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNGDIPHALAP_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNGDIPHALAP) == 0x38, "NNGDIPHALAP size mismatch");
static_assert(offsetof(NNGDIPHALAP, DDDNLILNMKA) == 0x18, "NNGDIPHALAP.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NNGDIPHALAP, JKJPFJALGKO) == 0x20, "NNGDIPHALAP.JKJPFJALGKO offset mismatch");
static_assert(offsetof(NNGDIPHALAP, OGOFNHAGOPO) == 0x28, "NNGDIPHALAP.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(NNGDIPHALAP, GGGKNHKPGHP) == 0x30, "NNGDIPHALAP.GGGKNHKPGHP offset mismatch");
UNITYSDK_DIAG_POP
