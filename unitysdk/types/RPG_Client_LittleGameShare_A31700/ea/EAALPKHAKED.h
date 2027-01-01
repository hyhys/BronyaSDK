#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/hh/HHOHBHGLHHF.h"

#define EAALPKHAKED_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5A3A90)
#define EAALPKHAKED_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1E5BF180)

namespace offsets {
struct EAALPKHAKED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37904u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFBABKALCPJ = 0x30u;
    static constexpr ::std::size_t kField_MLDMHGBPDGK = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5A3A90u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1E5BF180u;
    static constexpr int kSlot_KFGJEKJHIMB = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAALPKHAKED_TypeDefinitionIndex = 37904u;
#pragma pack(push, 1)
class EAALPKHAKED : public ::HHOHBHGLHHF {
public:
    ::EHMBINMCDGN* JFBABKALCPJ; // 0x30
    ::RPG::GameCore::DiceCombatPredicateConfig_AttackerCompareDefender* MLDMHGBPDGK; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::DiceCombatPredicateConfig_AttackerCompareDefender*, ::EHMBINMCDGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5A3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::DiceCombatPredicateConfig_AttackerCompareDefender* a1, ::EHMBINMCDGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAALPKHAKED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::DiceCombatPredicateConfig_AttackerCompareDefender*, ::EHMBINMCDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAALPKHAKED_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1E5BF180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAALPKHAKED_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAALPKHAKED_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAALPKHAKED) == 0x40, "EAALPKHAKED size mismatch");
static_assert(offsetof(EAALPKHAKED, JFBABKALCPJ) == 0x30, "EAALPKHAKED.JFBABKALCPJ offset mismatch");
static_assert(offsetof(EAALPKHAKED, MLDMHGBPDGK) == 0x38, "EAALPKHAKED.MLDMHGBPDGK offset mismatch");
UNITYSDK_DIAG_POP
