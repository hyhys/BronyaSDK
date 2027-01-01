#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DOIAIHDGAOA_CTOR_OFFSET UNITYSDK_OFFSET(0x13E9A210)
#define DOIAIHDGAOA_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x13E9A2E0)
#define DOIAIHDGAOA_TICK_OFFSET UNITYSDK_OFFSET(0x13E9A930)
#define DOIAIHDGAOA_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x13E9AAE0)
#define DOIAIHDGAOA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E9AC10)
#define DOIAIHDGAOA_MNLDAIICBCH_OFFSET UNITYSDK_OFFSET(0x13E9A710)
#define DOIAIHDGAOA_LICHGENMJJD_OFFSET UNITYSDK_OFFSET(0x13E9A4F0)

namespace offsets {
struct DOIAIHDGAOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54439u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGGDECHCNMB = 0x28u;
    static constexpr ::std::size_t kField_ACNMOFNKENN = 0x30u;
    static constexpr ::std::size_t kField_LLHKOFLJFCH = 0x38u;
    static constexpr ::std::size_t kField_HGADLLFKANC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E9A210u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x13E9A2E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x13E9A930u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x13E9AAE0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E9AC10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MNLDAIICBCH = 0x13E9A710u;
    static constexpr ::std::uintptr_t kRva_LICHGENMJJD = 0x13E9A4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOIAIHDGAOA_TypeDefinitionIndex = 54439u;
#pragma pack(push, 1)
class DOIAIHDGAOA : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppArray<::GELIALJDFBL*>* GGGDECHCNMB; // 0x28
    ::Il2CppArray<::GELIALJDFBL*>* ACNMOFNKENN; // 0x30
    ::GELIALJDFBL* LLHKOFLJFCH; // 0x38
    ::Il2CppArray<::GELIALJDFBL*>* HGADLLFKANC; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_Predicate_Behaviour*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E9A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Main_Predicate_Behaviour* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIAIHDGAOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Main_Predicate_Behaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIAIHDGAOA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x13E9A2E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIAIHDGAOA_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIAIHDGAOA_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x13E9A930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIAIHDGAOA_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIAIHDGAOA_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x13E9AAE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIAIHDGAOA_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIAIHDGAOA_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E9AC10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIAIHDGAOA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIAIHDGAOA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MNLDAIICBCH = ::Il2CppArray<::GELIALJDFBL*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MNLDAIICBCH { static constexpr ::std::uintptr_t rva = 0x13E9A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNLDAIICBCH"; using Fn = Fn_MNLDAIICBCH; };
    ::Il2CppArray<::GELIALJDFBL*>* MNLDAIICBCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIAIHDGAOA_MNLDAIICBCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GELIALJDFBL*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIAIHDGAOA_MNLDAIICBCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LICHGENMJJD = ::Il2CppArray<::GELIALJDFBL*>* (*)(void*, const ::MethodInfo*);
    struct Hook_LICHGENMJJD { static constexpr ::std::uintptr_t rva = 0x13E9A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LICHGENMJJD"; using Fn = Fn_LICHGENMJJD; };
    ::Il2CppArray<::GELIALJDFBL*>* LICHGENMJJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOIAIHDGAOA_LICHGENMJJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GELIALJDFBL*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOIAIHDGAOA_LICHGENMJJD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOIAIHDGAOA) == 0x48, "DOIAIHDGAOA size mismatch");
static_assert(offsetof(DOIAIHDGAOA, GGGDECHCNMB) == 0x28, "DOIAIHDGAOA.GGGDECHCNMB offset mismatch");
static_assert(offsetof(DOIAIHDGAOA, ACNMOFNKENN) == 0x30, "DOIAIHDGAOA.ACNMOFNKENN offset mismatch");
static_assert(offsetof(DOIAIHDGAOA, LLHKOFLJFCH) == 0x38, "DOIAIHDGAOA.LLHKOFLJFCH offset mismatch");
static_assert(offsetof(DOIAIHDGAOA, HGADLLFKANC) == 0x40, "DOIAIHDGAOA.HGADLLFKANC offset mismatch");
UNITYSDK_DIAG_POP
