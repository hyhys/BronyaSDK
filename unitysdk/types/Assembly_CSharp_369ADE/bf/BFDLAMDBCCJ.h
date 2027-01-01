#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BFDLAMDBCCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBF0B830)
#define BFDLAMDBCCJ_GETVALUE_OFFSET UNITYSDK_OFFSET(0xBF0B250)
#define BFDLAMDBCCJ_LFOLHIFMLEN_OFFSET UNITYSDK_OFFSET(0xBF0B5B0)
#define BFDLAMDBCCJ_GJNKFBEGBNF_OFFSET UNITYSDK_OFFSET(0xBF0B670)

namespace offsets {
struct BFDLAMDBCCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81311u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF0B830u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0xBF0B250u;
    static constexpr int kSlot_GetValue = 4;
    static constexpr ::std::uintptr_t kRva_LFOLHIFMLEN = 0xBF0B5B0u;
    static constexpr ::std::uintptr_t kRva_GJNKFBEGBNF = 0xBF0B670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFDLAMDBCCJ_TypeDefinitionIndex = 81311u;
#pragma pack(push, 1)
class BFDLAMDBCCJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF0B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDLAMDBCCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDLAMDBCCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValue = ::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0xBF0B250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::RPG::GameCore::FixPoint GetValue(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDLAMDBCCJ_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDLAMDBCCJ_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_GetValue(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a3) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_LFOLHIFMLEN = ::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, ::RPG::GameCore::LittleGameAbilityValueGetterAttributeConfig**, const ::MethodInfo*);
    struct Hook_LFOLHIFMLEN { static constexpr ::std::uintptr_t rva = 0xBF0B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOLHIFMLEN"; using Fn = Fn_LFOLHIFMLEN; };
    static ::System::Boolean LFOLHIFMLEN(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a1, ::RPG::GameCore::LittleGameAbilityValueGetterAttributeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDLAMDBCCJ_LFOLHIFMLEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, ::RPG::GameCore::LittleGameAbilityValueGetterAttributeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDLAMDBCCJ_LFOLHIFMLEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GJNKFBEGBNF = ::System::Boolean (*)(::Entitas::IEntity*, ::RPG::GameCore::LittleGameAbilityAttributeType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_GJNKFBEGBNF { static constexpr ::std::uintptr_t rva = 0xBF0B670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNKFBEGBNF"; using Fn = Fn_GJNKFBEGBNF; };
    static ::System::Boolean GJNKFBEGBNF(::Entitas::IEntity* a1, ::RPG::GameCore::LittleGameAbilityAttributeType a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFDLAMDBCCJ_GJNKFBEGBNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Entitas::IEntity*, ::RPG::GameCore::LittleGameAbilityAttributeType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFDLAMDBCCJ_GJNKFBEGBNF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFDLAMDBCCJ) == 0x10, "BFDLAMDBCCJ size mismatch");
UNITYSDK_DIAG_POP
