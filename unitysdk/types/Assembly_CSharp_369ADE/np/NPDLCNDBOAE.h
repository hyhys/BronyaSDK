#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPDLCNDBOAE_CTOR_OFFSET UNITYSDK_OFFSET(0xCDAA040)
#define NPDLCNDBOAE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xCDAA240)

namespace offsets {
struct NPDLCNDBOAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56963u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GHBNDDNICLA = 0x28u;
    static constexpr ::std::size_t kField_NHBCLNHKCHA = 0x30u;
    static constexpr ::std::size_t kField_APAKIPKCAOA = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDAA040u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xCDAA240u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPDLCNDBOAE_TypeDefinitionIndex = 56963u;
#pragma pack(push, 1)
class NPDLCNDBOAE : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppArray<::RPG::GameCore::StringHash>* GHBNDDNICLA; // 0x28
    ::Il2CppArray<::RPG::GameCore::AbilityProperty>* NHBCLNHKCHA; // 0x30
    ::Il2CppArray<::RPG::GameCore::TurnBasedModifierEvent>* APAKIPKCAOA; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsInModifierCallback*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDAA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByIsInModifierCallback* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPDLCNDBOAE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByIsInModifierCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPDLCNDBOAE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xCDAA240u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPDLCNDBOAE_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPDLCNDBOAE_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPDLCNDBOAE) == 0x40, "NPDLCNDBOAE size mismatch");
static_assert(offsetof(NPDLCNDBOAE, GHBNDDNICLA) == 0x28, "NPDLCNDBOAE.GHBNDDNICLA offset mismatch");
static_assert(offsetof(NPDLCNDBOAE, NHBCLNHKCHA) == 0x30, "NPDLCNDBOAE.NHBCLNHKCHA offset mismatch");
static_assert(offsetof(NPDLCNDBOAE, APAKIPKCAOA) == 0x38, "NPDLCNDBOAE.APAKIPKCAOA offset mismatch");
UNITYSDK_DIAG_POP
