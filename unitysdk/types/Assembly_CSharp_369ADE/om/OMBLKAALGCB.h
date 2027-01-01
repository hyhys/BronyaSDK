#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OMBLKAALGCB_CTOR_OFFSET UNITYSDK_OFFSET(0xD01A8C0)
#define OMBLKAALGCB_GETVALUE_OFFSET UNITYSDK_OFFSET(0xD01A650)

namespace offsets {
struct OMBLKAALGCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81317u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD01A8C0u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0xD01A650u;
    static constexpr int kSlot_GetValue = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMBLKAALGCB_TypeDefinitionIndex = 81317u;
#pragma pack(push, 1)
class OMBLKAALGCB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD01A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBLKAALGCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBLKAALGCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValue = ::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0xD01A650u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::RPG::GameCore::FixPoint GetValue(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBLKAALGCB_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBLKAALGCB_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_GetValue(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a3) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMBLKAALGCB) == 0x10, "OMBLKAALGCB size mismatch");
UNITYSDK_DIAG_POP
