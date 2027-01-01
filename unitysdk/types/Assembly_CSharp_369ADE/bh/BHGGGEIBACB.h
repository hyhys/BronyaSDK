#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHGGGEIBACB_CTOR_OFFSET UNITYSDK_OFFSET(0xC522100)
#define BHGGGEIBACB_GAGPEAHNCJD_OFFSET UNITYSDK_OFFSET(0xC244200)
#define BHGGGEIBACB_FAJCFOIPJCG_OFFSET UNITYSDK_OFFSET(0xC244290)
#define BHGGGEIBACB_IILMIKOGOLL_OFFSET UNITYSDK_OFFSET(0xC244340)
#define BHGGGEIBACB_MACLPDKOBMA_OFFSET UNITYSDK_OFFSET(0xC2443F0)
#define BHGGGEIBACB_OGBPPEPPMHM_OFFSET UNITYSDK_OFFSET(0xC521FA0)

namespace offsets {
struct BHGGGEIBACB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75261u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EPADNMDFGMP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC522100u;
    static constexpr ::std::uintptr_t kRva_GAGPEAHNCJD = 0xC244200u;
    static constexpr ::std::uintptr_t kRva_FAJCFOIPJCG = 0xC244290u;
    static constexpr ::std::uintptr_t kRva_IILMIKOGOLL = 0xC244340u;
    static constexpr ::std::uintptr_t kRva_MACLPDKOBMA = 0xC2443F0u;
    static constexpr ::std::uintptr_t kRva_OGBPPEPPMHM = 0xC521FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHGGGEIBACB_TypeDefinitionIndex = 75261u;
#pragma pack(push, 1)
class BHGGGEIBACB : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::TurnBasedModifierInstance*, ::BBHCJNLNIFL*>* EPADNMDFGMP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC522100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHGGGEIBACB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHGGGEIBACB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAGPEAHNCJD = ::System::Void (*)(void*, ::CMIBMDCJFEG*, const ::MethodInfo*);
    struct Hook_GAGPEAHNCJD { static constexpr ::std::uintptr_t rva = 0xC244200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAGPEAHNCJD"; using Fn = Fn_GAGPEAHNCJD; };
    ::System::Void GAGPEAHNCJD(::CMIBMDCJFEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHGGGEIBACB_GAGPEAHNCJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMIBMDCJFEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHGGGEIBACB_GAGPEAHNCJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAJCFOIPJCG = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_FAJCFOIPJCG { static constexpr ::std::uintptr_t rva = 0xC244290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAJCFOIPJCG"; using Fn = Fn_FAJCFOIPJCG; };
    ::System::Void FAJCFOIPJCG(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHGGGEIBACB_FAJCFOIPJCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHGGGEIBACB_FAJCFOIPJCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IILMIKOGOLL = ::BBHCJNLNIFL* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_IILMIKOGOLL { static constexpr ::std::uintptr_t rva = 0xC244340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILMIKOGOLL"; using Fn = Fn_IILMIKOGOLL; };
    ::BBHCJNLNIFL* IILMIKOGOLL(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHGGGEIBACB_IILMIKOGOLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBHCJNLNIFL* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHGGGEIBACB_IILMIKOGOLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MACLPDKOBMA = ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MACLPDKOBMA { static constexpr ::std::uintptr_t rva = 0xC2443F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MACLPDKOBMA"; using Fn = Fn_MACLPDKOBMA; };
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* MACLPDKOBMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHGGGEIBACB_MACLPDKOBMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHGGGEIBACB_MACLPDKOBMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGBPPEPPMHM = ::BBHCJNLNIFL* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_OGBPPEPPMHM { static constexpr ::std::uintptr_t rva = 0xC521FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGBPPEPPMHM"; using Fn = Fn_OGBPPEPPMHM; };
    ::BBHCJNLNIFL* OGBPPEPPMHM(::RPG::GameCore::TurnBasedModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHGGGEIBACB_OGBPPEPPMHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BBHCJNLNIFL* (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHGGGEIBACB_OGBPPEPPMHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHGGGEIBACB) == 0x18, "BHGGGEIBACB size mismatch");
static_assert(offsetof(BHGGGEIBACB, EPADNMDFGMP) == 0x10, "BHGGGEIBACB.EPADNMDFGMP offset mismatch");
UNITYSDK_DIAG_POP
