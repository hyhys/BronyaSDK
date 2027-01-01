#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIMFLJPLACJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A2CC0)
#define MIMFLJPLACJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC9A2D10)
#define MIMFLJPLACJ_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xC9A2DC0)
#define MIMFLJPLACJ_LBKFBMLNFFP_OFFSET UNITYSDK_OFFSET(0xC9A2F20)

namespace offsets {
struct MIMFLJPLACJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79612u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EFCOEOGMHPO = 0x10u;
    static constexpr ::std::size_t kField_FLMODBLFAGD = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A2CC0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC9A2D10u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xC9A2DC0u;
    static constexpr int kSlot_ALJIOCDBMKO = 5;
    static constexpr ::std::uintptr_t kRva_LBKFBMLNFFP = 0xC9A2F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIMFLJPLACJ_TypeDefinitionIndex = 79612u;
#pragma pack(push, 1)
class MIMFLJPLACJ : public ::Il2CppObject {
public:
    ::GLPPDCIBMIH* EFCOEOGMHPO; // 0x10
    ::BKHHFIJCHEP* FLMODBLFAGD; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A2CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BKHHFIJCHEP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMFLJPLACJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BKHHFIJCHEP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMFLJPLACJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo* (*)(void*, ::IFLICGOLBIG*, ::System::Single, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC9A2D10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo* BPLPBPMEODA(::IFLICGOLBIG* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMFLJPLACJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo* (*)(void*, ::IFLICGOLBIG*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMFLJPLACJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo* CallVirtual_BPLPBPMEODA(::IFLICGOLBIG* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*, ::IFLICGOLBIG*, ::System::Single, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xC9A2DC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo* a1, ::IFLICGOLBIG* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMFLJPLACJ_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*, ::IFLICGOLBIG*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMFLJPLACJ_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ALJIOCDBMKO(::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo* a1, ::IFLICGOLBIG* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_LBKFBMLNFFP = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*, ::IFLICGOLBIG*, const ::MethodInfo*);
    struct Hook_LBKFBMLNFFP { static constexpr ::std::uintptr_t rva = 0xC9A2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBKFBMLNFFP"; using Fn = Fn_LBKFBMLNFFP; };
    ::System::Void LBKFBMLNFFP(::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo* a1, ::IFLICGOLBIG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIMFLJPLACJ_LBKFBMLNFFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatBattleDiceDisplayInfo*, ::IFLICGOLBIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIMFLJPLACJ_LBKFBMLNFFP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIMFLJPLACJ) == 0x20, "MIMFLJPLACJ size mismatch");
static_assert(offsetof(MIMFLJPLACJ, EFCOEOGMHPO) == 0x10, "MIMFLJPLACJ.EFCOEOGMHPO offset mismatch");
static_assert(offsetof(MIMFLJPLACJ, FLMODBLFAGD) == 0x18, "MIMFLJPLACJ.FLMODBLFAGD offset mismatch");
UNITYSDK_DIAG_POP
