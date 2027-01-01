#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ci/CIIKBJFOKHL.h"

#define IPHBKALPNFC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF284C0)
#define IPHBKALPNFC_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xBF28550)

namespace offsets {
struct IPHBKALPNFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82242u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AEJNBIDCBCM = 0x40u;
    static constexpr ::std::size_t kField_LNGNFBOLKDD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF284C0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xBF28550u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPHBKALPNFC_TypeDefinitionIndex = 82242u;
#pragma pack(push, 1)
class IPHBKALPNFC : public ::CIIKBJFOKHL {
public:
    ::Il2CppList<::System::Int32>* AEJNBIDCBCM; // 0x40
    ::CIIKBJFOKHL* LNGNFBOLKDD; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CIIKBJFOKHL*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF284C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CIIKBJFOKHL* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPHBKALPNFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CIIKBJFOKHL*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPHBKALPNFC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::Il2CppList<::System::Int32>* (*)(void*, ::RPG::GameCore::BaseChenLingBattleTargetEvaluator*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xBF28550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::Il2CppList<::System::Int32>* KFGJEKJHIMB(::RPG::GameCore::BaseChenLingBattleTargetEvaluator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IPHBKALPNFC_KFGJEKJHIMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, ::RPG::GameCore::BaseChenLingBattleTargetEvaluator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IPHBKALPNFC_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::System::Int32>* CallVirtual_KFGJEKJHIMB(::RPG::GameCore::BaseChenLingBattleTargetEvaluator* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPHBKALPNFC) == 0x50, "IPHBKALPNFC size mismatch");
static_assert(offsetof(IPHBKALPNFC, AEJNBIDCBCM) == 0x40, "IPHBKALPNFC.AEJNBIDCBCM offset mismatch");
static_assert(offsetof(IPHBKALPNFC, LNGNFBOLKDD) == 0x48, "IPHBKALPNFC.LNGNFBOLKDD offset mismatch");
UNITYSDK_DIAG_POP
