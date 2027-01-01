#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define LOPIHFJCCKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E2510)
#define LOPIHFJCCKJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7E2520)
#define LOPIHFJCCKJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC7E2570)
#define LOPIHFJCCKJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7E25C0)
#define LOPIHFJCCKJ_TICK_OFFSET UNITYSDK_OFFSET(0xC7E2610)
#define LOPIHFJCCKJ_JBABKCIMGLP_OFFSET UNITYSDK_OFFSET(0xC7E2690)

namespace offsets {
struct LOPIHFJCCKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61250u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_CCAHGFIABKE = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7E2510u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7E2520u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC7E2570u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7E25C0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC7E2610u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_JBABKCIMGLP = 0xC7E2690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOPIHFJCCKJ_TypeDefinitionIndex = 61250u;
#pragma pack(push, 1)
class LOPIHFJCCKJ : public ::GELIALJDFBL {
public:
    ::NGGKPFPCOEA* IGHAHBNLIJA; // 0x18
    ::RPG::Client::Prop::V470CurveMovePuzzle* CCAHGFIABKE; // 0x20
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NGGKPFPCOEA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7E2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::NGGKPFPCOEA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPIHFJCCKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::NGGKPFPCOEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPIHFJCCKJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7E2520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPIHFJCCKJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPIHFJCCKJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC7E2570u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPIHFJCCKJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPIHFJCCKJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7E25C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPIHFJCCKJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPIHFJCCKJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC7E2610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPIHFJCCKJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPIHFJCCKJ_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JBABKCIMGLP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JBABKCIMGLP { static constexpr ::std::uintptr_t rva = 0xC7E2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBABKCIMGLP"; using Fn = Fn_JBABKCIMGLP; };
    ::System::Boolean JBABKCIMGLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOPIHFJCCKJ_JBABKCIMGLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOPIHFJCCKJ_JBABKCIMGLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOPIHFJCCKJ) == 0x30, "LOPIHFJCCKJ size mismatch");
static_assert(offsetof(LOPIHFJCCKJ, IGHAHBNLIJA) == 0x18, "LOPIHFJCCKJ.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(LOPIHFJCCKJ, CCAHGFIABKE) == 0x20, "LOPIHFJCCKJ.CCAHGFIABKE offset mismatch");
static_assert(offsetof(LOPIHFJCCKJ, EEFMDEHLLFI) == 0x28, "LOPIHFJCCKJ.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
