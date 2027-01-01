#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GNCADNFEHAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1759D6B0)
#define GNCADNFEHAC_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1759D560)
#define GNCADNFEHAC_FIJOLNFHKAL_OFFSET UNITYSDK_OFFSET(0x1759D5F0)

namespace offsets {
struct GNCADNFEHAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81310u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1759D6B0u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1759D560u;
    static constexpr int kSlot_GetValue = 4;
    static constexpr ::std::uintptr_t kRva_FIJOLNFHKAL = 0x1759D5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNCADNFEHAC_TypeDefinitionIndex = 81310u;
#pragma pack(push, 1)
class GNCADNFEHAC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1759D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCADNFEHAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCADNFEHAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValue = ::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1759D560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::RPG::GameCore::FixPoint GetValue(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCADNFEHAC_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCADNFEHAC_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_GetValue(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a3) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_FIJOLNFHKAL = ::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, ::RPG::GameCore::LittleGameAbilityValueGetterConstantConfig**, const ::MethodInfo*);
    struct Hook_FIJOLNFHKAL { static constexpr ::std::uintptr_t rva = 0x1759D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIJOLNFHKAL"; using Fn = Fn_FIJOLNFHKAL; };
    static ::System::Boolean FIJOLNFHKAL(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a1, ::RPG::GameCore::LittleGameAbilityValueGetterConstantConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNCADNFEHAC_FIJOLNFHKAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, ::RPG::GameCore::LittleGameAbilityValueGetterConstantConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNCADNFEHAC_FIJOLNFHKAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNCADNFEHAC) == 0x10, "GNCADNFEHAC size mismatch");
UNITYSDK_DIAG_POP
