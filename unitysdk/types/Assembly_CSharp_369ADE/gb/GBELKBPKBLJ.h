#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GBELKBPKBLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x173804C0)
#define GBELKBPKBLJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173804D0)
#define GBELKBPKBLJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x173805E0)
#define GBELKBPKBLJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x173807B0)
#define GBELKBPKBLJ_TICK_OFFSET UNITYSDK_OFFSET(0x17380800)
#define GBELKBPKBLJ_BHEIANKOOPN_OFFSET UNITYSDK_OFFSET(0x17380670)
#define GBELKBPKBLJ_PGCBCKNNCGH_OFFSET UNITYSDK_OFFSET(0x17380520)
#define GBELKBPKBLJ_LCAHFHMKLHE_OFFSET UNITYSDK_OFFSET(0x17380860)
#define GBELKBPKBLJ_MHKAFGGBAPF_OFFSET UNITYSDK_OFFSET(0x17380730)

namespace offsets {
struct GBELKBPKBLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55502u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173804C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173804D0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x173805E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x173807B0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17380800u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_BHEIANKOOPN = 0x17380670u;
    static constexpr ::std::uintptr_t kRva_PGCBCKNNCGH = 0x17380520u;
    static constexpr ::std::uintptr_t kRva_LCAHFHMKLHE = 0x17380860u;
    static constexpr ::std::uintptr_t kRva_MHKAFGGBAPF = 0x17380730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBELKBPKBLJ_TypeDefinitionIndex = 55502u;
#pragma pack(push, 1)
class GBELKBPKBLJ : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::ReturnToLoginPage* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ReturnToLoginPage*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173804C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ReturnToLoginPage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBELKBPKBLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ReturnToLoginPage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBELKBPKBLJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173804D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBELKBPKBLJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBELKBPKBLJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x173805E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBELKBPKBLJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBELKBPKBLJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x173807B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBELKBPKBLJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBELKBPKBLJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17380800u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBELKBPKBLJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBELKBPKBLJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_BHEIANKOOPN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHEIANKOOPN { static constexpr ::std::uintptr_t rva = 0x17380670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEIANKOOPN"; using Fn = Fn_BHEIANKOOPN; };
    ::System::Void BHEIANKOOPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBELKBPKBLJ_BHEIANKOOPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBELKBPKBLJ_BHEIANKOOPN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGCBCKNNCGH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGCBCKNNCGH { static constexpr ::std::uintptr_t rva = 0x17380520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGCBCKNNCGH"; using Fn = Fn_PGCBCKNNCGH; };
    ::System::Void PGCBCKNNCGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBELKBPKBLJ_PGCBCKNNCGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBELKBPKBLJ_PGCBCKNNCGH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCAHFHMKLHE = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LCAHFHMKLHE { static constexpr ::std::uintptr_t rva = 0x17380860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCAHFHMKLHE"; using Fn = Fn_LCAHFHMKLHE; };
    ::System::Void LCAHFHMKLHE(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBELKBPKBLJ_LCAHFHMKLHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBELKBPKBLJ_LCAHFHMKLHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHKAFGGBAPF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHKAFGGBAPF { static constexpr ::std::uintptr_t rva = 0x17380730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHKAFGGBAPF"; using Fn = Fn_MHKAFGGBAPF; };
    ::System::Void MHKAFGGBAPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBELKBPKBLJ_MHKAFGGBAPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBELKBPKBLJ_MHKAFGGBAPF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBELKBPKBLJ) == 0x28, "GBELKBPKBLJ size mismatch");
static_assert(offsetof(GBELKBPKBLJ, DDDNLILNMKA) == 0x18, "GBELKBPKBLJ.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GBELKBPKBLJ, OFKGLJOAMLD) == 0x20, "GBELKBPKBLJ.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
