#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define IJJFCPMHOMC_CTOR_OFFSET UNITYSDK_OFFSET(0xBE07E10)
#define IJJFCPMHOMC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE07EA0)
#define IJJFCPMHOMC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBE08010)
#define IJJFCPMHOMC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xBE08190)
#define IJJFCPMHOMC_TICK_OFFSET UNITYSDK_OFFSET(0xBE08220)
#define IJJFCPMHOMC_OPNGBLFCJGN_OFFSET UNITYSDK_OFFSET(0xBE08390)
#define IJJFCPMHOMC_OMBEONEKKFH_OFFSET UNITYSDK_OFFSET(0xBE082A0)
#define IJJFCPMHOMC_ILEMLGEGLCC_OFFSET UNITYSDK_OFFSET(0xBE08670)

namespace offsets {
struct IJJFCPMHOMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54753u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFOFDNOJILO = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_PNMJOFIDEDI = 0x28u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x30u;
    static constexpr ::std::size_t kField_GAAOODNCNEJ = 0x38u;
    static constexpr ::std::size_t kField_HNKGHLKPALC = 0x3Cu;
    static constexpr ::std::size_t kField_ANEENHPKAIM = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE07E10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBE07EA0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBE08010u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xBE08190u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xBE08220u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OPNGBLFCJGN = 0xBE08390u;
    static constexpr ::std::uintptr_t kRva_OMBEONEKKFH = 0xBE082A0u;
    static constexpr ::std::uintptr_t kRva_ILEMLGEGLCC = 0xBE08670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJJFCPMHOMC_TypeDefinitionIndex = 54753u;
#pragma pack(push, 1)
class IJJFCPMHOMC : public ::GELIALJDFBL {
public:
    ::System::String* KFOFDNOJILO; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* PNMJOFIDEDI; // 0x28
    ::RPG::GameCore::AvdMonitorPlayerRun* OFKGLJOAMLD; // 0x30
    ::System::Single GAAOODNCNEJ; // 0x38
    ::System::Boolean HNKGHLKPALC; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 ANEENHPKAIM; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AvdMonitorPlayerRun*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE07E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AvdMonitorPlayerRun* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJFCPMHOMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AvdMonitorPlayerRun*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJFCPMHOMC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBE07EA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJFCPMHOMC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJFCPMHOMC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBE08010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJFCPMHOMC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJFCPMHOMC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xBE08190u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJFCPMHOMC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJFCPMHOMC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xBE08220u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJFCPMHOMC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJFCPMHOMC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OPNGBLFCJGN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OPNGBLFCJGN { static constexpr ::std::uintptr_t rva = 0xBE08390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPNGBLFCJGN"; using Fn = Fn_OPNGBLFCJGN; };
    ::System::Void OPNGBLFCJGN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJFCPMHOMC_OPNGBLFCJGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJFCPMHOMC_OPNGBLFCJGN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMBEONEKKFH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OMBEONEKKFH { static constexpr ::std::uintptr_t rva = 0xBE082A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMBEONEKKFH"; using Fn = Fn_OMBEONEKKFH; };
    ::System::Void OMBEONEKKFH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJFCPMHOMC_OMBEONEKKFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJFCPMHOMC_OMBEONEKKFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILEMLGEGLCC = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_ILEMLGEGLCC { static constexpr ::std::uintptr_t rva = 0xBE08670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILEMLGEGLCC"; using Fn = Fn_ILEMLGEGLCC; };
    ::System::Void ILEMLGEGLCC(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJFCPMHOMC_ILEMLGEGLCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJFCPMHOMC_ILEMLGEGLCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJJFCPMHOMC) == 0x48, "IJJFCPMHOMC size mismatch");
static_assert(offsetof(IJJFCPMHOMC, KFOFDNOJILO) == 0x18, "IJJFCPMHOMC.KFOFDNOJILO offset mismatch");
static_assert(offsetof(IJJFCPMHOMC, DDDNLILNMKA) == 0x20, "IJJFCPMHOMC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(IJJFCPMHOMC, PNMJOFIDEDI) == 0x28, "IJJFCPMHOMC.PNMJOFIDEDI offset mismatch");
static_assert(offsetof(IJJFCPMHOMC, OFKGLJOAMLD) == 0x30, "IJJFCPMHOMC.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(IJJFCPMHOMC, GAAOODNCNEJ) == 0x38, "IJJFCPMHOMC.GAAOODNCNEJ offset mismatch");
static_assert(offsetof(IJJFCPMHOMC, HNKGHLKPALC) == 0x3C, "IJJFCPMHOMC.HNKGHLKPALC offset mismatch");
static_assert(offsetof(IJJFCPMHOMC, ANEENHPKAIM) == 0x40, "IJJFCPMHOMC.ANEENHPKAIM offset mismatch");
UNITYSDK_DIAG_POP
