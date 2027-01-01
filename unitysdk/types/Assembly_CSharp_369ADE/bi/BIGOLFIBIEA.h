#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BIGOLFIBIEA_CTOR_OFFSET UNITYSDK_OFFSET(0xC552890)
#define BIGOLFIBIEA_GETVALUE_OFFSET UNITYSDK_OFFSET(0xC5522A0)
#define BIGOLFIBIEA_LCCPPENAFPJ_OFFSET UNITYSDK_OFFSET(0xC552590)
#define BIGOLFIBIEA_NNNBMNFGKFD_OFFSET UNITYSDK_OFFSET(0xC552650)
#define BIGOLFIBIEA_CFDHEJGHCGK_OFFSET UNITYSDK_OFFSET(0xC552780)

namespace offsets {
struct BIGOLFIBIEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81316u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC552890u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0xC5522A0u;
    static constexpr int kSlot_GetValue = 4;
    static constexpr ::std::uintptr_t kRva_LCCPPENAFPJ = 0xC552590u;
    static constexpr ::std::uintptr_t kRva_NNNBMNFGKFD = 0xC552650u;
    static constexpr ::std::uintptr_t kRva_CFDHEJGHCGK = 0xC552780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIGOLFIBIEA_TypeDefinitionIndex = 81316u;
#pragma pack(push, 1)
class BIGOLFIBIEA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC552890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGOLFIBIEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGOLFIBIEA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValue = ::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0xC5522A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::RPG::GameCore::FixPoint GetValue(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGOLFIBIEA_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGOLFIBIEA_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_GetValue(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a3) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_LCCPPENAFPJ = ::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig**, const ::MethodInfo*);
    struct Hook_LCCPPENAFPJ { static constexpr ::std::uintptr_t rva = 0xC552590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCCPPENAFPJ"; using Fn = Fn_LCCPPENAFPJ; };
    static ::System::Boolean LCCPPENAFPJ(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a1, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGOLFIBIEA_LCCPPENAFPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, ::RPG::GameCore::LittleGameAbilityValueGetterCalculateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGOLFIBIEA_LCCPPENAFPJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NNNBMNFGKFD = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::LittleGameValueCalculateType, const ::MethodInfo*);
    struct Hook_NNNBMNFGKFD { static constexpr ::std::uintptr_t rva = 0xC552650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNNBMNFGKFD"; using Fn = Fn_NNNBMNFGKFD; };
    static ::RPG::GameCore::FixPoint NNNBMNFGKFD(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::LittleGameValueCalculateType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGOLFIBIEA_NNNBMNFGKFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::LittleGameValueCalculateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGOLFIBIEA_NNNBMNFGKFD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CFDHEJGHCGK = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CFDHEJGHCGK { static constexpr ::std::uintptr_t rva = 0xC552780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDHEJGHCGK"; using Fn = Fn_CFDHEJGHCGK; };
    static ::RPG::GameCore::FixPoint CFDHEJGHCGK(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIGOLFIBIEA_CFDHEJGHCGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIGOLFIBIEA_CFDHEJGHCGK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIGOLFIBIEA) == 0x10, "BIGOLFIBIEA size mismatch");
UNITYSDK_DIAG_POP
