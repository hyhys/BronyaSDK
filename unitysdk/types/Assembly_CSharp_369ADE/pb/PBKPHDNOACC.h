#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define PBKPHDNOACC_CTOR_OFFSET UNITYSDK_OFFSET(0xD105D60)
#define PBKPHDNOACC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD105D70)
#define PBKPHDNOACC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xD105DC0)
#define PBKPHDNOACC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD105E10)
#define PBKPHDNOACC_TICK_OFFSET UNITYSDK_OFFSET(0xD105E60)
#define PBKPHDNOACC_JBABKCIMGLP_OFFSET UNITYSDK_OFFSET(0xD105F10)

namespace offsets {
struct PBKPHDNOACC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61251u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCAHGFIABKE = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_OAMIIFMFEIE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD105D60u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD105D70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xD105DC0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD105E10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD105E60u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_JBABKCIMGLP = 0xD105F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBKPHDNOACC_TypeDefinitionIndex = 61251u;
#pragma pack(push, 1)
class PBKPHDNOACC : public ::GELIALJDFBL {
public:
    ::RPG::Client::Prop::V470CurveMovePuzzle* CCAHGFIABKE; // 0x18
    ::RPG::GameCore::TaskContext* EEFMDEHLLFI; // 0x20
    ::BFJNCOLIEMM* IGHAHBNLIJA; // 0x28
    ::System::Boolean OAMIIFMFEIE; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BFJNCOLIEMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD105D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::BFJNCOLIEMM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBKPHDNOACC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::BFJNCOLIEMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBKPHDNOACC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD105D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBKPHDNOACC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBKPHDNOACC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xD105DC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBKPHDNOACC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBKPHDNOACC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD105E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBKPHDNOACC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBKPHDNOACC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD105E60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBKPHDNOACC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBKPHDNOACC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JBABKCIMGLP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JBABKCIMGLP { static constexpr ::std::uintptr_t rva = 0xD105F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBABKCIMGLP"; using Fn = Fn_JBABKCIMGLP; };
    ::System::Boolean JBABKCIMGLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBKPHDNOACC_JBABKCIMGLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBKPHDNOACC_JBABKCIMGLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBKPHDNOACC) == 0x38, "PBKPHDNOACC size mismatch");
static_assert(offsetof(PBKPHDNOACC, CCAHGFIABKE) == 0x18, "PBKPHDNOACC.CCAHGFIABKE offset mismatch");
static_assert(offsetof(PBKPHDNOACC, EEFMDEHLLFI) == 0x20, "PBKPHDNOACC.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(PBKPHDNOACC, IGHAHBNLIJA) == 0x28, "PBKPHDNOACC.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(PBKPHDNOACC, OAMIIFMFEIE) == 0x30, "PBKPHDNOACC.OAMIIFMFEIE offset mismatch");
UNITYSDK_DIAG_POP
