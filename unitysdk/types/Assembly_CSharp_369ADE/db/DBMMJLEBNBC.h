#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBMMJLEBNBC_CTOR_OFFSET UNITYSDK_OFFSET(0xF84D310)
#define DBMMJLEBNBC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF84C900)
#define DBMMJLEBNBC_CLEAR_OFFSET UNITYSDK_OFFSET(0xF84CAE0)
#define DBMMJLEBNBC_ONKCKJCFIDG_OFFSET UNITYSDK_OFFSET(0xF84CCE0)
#define DBMMJLEBNBC_BPKJLFNHJOH_OFFSET UNITYSDK_OFFSET(0xF84CEF0)
#define DBMMJLEBNBC_NENOOIMIMDA_OFFSET UNITYSDK_OFFSET(0xF84D100)

namespace offsets {
struct DBMMJLEBNBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56275u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEGHMIMBOOP = 0x10u;
    static constexpr ::std::size_t kField_DCFCFCAOJFN = 0x18u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x20u;
    static constexpr ::std::size_t kField_KFHEBANPEOH = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF84D310u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF84C900u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF84CAE0u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_ONKCKJCFIDG = 0xF84CCE0u;
    static constexpr int kSlot_ONKCKJCFIDG = 4;
    static constexpr ::std::uintptr_t kRva_BPKJLFNHJOH = 0xF84CEF0u;
    static constexpr int kSlot_BPKJLFNHJOH = 5;
    static constexpr ::std::uintptr_t kRva_NENOOIMIMDA = 0xF84D100u;
    static constexpr int kSlot_NENOOIMIMDA = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBMMJLEBNBC_TypeDefinitionIndex = 56275u;
#pragma pack(push, 1)
class DBMMJLEBNBC : public ::Il2CppObject {
public:
    ::KFELGAIGHAP* DEGHMIMBOOP; // 0x10
    ::KFELGAIGHAP* DCFCFCAOJFN; // 0x18
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x20
    ::KFELGAIGHAP* KFHEBANPEOH; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF84D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMMJLEBNBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMMJLEBNBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::DBMMJLEBNBC* (*)(::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF84C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::DBMMJLEBNBC* BPLPBPMEODA(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a3, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMMJLEBNBC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBMMJLEBNBC* (*)(::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMMJLEBNBC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF84CAE0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMMJLEBNBC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMMJLEBNBC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ONKCKJCFIDG = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ONKCKJCFIDG { static constexpr ::std::uintptr_t rva = 0xF84CCE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ONKCKJCFIDG"; using Fn = Fn_ONKCKJCFIDG; };
    ::System::Void ONKCKJCFIDG(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMMJLEBNBC_ONKCKJCFIDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMMJLEBNBC_ONKCKJCFIDG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ONKCKJCFIDG(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BPKJLFNHJOH = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_BPKJLFNHJOH { static constexpr ::std::uintptr_t rva = 0xF84CEF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BPKJLFNHJOH"; using Fn = Fn_BPKJLFNHJOH; };
    ::System::Void BPKJLFNHJOH(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMMJLEBNBC_BPKJLFNHJOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMMJLEBNBC_BPKJLFNHJOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BPKJLFNHJOH(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NENOOIMIMDA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NENOOIMIMDA { static constexpr ::std::uintptr_t rva = 0xF84D100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NENOOIMIMDA"; using Fn = Fn_NENOOIMIMDA; };
    ::System::Void NENOOIMIMDA(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBMMJLEBNBC_NENOOIMIMDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBMMJLEBNBC_NENOOIMIMDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NENOOIMIMDA(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBMMJLEBNBC) == 0x30, "DBMMJLEBNBC size mismatch");
static_assert(offsetof(DBMMJLEBNBC, DEGHMIMBOOP) == 0x10, "DBMMJLEBNBC.DEGHMIMBOOP offset mismatch");
static_assert(offsetof(DBMMJLEBNBC, DCFCFCAOJFN) == 0x18, "DBMMJLEBNBC.DCFCFCAOJFN offset mismatch");
static_assert(offsetof(DBMMJLEBNBC, DDDNLILNMKA) == 0x20, "DBMMJLEBNBC.DDDNLILNMKA offset mismatch");
static_assert(offsetof(DBMMJLEBNBC, KFHEBANPEOH) == 0x28, "DBMMJLEBNBC.KFHEBANPEOH offset mismatch");
UNITYSDK_DIAG_POP
