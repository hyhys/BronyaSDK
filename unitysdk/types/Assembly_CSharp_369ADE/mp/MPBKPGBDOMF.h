#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MPBKPGBDOMF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA95760)

namespace offsets {
struct MPBKPGBDOMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58170u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FIDLMENLMNA = 0x10u;
    static constexpr ::std::size_t kField_LMJICKDGGJI = 0x18u;
    static constexpr ::std::size_t kField_PLKDKOPLLNB = 0x20u;
    static constexpr ::std::size_t kField_KMGIHDHMBJB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA95760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPBKPGBDOMF_TypeDefinitionIndex = 58170u;
#pragma pack(push, 1)
class MPBKPGBDOMF : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* FIDLMENLMNA; // 0x10
    ::FABMDCOFHCG* LMJICKDGGJI; // 0x18
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* PLKDKOPLLNB; // 0x20
    ::System::Boolean KMGIHDHMBJB; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA95760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPBKPGBDOMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPBKPGBDOMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPBKPGBDOMF) == 0x30, "MPBKPGBDOMF size mismatch");
static_assert(offsetof(MPBKPGBDOMF, FIDLMENLMNA) == 0x10, "MPBKPGBDOMF.FIDLMENLMNA offset mismatch");
static_assert(offsetof(MPBKPGBDOMF, LMJICKDGGJI) == 0x18, "MPBKPGBDOMF.LMJICKDGGJI offset mismatch");
static_assert(offsetof(MPBKPGBDOMF, PLKDKOPLLNB) == 0x20, "MPBKPGBDOMF.PLKDKOPLLNB offset mismatch");
static_assert(offsetof(MPBKPGBDOMF, KMGIHDHMBJB) == 0x28, "MPBKPGBDOMF.KMGIHDHMBJB offset mismatch");
UNITYSDK_DIAG_POP
