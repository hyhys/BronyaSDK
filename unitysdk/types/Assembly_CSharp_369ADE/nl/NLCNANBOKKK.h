#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define NLCNANBOKKK_CTOR_OFFSET UNITYSDK_OFFSET(0xCCFA450)
#define NLCNANBOKKK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCFA460)
#define NLCNANBOKKK_TICK_OFFSET UNITYSDK_OFFSET(0xCCFA640)
#define NLCNANBOKKK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCCFA830)
#define NLCNANBOKKK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCCFA8F0)
#define NLCNANBOKKK_NEJOKGCBGPC_OFFSET UNITYSDK_OFFSET(0xCCFA9D0)
#define NLCNANBOKKK_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0xCCFA700)
#define NLCNANBOKKK_PCECDHMCNMP_OFFSET UNITYSDK_OFFSET(0xCCFAC70)
#define NLCNANBOKKK_HICAEMAKHOD_OFFSET UNITYSDK_OFFSET(0xCCFA600)

namespace offsets {
struct NLCNANBOKKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60850u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x28u;
    static constexpr ::std::size_t kField_FLNGBDLPFAC = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCFA450u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCCFA460u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xCCFA640u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCCFA830u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCCFA8F0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_NEJOKGCBGPC = 0xCCFA9D0u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0xCCFA700u;
    static constexpr ::std::uintptr_t kRva_PCECDHMCNMP = 0xCCFAC70u;
    static constexpr ::std::uintptr_t kRva_HICAEMAKHOD = 0xCCFA600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLCNANBOKKK_TypeDefinitionIndex = 60850u;
#pragma pack(push, 1)
class NLCNANBOKKK : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* HFOFIODMFGB; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::RogueDLC1Dot3Teleport* OFKGLJOAMLD; // 0x28
    ::System::UInt32 FLNGBDLPFAC; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueDLC1Dot3Teleport*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCFA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::RogueDLC1Dot3Teleport* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCNANBOKKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::RogueDLC1Dot3Teleport*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCNANBOKKK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCCFA460u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCNANBOKKK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCNANBOKKK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xCCFA640u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCNANBOKKK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCNANBOKKK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCCFA830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCNANBOKKK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCNANBOKKK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCCFA8F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCNANBOKKK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCNANBOKKK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_NEJOKGCBGPC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NEJOKGCBGPC { static constexpr ::std::uintptr_t rva = 0xCCFA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEJOKGCBGPC"; using Fn = Fn_NEJOKGCBGPC; };
    ::System::Void NEJOKGCBGPC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCNANBOKKK_NEJOKGCBGPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCNANBOKKK_NEJOKGCBGPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0xCCFA700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCNANBOKKK_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCNANBOKKK_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCECDHMCNMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCECDHMCNMP { static constexpr ::std::uintptr_t rva = 0xCCFAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCECDHMCNMP"; using Fn = Fn_PCECDHMCNMP; };
    ::System::Void PCECDHMCNMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCNANBOKKK_PCECDHMCNMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCNANBOKKK_PCECDHMCNMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HICAEMAKHOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HICAEMAKHOD { static constexpr ::std::uintptr_t rva = 0xCCFA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HICAEMAKHOD"; using Fn = Fn_HICAEMAKHOD; };
    ::System::Void HICAEMAKHOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCNANBOKKK_HICAEMAKHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCNANBOKKK_HICAEMAKHOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLCNANBOKKK) == 0x38, "NLCNANBOKKK size mismatch");
static_assert(offsetof(NLCNANBOKKK, HFOFIODMFGB) == 0x18, "NLCNANBOKKK.HFOFIODMFGB offset mismatch");
static_assert(offsetof(NLCNANBOKKK, DDDNLILNMKA) == 0x20, "NLCNANBOKKK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(NLCNANBOKKK, OFKGLJOAMLD) == 0x28, "NLCNANBOKKK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(NLCNANBOKKK, FLNGBDLPFAC) == 0x30, "NLCNANBOKKK.FLNGBDLPFAC offset mismatch");
UNITYSDK_DIAG_POP
