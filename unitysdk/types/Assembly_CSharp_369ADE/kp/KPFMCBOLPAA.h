#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define KPFMCBOLPAA_CTOR_OFFSET UNITYSDK_OFFSET(0xC575B80)
#define KPFMCBOLPAA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC575CD0)
#define KPFMCBOLPAA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC575E30)
#define KPFMCBOLPAA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC576490)
#define KPFMCBOLPAA_TICK_OFFSET UNITYSDK_OFFSET(0xC5764E0)
#define KPFMCBOLPAA_KHAFEIGEIGI_OFFSET UNITYSDK_OFFSET(0xC576590)
#define KPFMCBOLPAA_IFOMKIPFGMP_OFFSET UNITYSDK_OFFSET(0xC5765F0)

namespace offsets {
struct KPFMCBOLPAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56203u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCGLDJBEBPK = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_BLDLELNJDML = 0x28u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC575B80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC575CD0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC575E30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC576490u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC5764E0u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_KHAFEIGEIGI = 0xC576590u;
    static constexpr ::std::uintptr_t kRva_IFOMKIPFGMP = 0xC5765F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPFMCBOLPAA_TypeDefinitionIndex = 56203u;
#pragma pack(push, 1)
class KPFMCBOLPAA : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* BCGLDJBEBPK; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::NAOKFLDEDBJ* BLDLELNJDML; // 0x28
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x30
    ::KKJABONKCAI* OFKGLJOAMLD; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KKJABONKCAI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC575B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::KKJABONKCAI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPFMCBOLPAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::KKJABONKCAI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPFMCBOLPAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC575CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPFMCBOLPAA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPFMCBOLPAA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC575E30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPFMCBOLPAA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPFMCBOLPAA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC576490u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPFMCBOLPAA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPFMCBOLPAA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC5764E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPFMCBOLPAA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPFMCBOLPAA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_KHAFEIGEIGI = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_KHAFEIGEIGI { static constexpr ::std::uintptr_t rva = 0xC576590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHAFEIGEIGI"; using Fn = Fn_KHAFEIGEIGI; };
    ::System::Boolean KHAFEIGEIGI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPFMCBOLPAA_KHAFEIGEIGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPFMCBOLPAA_KHAFEIGEIGI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFOMKIPFGMP = ::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*);
    struct Hook_IFOMKIPFGMP { static constexpr ::std::uintptr_t rva = 0xC5765F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFOMKIPFGMP"; using Fn = Fn_IFOMKIPFGMP; };
    ::System::Void IFOMKIPFGMP(::NAOKFLDEDBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPFMCBOLPAA_IFOMKIPFGMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAOKFLDEDBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPFMCBOLPAA_IFOMKIPFGMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPFMCBOLPAA) == 0x40, "KPFMCBOLPAA size mismatch");
static_assert(offsetof(KPFMCBOLPAA, BCGLDJBEBPK) == 0x18, "KPFMCBOLPAA.BCGLDJBEBPK offset mismatch");
static_assert(offsetof(KPFMCBOLPAA, DDDNLILNMKA) == 0x20, "KPFMCBOLPAA.DDDNLILNMKA offset mismatch");
static_assert(offsetof(KPFMCBOLPAA, BLDLELNJDML) == 0x28, "KPFMCBOLPAA.BLDLELNJDML offset mismatch");
static_assert(offsetof(KPFMCBOLPAA, LLHKOFLJFCH) == 0x30, "KPFMCBOLPAA.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(KPFMCBOLPAA, OFKGLJOAMLD) == 0x38, "KPFMCBOLPAA.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
