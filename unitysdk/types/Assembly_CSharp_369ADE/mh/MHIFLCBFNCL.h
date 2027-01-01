#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHIFLCBFNCL_CTOR_OFFSET UNITYSDK_OFFSET(0xC976750)
#define MHIFLCBFNCL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9767E0)
#define MHIFLCBFNCL_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC976A40)
#define MHIFLCBFNCL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC976A90)
#define MHIFLCBFNCL_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0xC9768D0)
#define MHIFLCBFNCL_JPDIAIKIEDB_OFFSET UNITYSDK_OFFSET(0xC976CD0)
#define MHIFLCBFNCL_JIABAMDLBGA_OFFSET UNITYSDK_OFFSET(0xC976F70)
#define MHIFLCBFNCL_KNHPGLCMDLD_OFFSET UNITYSDK_OFFSET(0xC976DF0)

namespace offsets {
struct MHIFLCBFNCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55021u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x28u;
    static constexpr ::std::size_t kField_PPPPGCCDNNE = 0x30u;
    static constexpr ::std::size_t kField_FBKENGIJJBL = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC976750u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9767E0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC976A40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC976A90u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0xC9768D0u;
    static constexpr ::std::uintptr_t kRva_JPDIAIKIEDB = 0xC976CD0u;
    static constexpr ::std::uintptr_t kRva_JIABAMDLBGA = 0xC976F70u;
    static constexpr ::std::uintptr_t kRva_KNHPGLCMDLD = 0xC976DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHIFLCBFNCL_TypeDefinitionIndex = 55021u;
#pragma pack(push, 1)
class MHIFLCBFNCL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* MPKAFEJFNKN; // 0x28
    ::System::Single PPPPGCCDNNE; // 0x30
    ::System::Int32 FBKENGIJJBL; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnableRandomTriggerAnimEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC976750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::EnableRandomTriggerAnimEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFLCBFNCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::EnableRandomTriggerAnimEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFLCBFNCL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9767E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFLCBFNCL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFLCBFNCL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC976A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFLCBFNCL_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFLCBFNCL_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC976A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFLCBFNCL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFLCBFNCL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0xC9768D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFLCBFNCL_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFLCBFNCL_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPDIAIKIEDB = ::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*);
    struct Hook_JPDIAIKIEDB { static constexpr ::std::uintptr_t rva = 0xC976CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPDIAIKIEDB"; using Fn = Fn_JPDIAIKIEDB; };
    ::System::Void JPDIAIKIEDB(::UnityEngine::Animator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFLCBFNCL_JPDIAIKIEDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Animator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFLCBFNCL_JPDIAIKIEDB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIABAMDLBGA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIABAMDLBGA { static constexpr ::std::uintptr_t rva = 0xC976F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIABAMDLBGA"; using Fn = Fn_JIABAMDLBGA; };
    ::System::Void JIABAMDLBGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFLCBFNCL_JIABAMDLBGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFLCBFNCL_JIABAMDLBGA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KNHPGLCMDLD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KNHPGLCMDLD { static constexpr ::std::uintptr_t rva = 0xC976DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNHPGLCMDLD"; using Fn = Fn_KNHPGLCMDLD; };
    ::System::Int32 KNHPGLCMDLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHIFLCBFNCL_KNHPGLCMDLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHIFLCBFNCL_KNHPGLCMDLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHIFLCBFNCL) == 0x38, "MHIFLCBFNCL size mismatch");
static_assert(offsetof(MHIFLCBFNCL, MPKAFEJFNKN) == 0x28, "MHIFLCBFNCL.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(MHIFLCBFNCL, PPPPGCCDNNE) == 0x30, "MHIFLCBFNCL.PPPPGCCDNNE offset mismatch");
static_assert(offsetof(MHIFLCBFNCL, FBKENGIJJBL) == 0x34, "MHIFLCBFNCL.FBKENGIJJBL offset mismatch");
UNITYSDK_DIAG_POP
