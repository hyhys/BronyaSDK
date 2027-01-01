#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define GCCBOJPECJK_CTOR_OFFSET UNITYSDK_OFFSET(0x173DAC90)
#define GCCBOJPECJK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173DAD10)
#define GCCBOJPECJK_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x173DAE60)
#define GCCBOJPECJK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x173DAF30)
#define GCCBOJPECJK_TICK_OFFSET UNITYSDK_OFFSET(0x173DB150)
#define GCCBOJPECJK_HNOLFHJAMGI_OFFSET UNITYSDK_OFFSET(0x173DB1F0)

namespace offsets {
struct GCCBOJPECJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61323u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEEEONAMDHN = 0x18u;
    static constexpr ::std::size_t kField_OJAHLJGABMJ = 0x20u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x28u;
    static constexpr ::std::size_t kField_IJMGEMMNNPI = 0x30u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x38u;
    static constexpr ::std::size_t kField_HFOFIODMFGB = 0x40u;
    static constexpr ::std::size_t kField_NNGMJFCCMAI = 0x48u;
    static constexpr ::std::size_t kField_MDFOOOPHGKC = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173DAC90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173DAD10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x173DAE60u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x173DAF30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x173DB150u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_HNOLFHJAMGI = 0x173DB1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCCBOJPECJK_TypeDefinitionIndex = 61323u;
#pragma pack(push, 1)
class GCCBOJPECJK : public ::GELIALJDFBL {
public:
    ::System::String* PEEEONAMDHN; // 0x18
    ::RPG::GameCore::GameEntity* OJAHLJGABMJ; // 0x20
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x28
    ::System::String* IJMGEMMNNPI; // 0x30
    ::RPG::GameCore::WaitPropCurveMoveArrived* OFKGLJOAMLD; // 0x38
    ::KFELGAIGHAP* HFOFIODMFGB; // 0x40
    ::System::UInt32 NNGMJFCCMAI; // 0x48
    ::System::UInt32 MDFOOOPHGKC; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropCurveMoveArrived*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173DAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitPropCurveMoveArrived* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCBOJPECJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitPropCurveMoveArrived*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCBOJPECJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173DAD10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCBOJPECJK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCBOJPECJK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x173DAE60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCBOJPECJK_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCBOJPECJK_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x173DAF30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCBOJPECJK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCBOJPECJK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x173DB150u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCBOJPECJK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCBOJPECJK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_HNOLFHJAMGI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HNOLFHJAMGI { static constexpr ::std::uintptr_t rva = 0x173DB1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNOLFHJAMGI"; using Fn = Fn_HNOLFHJAMGI; };
    ::System::Void HNOLFHJAMGI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCCBOJPECJK_HNOLFHJAMGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCCBOJPECJK_HNOLFHJAMGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCCBOJPECJK) == 0x50, "GCCBOJPECJK size mismatch");
static_assert(offsetof(GCCBOJPECJK, PEEEONAMDHN) == 0x18, "GCCBOJPECJK.PEEEONAMDHN offset mismatch");
static_assert(offsetof(GCCBOJPECJK, OJAHLJGABMJ) == 0x20, "GCCBOJPECJK.OJAHLJGABMJ offset mismatch");
static_assert(offsetof(GCCBOJPECJK, DDDNLILNMKA) == 0x28, "GCCBOJPECJK.DDDNLILNMKA offset mismatch");
static_assert(offsetof(GCCBOJPECJK, IJMGEMMNNPI) == 0x30, "GCCBOJPECJK.IJMGEMMNNPI offset mismatch");
static_assert(offsetof(GCCBOJPECJK, OFKGLJOAMLD) == 0x38, "GCCBOJPECJK.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(GCCBOJPECJK, HFOFIODMFGB) == 0x40, "GCCBOJPECJK.HFOFIODMFGB offset mismatch");
static_assert(offsetof(GCCBOJPECJK, NNGMJFCCMAI) == 0x48, "GCCBOJPECJK.NNGMJFCCMAI offset mismatch");
static_assert(offsetof(GCCBOJPECJK, MDFOOOPHGKC) == 0x4C, "GCCBOJPECJK.MDFOOOPHGKC offset mismatch");
UNITYSDK_DIAG_POP
