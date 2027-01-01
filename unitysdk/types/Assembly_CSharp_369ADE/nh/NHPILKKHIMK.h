#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHPILKKHIMK_CTOR_OFFSET UNITYSDK_OFFSET(0xCC676E0)
#define NHPILKKHIMK_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0xCC66FE0)
#define NHPILKKHIMK_PAAKFGJAJKB_OFFSET UNITYSDK_OFFSET(0xCC67200)
#define NHPILKKHIMK_DGDMIJLFJAJ_OFFSET UNITYSDK_OFFSET(0xCC672C0)
#define NHPILKKHIMK_LKJHOMENINA_OFFSET UNITYSDK_OFFSET(0xCC67450)
#define NHPILKKHIMK_NNEDEODMNEN_OFFSET UNITYSDK_OFFSET(0xCC67360)
#define NHPILKKHIMK_NOJFKNJHIFD_OFFSET UNITYSDK_OFFSET(0xCC675F0)

namespace offsets {
struct NHPILKKHIMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81298u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC676E0u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0xCC66FE0u;
    static constexpr int kSlot_ABHMCPCPPPP = 4;
    static constexpr ::std::uintptr_t kRva_PAAKFGJAJKB = 0xCC67200u;
    static constexpr ::std::uintptr_t kRva_DGDMIJLFJAJ = 0xCC672C0u;
    static constexpr ::std::uintptr_t kRva_LKJHOMENINA = 0xCC67450u;
    static constexpr ::std::uintptr_t kRva_NNEDEODMNEN = 0xCC67360u;
    static constexpr ::std::uintptr_t kRva_NOJFKNJHIFD = 0xCC675F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHPILKKHIMK_TypeDefinitionIndex = 81298u;
#pragma pack(push, 1)
class NHPILKKHIMK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC676E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPILKKHIMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPILKKHIMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0xCC66FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPILKKHIMK_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPILKKHIMK_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_PAAKFGJAJKB = ::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig**, const ::MethodInfo*);
    struct Hook_PAAKFGJAJKB { static constexpr ::std::uintptr_t rva = 0xCC67200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAAKFGJAJKB"; using Fn = Fn_PAAKFGJAJKB; };
    static ::System::Boolean PAAKFGJAJKB(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPILKKHIMK_PAAKFGJAJKB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPILKKHIMK_PAAKFGJAJKB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DGDMIJLFJAJ = ::System::Boolean (*)(::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig**, const ::MethodInfo*);
    struct Hook_DGDMIJLFJAJ { static constexpr ::std::uintptr_t rva = 0xCC672C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDMIJLFJAJ"; using Fn = Fn_DGDMIJLFJAJ; };
    static ::System::Boolean DGDMIJLFJAJ(::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPILKKHIMK_DGDMIJLFJAJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPILKKHIMK_DGDMIJLFJAJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LKJHOMENINA = ::System::Void (*)(::IOGNBKGNPFD*, ::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LKJHOMENINA { static constexpr ::std::uintptr_t rva = 0xCC67450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKJHOMENINA"; using Fn = Fn_LKJHOMENINA; };
    static ::System::Void LKJHOMENINA(::IOGNBKGNPFD* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPILKKHIMK_LKJHOMENINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IOGNBKGNPFD*, ::RPG::GameCore::LittleGameAbilityTargetSelectorExcludeConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPILKKHIMK_LKJHOMENINA_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NNEDEODMNEN = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NNEDEODMNEN { static constexpr ::std::uintptr_t rva = 0xCC67360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNEDEODMNEN"; using Fn = Fn_NNEDEODMNEN; };
    static ::System::Void NNEDEODMNEN(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPILKKHIMK_NNEDEODMNEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPILKKHIMK_NNEDEODMNEN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NOJFKNJHIFD = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NOJFKNJHIFD { static constexpr ::std::uintptr_t rva = 0xCC675F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOJFKNJHIFD"; using Fn = Fn_NOJFKNJHIFD; };
    static ::System::Void NOJFKNJHIFD(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPILKKHIMK_NOJFKNJHIFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPILKKHIMK_NOJFKNJHIFD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHPILKKHIMK) == 0x10, "NHPILKKHIMK size mismatch");
UNITYSDK_DIAG_POP
