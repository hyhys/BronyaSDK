#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/lh/LHJPMDPJPEC.h"

#define GKJAKDLLLGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAE5280)
#define GKJAKDLLLGA_KHNFOOKHOJF_OFFSET UNITYSDK_OFFSET(0x1EAE52A0)
#define GKJAKDLLLGA_EVALUATEIMP_B_1_0_OFFSET UNITYSDK_OFFSET(0x1EAE53A0)

namespace offsets {
struct GKJAKDLLLGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44792u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAE5280u;
    static constexpr ::std::uintptr_t kRva_KHNFOOKHOJF = 0x1EAE52A0u;
    static constexpr int kSlot_KHNFOOKHOJF = 6;
    static constexpr ::std::uintptr_t kRva_u_u_EvaluateImp_b_u_1_0 = 0x1EAE53A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKJAKDLLLGA_TypeDefinitionIndex = 44792u;
#pragma pack(push, 1)
class GKJAKDLLLGA : public ::LHJPMDPJPEC {
public:
    ::RPG::GameCore::MarbleByCheckHaveSkill* IGHAHBNLIJA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MarbleByCheckHaveSkill*, ::JMOHKKCNCMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAE5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MarbleByCheckHaveSkill* a1, ::JMOHKKCNCMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJAKDLLLGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleByCheckHaveSkill*, ::JMOHKKCNCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJAKDLLLGA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHNFOOKHOJF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHNFOOKHOJF { static constexpr ::std::uintptr_t rva = 0x1EAE52A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHNFOOKHOJF"; using Fn = Fn_KHNFOOKHOJF; };
    ::System::Boolean KHNFOOKHOJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJAKDLLLGA_KHNFOOKHOJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJAKDLLLGA_KHNFOOKHOJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KHNFOOKHOJF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_EvaluateImp_b_u_1_0 = ::System::Boolean (*)(void*, ::AOMMEMBHKKG*, const ::MethodInfo*);
    struct Hook_u_u_EvaluateImp_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1EAE53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EvaluateImp>b__1_0"; using Fn = Fn_u_u_EvaluateImp_b_u_1_0; };
    ::System::Boolean u_u_EvaluateImp_b_u_1_0(::AOMMEMBHKKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKJAKDLLLGA_EVALUATEIMP_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOMMEMBHKKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKJAKDLLLGA_EVALUATEIMP_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKJAKDLLLGA) == 0x38, "GKJAKDLLLGA size mismatch");
static_assert(offsetof(GKJAKDLLLGA, IGHAHBNLIJA) == 0x30, "GKJAKDLLLGA.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
