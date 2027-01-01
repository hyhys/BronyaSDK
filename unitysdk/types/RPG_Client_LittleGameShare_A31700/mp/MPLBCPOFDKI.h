#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/hh/HHOHBHGLHHF.h"

#define MPLBCPOFDKI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E71DCE0)
#define MPLBCPOFDKI_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1E71DD00)

namespace offsets {
struct MPLBCPOFDKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37945u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LMFCGJDLCHM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E71DCE0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1E71DD00u;
    static constexpr int kSlot_KFGJEKJHIMB = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MPLBCPOFDKI_TypeDefinitionIndex = 37945u;
#pragma pack(push, 1)
class MPLBCPOFDKI : public ::HHOHBHGLHHF {
public:
    ::RPG::GameCore::DiceCombatPredicateConfig_TotalDamageTakenCompare* LMFCGJDLCHM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatPredicateConfig_TotalDamageTakenCompare*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E71DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatPredicateConfig_TotalDamageTakenCompare* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLBCPOFDKI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatPredicateConfig_TotalDamageTakenCompare*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLBCPOFDKI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1E71DD00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MPLBCPOFDKI_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MPLBCPOFDKI_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MPLBCPOFDKI) == 0x38, "MPLBCPOFDKI size mismatch");
static_assert(offsetof(MPLBCPOFDKI, LMFCGJDLCHM) == 0x30, "MPLBCPOFDKI.LMFCGJDLCHM offset mismatch");
UNITYSDK_DIAG_POP
