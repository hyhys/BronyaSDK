#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BIDKFNCENHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC54DF90)
#define BIDKFNCENHJ_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xC54DFA0)
#define BIDKFNCENHJ_EBLGEPPGOFI_OFFSET UNITYSDK_OFFSET(0xC54E120)
#define BIDKFNCENHJ_LMNJJMBPHJA_OFFSET UNITYSDK_OFFSET(0xC54E290)
#define BIDKFNCENHJ_NDPFLFNHHAM_OFFSET UNITYSDK_OFFSET(0xC54E370)

namespace offsets {
struct BIDKFNCENHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81889u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BJGGFKFAJMA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC54DF90u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xC54DFA0u;
    static constexpr ::std::uintptr_t kRva_EBLGEPPGOFI = 0xC54E120u;
    static constexpr ::std::uintptr_t kRva_LMNJJMBPHJA = 0xC54E290u;
    static constexpr ::std::uintptr_t kRva_NDPFLFNHHAM = 0xC54E370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIDKFNCENHJ_TypeDefinitionIndex = 81889u;
#pragma pack(push, 1)
class BIDKFNCENHJ : public ::Il2CppObject {
public:
    ::HAJDFCHFBGN* BJGGFKFAJMA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC54DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HAJDFCHFBGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDKFNCENHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDKFNCENHJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityPredicateBase*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xC54DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelEntityPredicateBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDKFNCENHJ_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityPredicateBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDKFNCENHJ_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBLGEPPGOFI = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityValueComparePredicate*, const ::MethodInfo*);
    struct Hook_EBLGEPPGOFI { static constexpr ::std::uintptr_t rva = 0xC54E120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBLGEPPGOFI"; using Fn = Fn_EBLGEPPGOFI; };
    ::System::Boolean EBLGEPPGOFI(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelEntityValueComparePredicate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDKFNCENHJ_EBLGEPPGOFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityValueComparePredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDKFNCENHJ_EBLGEPPGOFI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LMNJJMBPHJA = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityAttributeComparePredicate*, const ::MethodInfo*);
    struct Hook_LMNJJMBPHJA { static constexpr ::std::uintptr_t rva = 0xC54E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMNJJMBPHJA"; using Fn = Fn_LMNJJMBPHJA; };
    ::System::Boolean LMNJJMBPHJA(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelEntityAttributeComparePredicate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDKFNCENHJ_LMNJJMBPHJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityAttributeComparePredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDKFNCENHJ_LMNJJMBPHJA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDPFLFNHHAM = ::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityHasAnyEquipmentsPredicate*, const ::MethodInfo*);
    struct Hook_NDPFLFNHHAM { static constexpr ::std::uintptr_t rva = 0xC54E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPFLFNHHAM"; using Fn = Fn_NDPFLFNHHAM; };
    ::System::Boolean NDPFLFNHHAM(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelEntityHasAnyEquipmentsPredicate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIDKFNCENHJ_NDPFLFNHHAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelEntityHasAnyEquipmentsPredicate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIDKFNCENHJ_NDPFLFNHHAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIDKFNCENHJ) == 0x18, "BIDKFNCENHJ size mismatch");
static_assert(offsetof(BIDKFNCENHJ, BJGGFKFAJMA) == 0x10, "BIDKFNCENHJ.BJGGFKFAJMA offset mismatch");
UNITYSDK_DIAG_POP
