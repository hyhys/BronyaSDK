#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define LABMDIJAHMG_CTOR_OFFSET UNITYSDK_OFFSET(0xC59EEF0)
#define LABMDIJAHMG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC59EDA0)
#define LABMDIJAHMG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC59EE10)
#define LABMDIJAHMG_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xC59EE70)

namespace offsets {
struct LABMDIJAHMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69006u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJBOIIKBIDO = 0x20u;
    static constexpr ::std::size_t kField_LPEHHMHPCMG = 0x24u;
    static constexpr ::std::size_t kField_ONOPKOLOABG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC59EEF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC59EDA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC59EE10u;
    static constexpr int kSlot_Clear = 7;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xC59EE70u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LABMDIJAHMG_TypeDefinitionIndex = 69006u;
#pragma pack(push, 1)
class LABMDIJAHMG : public ::MLKDDLHNNHH {
public:
    ::System::Int32 LJBOIIKBIDO; // 0x20
    ::System::Int32 LPEHHMHPCMG; // 0x24
    ::System::Int32 ONOPKOLOABG; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC59EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABMDIJAHMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABMDIJAHMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LABMDIJAHMG* (*)(const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC59EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LABMDIJAHMG* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABMDIJAHMG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LABMDIJAHMG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABMDIJAHMG_BPLPBPMEODA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC59EE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABMDIJAHMG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABMDIJAHMG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xC59EE70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LABMDIJAHMG_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LABMDIJAHMG_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LABMDIJAHMG) == 0x30, "LABMDIJAHMG size mismatch");
static_assert(offsetof(LABMDIJAHMG, LJBOIIKBIDO) == 0x20, "LABMDIJAHMG.LJBOIIKBIDO offset mismatch");
static_assert(offsetof(LABMDIJAHMG, LPEHHMHPCMG) == 0x24, "LABMDIJAHMG.LPEHHMHPCMG offset mismatch");
static_assert(offsetof(LABMDIJAHMG, ONOPKOLOABG) == 0x28, "LABMDIJAHMG.ONOPKOLOABG offset mismatch");
UNITYSDK_DIAG_POP
