#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define FLFEDKBPGOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1728F7C0)
#define FLFEDKBPGOM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1728F690)
#define FLFEDKBPGOM_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x1728F710)
#define FLFEDKBPGOM_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x1728F770)

namespace offsets {
struct FLFEDKBPGOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85545u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEIHJAEIGHK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1728F7C0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1728F690u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0x1728F710u;
    static constexpr int kSlot_OnExecute = 8;
    static constexpr ::std::uintptr_t kRva_OnClear = 0x1728F770u;
    static constexpr int kSlot_OnClear = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLFEDKBPGOM_TypeDefinitionIndex = 85545u;
#pragma pack(push, 1)
class FLFEDKBPGOM : public ::MLKDDLHNNHH {
public:
    ::System::Action* PEIHJAEIGHK; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1728F7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLFEDKBPGOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLFEDKBPGOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FLFEDKBPGOM* (*)(::System::Action*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1728F690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FLFEDKBPGOM* BPLPBPMEODA(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLFEDKBPGOM_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FLFEDKBPGOM* (*)(::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLFEDKBPGOM_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0x1728F710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLFEDKBPGOM_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLFEDKBPGOM_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnClear { static constexpr ::std::uintptr_t rva = 0x1728F770u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnClear"; using Fn = Fn_OnClear; };
    ::System::Void OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLFEDKBPGOM_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLFEDKBPGOM_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLFEDKBPGOM) == 0x28, "FLFEDKBPGOM size mismatch");
static_assert(offsetof(FLFEDKBPGOM, PEIHJAEIGHK) == 0x20, "FLFEDKBPGOM.PEIHJAEIGHK offset mismatch");
UNITYSDK_DIAG_POP
