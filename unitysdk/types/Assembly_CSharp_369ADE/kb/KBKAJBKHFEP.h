#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KBKAJBKHFEP_CTOR_OFFSET UNITYSDK_OFFSET(0xC2787C0)
#define KBKAJBKHFEP_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0xC278230)
#define KBKAJBKHFEP_HPMHPJIJAPB_OFFSET UNITYSDK_OFFSET(0xC278700)

namespace offsets {
struct KBKAJBKHFEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81300u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2787C0u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0xC278230u;
    static constexpr int kSlot_ABHMCPCPPPP = 4;
    static constexpr ::std::uintptr_t kRva_HPMHPJIJAPB = 0xC278700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KBKAJBKHFEP_TypeDefinitionIndex = 81300u;
#pragma pack(push, 1)
class KBKAJBKHFEP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2787C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKAJBKHFEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKAJBKHFEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0xC278230u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKAJBKHFEP_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKAJBKHFEP_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_HPMHPJIJAPB = ::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::LittleGameAbilityTargetSelectorLastAttackerConfig**, const ::MethodInfo*);
    struct Hook_HPMHPJIJAPB { static constexpr ::std::uintptr_t rva = 0xC278700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMHPJIJAPB"; using Fn = Fn_HPMHPJIJAPB; };
    static ::System::Boolean HPMHPJIJAPB(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorLastAttackerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KBKAJBKHFEP_HPMHPJIJAPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::LittleGameAbilityTargetSelectorLastAttackerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KBKAJBKHFEP_HPMHPJIJAPB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KBKAJBKHFEP) == 0x10, "KBKAJBKHFEP size mismatch");
UNITYSDK_DIAG_POP
