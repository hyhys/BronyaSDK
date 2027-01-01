#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFBJFJIPJBB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA08F0)
#define AFBJFJIPJBB_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0xDAA0490)
#define AFBJFJIPJBB_NJONDNEFDDC_OFFSET UNITYSDK_OFFSET(0xDAA0530)
#define AFBJFJIPJBB_LNOBGCGFNNE_OFFSET UNITYSDK_OFFSET(0xDAA05F0)

namespace offsets {
struct AFBJFJIPJBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81299u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAA08F0u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0xDAA0490u;
    static constexpr int kSlot_ABHMCPCPPPP = 4;
    static constexpr ::std::uintptr_t kRva_NJONDNEFDDC = 0xDAA0530u;
    static constexpr ::std::uintptr_t kRva_LNOBGCGFNNE = 0xDAA05F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFBJFJIPJBB_TypeDefinitionIndex = 81299u;
#pragma pack(push, 1)
class AFBJFJIPJBB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAA08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBJFJIPJBB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBJFJIPJBB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0xDAA0490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBJFJIPJBB_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBJFJIPJBB_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_NJONDNEFDDC = ::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::LittleGameAbilityTargetSelectorIntersectConfig**, const ::MethodInfo*);
    struct Hook_NJONDNEFDDC { static constexpr ::std::uintptr_t rva = 0xDAA0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJONDNEFDDC"; using Fn = Fn_NJONDNEFDDC; };
    static ::System::Boolean NJONDNEFDDC(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorIntersectConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBJFJIPJBB_NJONDNEFDDC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::LittleGameAbilityTargetSelectorIntersectConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBJFJIPJBB_NJONDNEFDDC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LNOBGCGFNNE = ::Il2CppObject* (*)(::IOGNBKGNPFD*, ::RPG::GameCore::LittleGameAbilityTargetSelectorIntersectConfig*, const ::MethodInfo*);
    struct Hook_LNOBGCGFNNE { static constexpr ::std::uintptr_t rva = 0xDAA05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNOBGCGFNNE"; using Fn = Fn_LNOBGCGFNNE; };
    static ::Il2CppObject* LNOBGCGFNNE(::IOGNBKGNPFD* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorIntersectConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFBJFJIPJBB_LNOBGCGFNNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::IOGNBKGNPFD*, ::RPG::GameCore::LittleGameAbilityTargetSelectorIntersectConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFBJFJIPJBB_LNOBGCGFNNE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFBJFJIPJBB) == 0x10, "AFBJFJIPJBB size mismatch");
UNITYSDK_DIAG_POP
