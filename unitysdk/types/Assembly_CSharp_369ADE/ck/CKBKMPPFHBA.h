#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define CKBKMPPFHBA_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0xEA99EE0)
#define CKBKMPPFHBA_KFGJEKJHIMB_OFFSET_2 UNITYSDK_OFFSET(0xEA9A170)
#define CKBKMPPFHBA_KFGJEKJHIMB_OFFSET_3 UNITYSDK_OFFSET(0xEA9A270)
#define CKBKMPPFHBA_KFGJEKJHIMB_OFFSET_4 UNITYSDK_OFFSET(0xEA9AA20)

namespace offsets {
struct CKBKMPPFHBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56643u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0xEA99EE0u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB_2 = 0xEA9A170u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB_3 = 0xEA9A270u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB_4 = 0xEA9AA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CKBKMPPFHBA_TypeDefinitionIndex = 56643u;
#pragma pack(push, 1)
class CKBKMPPFHBA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KFGJEKJHIMB = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIMapper*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0xEA99EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    static ::RPG::GameCore::FixPoint KFGJEKJHIMB(::RPG::GameCore::ComplexSkillAIMapper* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBKMPPFHBA_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIMapper*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBKMPPFHBA_KFGJEKJHIMB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB_2 = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIMapperBinary*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB_2 { static constexpr ::std::uintptr_t rva = 0xEA9A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB_2; };
    static ::RPG::GameCore::FixPoint KFGJEKJHIMB_2(::RPG::GameCore::ComplexSkillAIMapperBinary* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBKMPPFHBA_KFGJEKJHIMB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIMapperBinary*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBKMPPFHBA_KFGJEKJHIMB_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB_3 = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIMapperMultiRange*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB_3 { static constexpr ::std::uintptr_t rva = 0xEA9A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB_3; };
    static ::RPG::GameCore::FixPoint KFGJEKJHIMB_3(::RPG::GameCore::ComplexSkillAIMapperMultiRange* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBKMPPFHBA_KFGJEKJHIMB_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIMapperMultiRange*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBKMPPFHBA_KFGJEKJHIMB_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB_4 = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIMapperExpCurve*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB_4 { static constexpr ::std::uintptr_t rva = 0xEA9AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB_4; };
    static ::RPG::GameCore::FixPoint KFGJEKJHIMB_4(::RPG::GameCore::ComplexSkillAIMapperExpCurve* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CKBKMPPFHBA_KFGJEKJHIMB_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIMapperExpCurve*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CKBKMPPFHBA_KFGJEKJHIMB_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CKBKMPPFHBA) == 0x10, "CKBKMPPFHBA size mismatch");
UNITYSDK_DIAG_POP
