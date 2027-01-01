#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define DICCGGCIKNA_CTOR_OFFSET UNITYSDK_OFFSET(0x109D75B0)
#define DICCGGCIKNA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109D75C0)
#define DICCGGCIKNA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x109D7600)
#define DICCGGCIKNA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x109D7830)
#define DICCGGCIKNA_TICK_OFFSET UNITYSDK_OFFSET(0x109D7880)
#define DICCGGCIKNA_DOJDDAHACNA_OFFSET UNITYSDK_OFFSET(0x109D7650)
#define DICCGGCIKNA_JNIKOAEAEHB_OFFSET UNITYSDK_OFFSET(0x109D78E0)

namespace offsets {
struct DICCGGCIKNA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61096u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGOFNHAGOPO = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D75B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109D75C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x109D7600u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x109D7830u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x109D7880u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_DOJDDAHACNA = 0x109D7650u;
    static constexpr ::std::uintptr_t kRva_JNIKOAEAEHB = 0x109D78E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DICCGGCIKNA_TypeDefinitionIndex = 61096u;
#pragma pack(push, 1)
class DICCGGCIKNA : public ::GELIALJDFBL {
public:
    ::RPG::Client::LuaUIController* OGOFNHAGOPO; // 0x18
    ::RPG::GameCore::ShowSilverWolfActivityMissionPageTab* OFKGLJOAMLD; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowSilverWolfActivityMissionPageTab*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowSilverWolfActivityMissionPageTab* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICCGGCIKNA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowSilverWolfActivityMissionPageTab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICCGGCIKNA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109D75C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICCGGCIKNA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICCGGCIKNA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x109D7600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICCGGCIKNA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICCGGCIKNA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x109D7830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICCGGCIKNA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICCGGCIKNA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x109D7880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICCGGCIKNA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICCGGCIKNA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_DOJDDAHACNA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOJDDAHACNA { static constexpr ::std::uintptr_t rva = 0x109D7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOJDDAHACNA"; using Fn = Fn_DOJDDAHACNA; };
    ::System::Void DOJDDAHACNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICCGGCIKNA_DOJDDAHACNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICCGGCIKNA_DOJDDAHACNA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNIKOAEAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNIKOAEAEHB { static constexpr ::std::uintptr_t rva = 0x109D78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNIKOAEAEHB"; using Fn = Fn_JNIKOAEAEHB; };
    ::System::Void JNIKOAEAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DICCGGCIKNA_JNIKOAEAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DICCGGCIKNA_JNIKOAEAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DICCGGCIKNA) == 0x30, "DICCGGCIKNA size mismatch");
static_assert(offsetof(DICCGGCIKNA, OGOFNHAGOPO) == 0x18, "DICCGGCIKNA.OGOFNHAGOPO offset mismatch");
static_assert(offsetof(DICCGGCIKNA, OFKGLJOAMLD) == 0x20, "DICCGGCIKNA.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(DICCGGCIKNA, DDDNLILNMKA) == 0x28, "DICCGGCIKNA.DDDNLILNMKA offset mismatch");
UNITYSDK_DIAG_POP
