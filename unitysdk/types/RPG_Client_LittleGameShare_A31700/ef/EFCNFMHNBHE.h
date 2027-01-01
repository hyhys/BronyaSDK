#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFCNFMHNBHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C09F0)
#define EFCNFMHNBHE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E5C0960)
#define EFCNFMHNBHE_ISMATCHIMPL_OFFSET UNITYSDK_OFFSET(0x1E5C0A10)

namespace offsets {
struct EFCNFMHNBHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39006u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMDHPABCOAB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5C09F0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E5C0960u;
    static constexpr ::std::uintptr_t kRva_IsMatchImpl = 0x1E5C0A10u;
    static constexpr int kSlot_IsMatchImpl = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFCNFMHNBHE_TypeDefinitionIndex = 39006u;
#pragma pack(push, 1)
class EFCNFMHNBHE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x10];
    ::LMIOHCMPBJB* LMDHPABCOAB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5C09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCNFMHNBHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCNFMHNBHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::EFCNFMHNBHE* (*)(::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E5C0960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::EFCNFMHNBHE* BPLPBPMEODA(::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCNFMHNBHE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFCNFMHNBHE* (*)(::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCNFMHNBHE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsMatchImpl = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_IsMatchImpl { static constexpr ::std::uintptr_t rva = 0x1E5C0A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsMatchImpl"; using Fn = Fn_IsMatchImpl; };
    ::System::Boolean IsMatchImpl(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFCNFMHNBHE_ISMATCHIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFCNFMHNBHE_ISMATCHIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsMatchImpl(::IFBFJDCECML* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFCNFMHNBHE) == 0x28, "EFCNFMHNBHE size mismatch");
static_assert(offsetof(EFCNFMHNBHE, LMDHPABCOAB) == 0x20, "EFCNFMHNBHE.LMDHPABCOAB offset mismatch");
UNITYSDK_DIAG_POP
