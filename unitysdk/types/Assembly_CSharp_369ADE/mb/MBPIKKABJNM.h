#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define MBPIKKABJNM_CTOR_OFFSET UNITYSDK_OFFSET(0xC89A770)
#define MBPIKKABJNM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC89A830)
#define MBPIKKABJNM_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC89A990)
#define MBPIKKABJNM_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC89AA40)
#define MBPIKKABJNM_TICK_OFFSET UNITYSDK_OFFSET(0xC89AB50)
#define MBPIKKABJNM_ACCKNDEHJOO_OFFSET UNITYSDK_OFFSET(0xC89AAA0)
#define MBPIKKABJNM_OKMAEFDNKJL_OFFSET UNITYSDK_OFFSET(0xC89ABD0)

namespace offsets {
struct MBPIKKABJNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55784u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPEKNJDLNCM = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x28u;
    static constexpr ::std::size_t kField_HEAGLNNMMNJ = 0x30u;
    static constexpr ::std::size_t kField_GMBELMLEBHA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC89A770u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC89A830u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC89A990u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC89AA40u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC89AB50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_ACCKNDEHJOO = 0xC89AAA0u;
    static constexpr ::std::uintptr_t kRva_OKMAEFDNKJL = 0xC89ABD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBPIKKABJNM_TypeDefinitionIndex = 55784u;
#pragma pack(push, 1)
class MBPIKKABJNM : public ::GELIALJDFBL {
public:
    ::KFELGAIGHAP* DPEKNJDLNCM; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::RPG::GameCore::WaitStaminaChange* IGHAHBNLIJA; // 0x28
    ::KDJNAAOFMMJ* HEAGLNNMMNJ; // 0x30
    ::System::UInt32 GMBELMLEBHA; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitStaminaChange*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC89A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::WaitStaminaChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPIKKABJNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::WaitStaminaChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPIKKABJNM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC89A830u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPIKKABJNM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPIKKABJNM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC89A990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPIKKABJNM_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPIKKABJNM_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC89AA40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPIKKABJNM_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPIKKABJNM_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC89AB50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPIKKABJNM_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPIKKABJNM_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_ACCKNDEHJOO = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ACCKNDEHJOO { static constexpr ::std::uintptr_t rva = 0xC89AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACCKNDEHJOO"; using Fn = Fn_ACCKNDEHJOO; };
    ::System::UInt32 ACCKNDEHJOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPIKKABJNM_ACCKNDEHJOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPIKKABJNM_ACCKNDEHJOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKMAEFDNKJL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OKMAEFDNKJL { static constexpr ::std::uintptr_t rva = 0xC89ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKMAEFDNKJL"; using Fn = Fn_OKMAEFDNKJL; };
    ::System::Void OKMAEFDNKJL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPIKKABJNM_OKMAEFDNKJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPIKKABJNM_OKMAEFDNKJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBPIKKABJNM) == 0x40, "MBPIKKABJNM size mismatch");
static_assert(offsetof(MBPIKKABJNM, DPEKNJDLNCM) == 0x18, "MBPIKKABJNM.DPEKNJDLNCM offset mismatch");
static_assert(offsetof(MBPIKKABJNM, DDDNLILNMKA) == 0x20, "MBPIKKABJNM.DDDNLILNMKA offset mismatch");
static_assert(offsetof(MBPIKKABJNM, IGHAHBNLIJA) == 0x28, "MBPIKKABJNM.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(MBPIKKABJNM, HEAGLNNMMNJ) == 0x30, "MBPIKKABJNM.HEAGLNNMMNJ offset mismatch");
static_assert(offsetof(MBPIKKABJNM, GMBELMLEBHA) == 0x38, "MBPIKKABJNM.GMBELMLEBHA offset mismatch");
UNITYSDK_DIAG_POP
