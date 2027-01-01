#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"

#define CKDKNMNJLBC_CTOR_OFFSET UNITYSDK_OFFSET(0xEA9E050)
#define CKDKNMNJLBC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEA9E060)
#define CKDKNMNJLBC_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xEA9E0A0)
#define CKDKNMNJLBC_HPEBIALGDKG_OFFSET UNITYSDK_OFFSET(0xEA9F4B0)
#define CKDKNMNJLBC_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xEA9F600)
#define CKDKNMNJLBC_TICK_OFFSET UNITYSDK_OFFSET(0xEA9F650)
#define CKDKNMNJLBC_MDLNPMMHOJI_OFFSET UNITYSDK_OFFSET(0xEA9F540)
#define CKDKNMNJLBC_LJLDFLFOOHP_OFFSET UNITYSDK_OFFSET(0xEA9F5A0)

namespace offsets {
struct CKDKNMNJLBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57862u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA9E050u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEA9E060u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xEA9E0A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HPEBIALGDKG = 0xEA9F4B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xEA9F600u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEA9F650u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_MDLNPMMHOJI = 0xEA9F540u;
    static constexpr ::std::uintptr_t kRva_LJLDFLFOOHP = 0xEA9F5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKDKNMNJLBC_TypeDefinitionIndex = 57862u;
#pragma pack(push, 1)
class CKDKNMNJLBC : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::RPG::GameCore::SetMonsterEnergyBarState* OFKGLJOAMLD; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetMonsterEnergyBarState*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA9E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetMonsterEnergyBarState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKDKNMNJLBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetMonsterEnergyBarState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKDKNMNJLBC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEA9E060u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKDKNMNJLBC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKDKNMNJLBC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xEA9E0A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKDKNMNJLBC_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKDKNMNJLBC_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HPEBIALGDKG = ::Il2CppObject* (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_HPEBIALGDKG { static constexpr ::std::uintptr_t rva = 0xEA9F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPEBIALGDKG"; using Fn = Fn_HPEBIALGDKG; };
    ::Il2CppObject* HPEBIALGDKG(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKDKNMNJLBC_HPEBIALGDKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKDKNMNJLBC_HPEBIALGDKG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xEA9F600u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKDKNMNJLBC_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKDKNMNJLBC_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEA9F650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKDKNMNJLBC_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKDKNMNJLBC_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_MDLNPMMHOJI = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*);
    struct Hook_MDLNPMMHOJI { static constexpr ::std::uintptr_t rva = 0xEA9F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLNPMMHOJI"; using Fn = Fn_MDLNPMMHOJI; };
    ::Il2CppObject* MDLNPMMHOJI(::RPG::GameCore::BoolEx a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKDKNMNJLBC_MDLNPMMHOJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BoolEx, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKDKNMNJLBC_MDLNPMMHOJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJLDFLFOOHP = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LJLDFLFOOHP { static constexpr ::std::uintptr_t rva = 0xEA9F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJLDFLFOOHP"; using Fn = Fn_LJLDFLFOOHP; };
    ::Il2CppObject* LJLDFLFOOHP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKDKNMNJLBC_LJLDFLFOOHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKDKNMNJLBC_LJLDFLFOOHP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKDKNMNJLBC) == 0x28, "CKDKNMNJLBC size mismatch");
static_assert(offsetof(CKDKNMNJLBC, DDDNLILNMKA) == 0x18, "CKDKNMNJLBC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(CKDKNMNJLBC, OFKGLJOAMLD) == 0x20, "CKDKNMNJLBC.OFKGLJOAMLD offset mismatch");
UNITYSDK_DIAG_POP
