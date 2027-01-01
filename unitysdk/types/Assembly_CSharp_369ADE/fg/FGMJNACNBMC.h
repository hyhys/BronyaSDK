#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define FGMJNACNBMC_CTOR_OFFSET UNITYSDK_OFFSET(0x171B9D10)
#define FGMJNACNBMC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x171B9D20)
#define FGMJNACNBMC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x171B9DC0)
#define FGMJNACNBMC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x171B9E10)
#define FGMJNACNBMC_TICK_OFFSET UNITYSDK_OFFSET(0x171B9E60)
#define FGMJNACNBMC_JBABKCIMGLP_OFFSET UNITYSDK_OFFSET(0x171B9F70)

namespace offsets {
struct FGMJNACNBMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61253u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x18u;
    static constexpr ::std::size_t kField_CCAHGFIABKE = 0x20u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x28u;
    static constexpr ::std::size_t kField_KDGNDNJBIOE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171B9D10u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x171B9D20u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x171B9DC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x171B9E10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0x171B9E60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_JBABKCIMGLP = 0x171B9F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGMJNACNBMC_TypeDefinitionIndex = 61253u;
#pragma pack(push, 1)
class FGMJNACNBMC : public ::GELIALJDFBL {
public:
    ::EIFCMMGNGNK* IGHAHBNLIJA; // 0x18
    ::RPG::Client::Prop::V470CurveMovePuzzle* CCAHGFIABKE; // 0x20
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x28
    ::System::Single KDGNDNJBIOE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EIFCMMGNGNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171B9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EIFCMMGNGNK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMJNACNBMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EIFCMMGNGNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMJNACNBMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x171B9D20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMJNACNBMC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMJNACNBMC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x171B9DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMJNACNBMC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMJNACNBMC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x171B9E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMJNACNBMC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMJNACNBMC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x171B9E60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMJNACNBMC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMJNACNBMC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JBABKCIMGLP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JBABKCIMGLP { static constexpr ::std::uintptr_t rva = 0x171B9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBABKCIMGLP"; using Fn = Fn_JBABKCIMGLP; };
    ::System::Boolean JBABKCIMGLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGMJNACNBMC_JBABKCIMGLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGMJNACNBMC_JBABKCIMGLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGMJNACNBMC) == 0x38, "FGMJNACNBMC size mismatch");
static_assert(offsetof(FGMJNACNBMC, IGHAHBNLIJA) == 0x18, "FGMJNACNBMC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(FGMJNACNBMC, CCAHGFIABKE) == 0x20, "FGMJNACNBMC.CCAHGFIABKE offset mismatch");
static_assert(offsetof(FGMJNACNBMC, EEFMDEHLLFI) == 0x28, "FGMJNACNBMC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(FGMJNACNBMC, KDGNDNJBIOE) == 0x30, "FGMJNACNBMC.KDGNDNJBIOE offset mismatch");
UNITYSDK_DIAG_POP
