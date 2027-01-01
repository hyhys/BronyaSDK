#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFMIENMOHGM_CTOR_OFFSET UNITYSDK_OFFSET(0xDFF2890)
#define CFMIENMOHGM_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0xDFF23F0)
#define CFMIENMOHGM_BAOFAHJOADO_OFFSET UNITYSDK_OFFSET(0xDFF2490)
#define CFMIENMOHGM_IKAENLHPKLL_OFFSET UNITYSDK_OFFSET(0xDFF2550)
#define CFMIENMOHGM_GIGKEMOGHMK_OFFSET UNITYSDK_OFFSET(0xDFF2610)
#define CFMIENMOHGM_NNEDEODMNEN_OFFSET UNITYSDK_OFFSET(0xDFF27A0)

namespace offsets {
struct CFMIENMOHGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81304u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFF2890u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0xDFF23F0u;
    static constexpr int kSlot_ABHMCPCPPPP = 4;
    static constexpr ::std::uintptr_t kRva_BAOFAHJOADO = 0xDFF2490u;
    static constexpr ::std::uintptr_t kRva_IKAENLHPKLL = 0xDFF2550u;
    static constexpr ::std::uintptr_t kRva_GIGKEMOGHMK = 0xDFF2610u;
    static constexpr ::std::uintptr_t kRva_NNEDEODMNEN = 0xDFF27A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFMIENMOHGM_TypeDefinitionIndex = 81304u;
#pragma pack(push, 1)
class CFMIENMOHGM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFF2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFMIENMOHGM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFMIENMOHGM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0xDFF23F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFMIENMOHGM_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFMIENMOHGM_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_BAOFAHJOADO = ::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::LittleGameAbilityTargetSelectorUnionConfig**, const ::MethodInfo*);
    struct Hook_BAOFAHJOADO { static constexpr ::std::uintptr_t rva = 0xDFF2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BAOFAHJOADO"; using Fn = Fn_BAOFAHJOADO; };
    static ::System::Boolean BAOFAHJOADO(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorUnionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFMIENMOHGM_BAOFAHJOADO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::RPG::GameCore::LittleGameAbilityTargetSelectorUnionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFMIENMOHGM_BAOFAHJOADO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IKAENLHPKLL = ::System::Void (*)(::IOGNBKGNPFD*, ::RPG::GameCore::LittleGameAbilityTargetSelectorUnionConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IKAENLHPKLL { static constexpr ::std::uintptr_t rva = 0xDFF2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKAENLHPKLL"; using Fn = Fn_IKAENLHPKLL; };
    static ::System::Void IKAENLHPKLL(::IOGNBKGNPFD* a1, ::RPG::GameCore::LittleGameAbilityTargetSelectorUnionConfig* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFMIENMOHGM_IKAENLHPKLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IOGNBKGNPFD*, ::RPG::GameCore::LittleGameAbilityTargetSelectorUnionConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFMIENMOHGM_IKAENLHPKLL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GIGKEMOGHMK = ::System::Void (*)(::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GIGKEMOGHMK { static constexpr ::std::uintptr_t rva = 0xDFF2610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIGKEMOGHMK"; using Fn = Fn_GIGKEMOGHMK; };
    static ::System::Void GIGKEMOGHMK(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFMIENMOHGM_GIGKEMOGHMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFMIENMOHGM_GIGKEMOGHMK_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NNEDEODMNEN = ::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NNEDEODMNEN { static constexpr ::std::uintptr_t rva = 0xDFF27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNEDEODMNEN"; using Fn = Fn_NNEDEODMNEN; };
    static ::System::Void NNEDEODMNEN(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFMIENMOHGM_NNEDEODMNEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFMIENMOHGM_NNEDEODMNEN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFMIENMOHGM) == 0x10, "CFMIENMOHGM size mismatch");
UNITYSDK_DIAG_POP
