#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/hh/HHOHBHGLHHF.h"

#define EEMCFPJAFEG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5A3F90)
#define EEMCFPJAFEG_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1E5BFC90)

namespace offsets {
struct EEMCFPJAFEG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37911u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFBABKALCPJ = 0x30u;
    static constexpr ::std::size_t kField_KGKOAFLCCAC = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5A3F90u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1E5BFC90u;
    static constexpr int kSlot_KFGJEKJHIMB = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEMCFPJAFEG_TypeDefinitionIndex = 37911u;
#pragma pack(push, 1)
class EEMCFPJAFEG : public ::HHOHBHGLHHF {
public:
    ::EHMBINMCDGN* JFBABKALCPJ; // 0x30
    ::RPG::GameCore::DiceCombatPredicateConfig_ModifierAdditivePropertyCompare* KGKOAFLCCAC; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatPredicateConfig_ModifierAdditivePropertyCompare*, ::EHMBINMCDGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5A3F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatPredicateConfig_ModifierAdditivePropertyCompare* a1, ::EHMBINMCDGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMCFPJAFEG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatPredicateConfig_ModifierAdditivePropertyCompare*, ::EHMBINMCDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMCFPJAFEG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1E5BFC90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMCFPJAFEG_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMCFPJAFEG_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEMCFPJAFEG) == 0x40, "EEMCFPJAFEG size mismatch");
static_assert(offsetof(EEMCFPJAFEG, JFBABKALCPJ) == 0x30, "EEMCFPJAFEG.JFBABKALCPJ offset mismatch");
static_assert(offsetof(EEMCFPJAFEG, KGKOAFLCCAC) == 0x38, "EEMCFPJAFEG.KGKOAFLCCAC offset mismatch");
UNITYSDK_DIAG_POP
