#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define JMKDDOGFOKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC184840)
#define JMKDDOGFOKG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC184850)
#define JMKDDOGFOKG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC1849C0)
#define JMKDDOGFOKG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC184A00)
#define JMKDDOGFOKG_TICK_OFFSET UNITYSDK_OFFSET(0xC184A50)
#define JMKDDOGFOKG_PKMCEDPEBOO_OFFSET UNITYSDK_OFFSET(0xC184AB0)
#define JMKDDOGFOKG_ONGAMEAREALOADED_B_5_0_OFFSET UNITYSDK_OFFSET(0xC184C50)
#define JMKDDOGFOKG_ONGAMEAREALOADED_B_5_1_OFFSET UNITYSDK_OFFSET(0xC184CE0)

namespace offsets {
struct JMKDDOGFOKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54527u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC184840u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC184850u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC1849C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC184A00u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC184A50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_PKMCEDPEBOO = 0xC184AB0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGameAreaLoaded_b_u_5_0 = 0xC184C50u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGameAreaLoaded_b_u_5_1 = 0xC184CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMKDDOGFOKG_TypeDefinitionIndex = 54527u;
#pragma pack(push, 1)
class JMKDDOGFOKG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::OpenMarbleMainPage* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenMarbleMainPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC184840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OpenMarbleMainPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKDDOGFOKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenMarbleMainPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKDDOGFOKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC184850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKDDOGFOKG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKDDOGFOKG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC1849C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKDDOGFOKG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKDDOGFOKG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC184A00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKDDOGFOKG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKDDOGFOKG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC184A50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKDDOGFOKG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKDDOGFOKG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_PKMCEDPEBOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKMCEDPEBOO { static constexpr ::std::uintptr_t rva = 0xC184AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKMCEDPEBOO"; using Fn = Fn_PKMCEDPEBOO; };
    ::System::Void PKMCEDPEBOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKDDOGFOKG_PKMCEDPEBOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKDDOGFOKG_PKMCEDPEBOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGameAreaLoaded_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnGameAreaLoaded_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xC184C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGameAreaLoaded>b__5_0"; using Fn = Fn_u_u_OnGameAreaLoaded_b_u_5_0; };
    ::System::Void u_u_OnGameAreaLoaded_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKDDOGFOKG_ONGAMEAREALOADED_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKDDOGFOKG_ONGAMEAREALOADED_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGameAreaLoaded_b_u_5_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnGameAreaLoaded_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xC184CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGameAreaLoaded>b__5_1"; using Fn = Fn_u_u_OnGameAreaLoaded_b_u_5_1; };
    ::System::Void u_u_OnGameAreaLoaded_b_u_5_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMKDDOGFOKG_ONGAMEAREALOADED_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMKDDOGFOKG_ONGAMEAREALOADED_B_5_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMKDDOGFOKG) == 0x28, "JMKDDOGFOKG size mismatch");
static_assert(offsetof(JMKDDOGFOKG, DDDNLILNMKA) == 0x18, "JMKDDOGFOKG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(JMKDDOGFOKG, OFKGLJOAMLD) == 0x20, "JMKDDOGFOKG.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
