#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GFMAAPMEBIC_CTOR_OFFSET UNITYSDK_OFFSET(0x17488A60)
#define GFMAAPMEBIC_GETVALUE_OFFSET UNITYSDK_OFFSET(0x17488850)

namespace offsets {
struct GFMAAPMEBIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81313u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17488A60u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x17488850u;
    static constexpr int kSlot_GetValue = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFMAAPMEBIC_TypeDefinitionIndex = 81313u;
#pragma pack(push, 1)
class GFMAAPMEBIC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17488A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMAAPMEBIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMAAPMEBIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetValue = ::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x17488850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::RPG::GameCore::FixPoint GetValue(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFMAAPMEBIC_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::IOGNBKGNPFD*, ::Entitas::IEntity*, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFMAAPMEBIC_GETVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_GetValue(::IOGNBKGNPFD* a1, ::Entitas::IEntity* a2, ::RPG::GameCore::BaseLittleGameAbilityValueGetterConfig* a3) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFMAAPMEBIC) == 0x10, "GFMAAPMEBIC size mismatch");
UNITYSDK_DIAG_POP
