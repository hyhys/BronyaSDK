#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAFFGMPNKAD_CTOR_OFFSET UNITYSDK_OFFSET(0xC1F5230)
#define KAFFGMPNKAD_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC1F52B0)
#define KAFFGMPNKAD_BMKAPOLLEPD_OFFSET UNITYSDK_OFFSET(0xC1F5400)

namespace offsets {
struct KAFFGMPNKAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54903u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMJENPHFBAB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1F5230u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC1F52B0u;
    static constexpr int kSlot_Evaluate = 10;
    static constexpr ::std::uintptr_t kRva_BMKAPOLLEPD = 0xC1F5400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAFFGMPNKAD_TypeDefinitionIndex = 54903u;
#pragma pack(push, 1)
class KAFFGMPNKAD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NGFHCJIAOLH* MMJENPHFBAB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EHPBMPFKNFP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1F5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EHPBMPFKNFP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFFGMPNKAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::EHPBMPFKNFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFFGMPNKAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC1F52B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFFGMPNKAD_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFFGMPNKAD_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_BMKAPOLLEPD = ::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesPredicateItemCondition*, const ::MethodInfo*);
    struct Hook_BMKAPOLLEPD { static constexpr ::std::uintptr_t rva = 0xC1F5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKAPOLLEPD"; using Fn = Fn_BMKAPOLLEPD; };
    ::System::Boolean BMKAPOLLEPD(::RPG::GameCore::ChenLingFesPredicateItemCondition* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAFFGMPNKAD_BMKAPOLLEPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ChenLingFesPredicateItemCondition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAFFGMPNKAD_BMKAPOLLEPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAFFGMPNKAD) == 0x30, "KAFFGMPNKAD size mismatch");
static_assert(offsetof(KAFFGMPNKAD, MMJENPHFBAB) == 0x28, "KAFFGMPNKAD.MMJENPHFBAB offset mismatch");
UNITYSDK_DIAG_POP
