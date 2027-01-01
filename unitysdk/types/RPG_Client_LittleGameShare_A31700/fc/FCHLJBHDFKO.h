#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/hh/HHOHBHGLHHF.h"

#define FCHLJBHDFKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5A58B0)
#define FCHLJBHDFKO_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1E5D7830)

namespace offsets {
struct FCHLJBHDFKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37946u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAHEOAGLBJN = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5A58B0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1E5D7830u;
    static constexpr int kSlot_KFGJEKJHIMB = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCHLJBHDFKO_TypeDefinitionIndex = 37946u;
#pragma pack(push, 1)
class FCHLJBHDFKO : public ::HHOHBHGLHHF {
public:
    ::RPG::GameCore::DiceCombatPredicateConfig_HasModifier* KAHEOAGLBJN; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatPredicateConfig_HasModifier*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5A58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatPredicateConfig_HasModifier* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHLJBHDFKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatPredicateConfig_HasModifier*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHLJBHDFKO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1E5D7830u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCHLJBHDFKO_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCHLJBHDFKO_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCHLJBHDFKO) == 0x38, "FCHLJBHDFKO size mismatch");
static_assert(offsetof(FCHLJBHDFKO, KAHEOAGLBJN) == 0x30, "FCHLJBHDFKO.KAHEOAGLBJN offset mismatch");
UNITYSDK_DIAG_POP
