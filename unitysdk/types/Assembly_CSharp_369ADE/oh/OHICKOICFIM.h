#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OHICKOICFIM_FIGIAOKLDPP_OFFSET UNITYSDK_OFFSET(0xCF50090)
#define OHICKOICFIM_EAFFKJNBBDJ_OFFSET UNITYSDK_OFFSET(0xCF50170)
#define OHICKOICFIM_GJNKFBEGBNF_OFFSET UNITYSDK_OFFSET(0xCF50400)
#define OHICKOICFIM_MMEOMCINFOG_OFFSET UNITYSDK_OFFSET(0xCF504A0)
#define OHICKOICFIM_MNKFAHCJOLB_OFFSET UNITYSDK_OFFSET(0xCF50570)
#define OHICKOICFIM_BJEFADCLCIM_OFFSET UNITYSDK_OFFSET(0xCF50640)
#define OHICKOICFIM_FCJCAIDAKOH_OFFSET UNITYSDK_OFFSET(0xCF506A0)

namespace offsets {
struct OHICKOICFIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82646u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FIGIAOKLDPP = 0xCF50090u;
    static constexpr ::std::uintptr_t kRva_EAFFKJNBBDJ = 0xCF50170u;
    static constexpr ::std::uintptr_t kRva_GJNKFBEGBNF = 0xCF50400u;
    static constexpr ::std::uintptr_t kRva_MMEOMCINFOG = 0xCF504A0u;
    static constexpr ::std::uintptr_t kRva_MNKFAHCJOLB = 0xCF50570u;
    static constexpr ::std::uintptr_t kRva_BJEFADCLCIM = 0xCF50640u;
    static constexpr ::std::uintptr_t kRva_FCJCAIDAKOH = 0xCF506A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHICKOICFIM_TypeDefinitionIndex = 82646u;
#pragma pack(push, 1)
class OHICKOICFIM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FIGIAOKLDPP = ::System::Boolean (*)(::AOPFJGOELGI*, ::GEIFBFHLGEC**, const ::MethodInfo*);
    struct Hook_FIGIAOKLDPP { static constexpr ::std::uintptr_t rva = 0xCF50090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIGIAOKLDPP"; using Fn = Fn_FIGIAOKLDPP; };
    static ::System::Boolean FIGIAOKLDPP(::AOPFJGOELGI* a1, ::GEIFBFHLGEC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHICKOICFIM_FIGIAOKLDPP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, ::GEIFBFHLGEC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHICKOICFIM_FIGIAOKLDPP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EAFFKJNBBDJ = ::GEIFBFHLGEC* (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_EAFFKJNBBDJ { static constexpr ::std::uintptr_t rva = 0xCF50170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAFFKJNBBDJ"; using Fn = Fn_EAFFKJNBBDJ; };
    static ::GEIFBFHLGEC* EAFFKJNBBDJ(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHICKOICFIM_EAFFKJNBBDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GEIFBFHLGEC* (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHICKOICFIM_EAFFKJNBBDJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GJNKFBEGBNF = ::System::Boolean (*)(::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_GJNKFBEGBNF { static constexpr ::std::uintptr_t rva = 0xCF50400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNKFBEGBNF"; using Fn = Fn_GJNKFBEGBNF; };
    static ::System::Boolean GJNKFBEGBNF(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingAttributeType a2, ::RPG::GameCore::FixPoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHICKOICFIM_GJNKFBEGBNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingAttributeType, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHICKOICFIM_GJNKFBEGBNF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MMEOMCINFOG = ::RPG::GameCore::FixPoint (*)(::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingAttributeType, const ::MethodInfo*);
    struct Hook_MMEOMCINFOG { static constexpr ::std::uintptr_t rva = 0xCF504A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMEOMCINFOG"; using Fn = Fn_MMEOMCINFOG; };
    static ::RPG::GameCore::FixPoint MMEOMCINFOG(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingAttributeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHICKOICFIM_MMEOMCINFOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHICKOICFIM_MMEOMCINFOG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MNKFAHCJOLB = ::RPG::GameCore::FixPoint (*)(::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingAttributeType, const ::MethodInfo*);
    struct Hook_MNKFAHCJOLB { static constexpr ::std::uintptr_t rva = 0xCF50570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNKFAHCJOLB"; using Fn = Fn_MNKFAHCJOLB; };
    static ::RPG::GameCore::FixPoint MNKFAHCJOLB(::AOPFJGOELGI* a1, ::RPG::GameCore::BangbooVsChenlingAttributeType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHICKOICFIM_MNKFAHCJOLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::AOPFJGOELGI*, ::RPG::GameCore::BangbooVsChenlingAttributeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHICKOICFIM_MNKFAHCJOLB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJEFADCLCIM = ::System::Boolean (*)(::AOPFJGOELGI*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_BJEFADCLCIM { static constexpr ::std::uintptr_t rva = 0xCF50640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJEFADCLCIM"; using Fn = Fn_BJEFADCLCIM; };
    static ::System::Boolean BJEFADCLCIM(::AOPFJGOELGI* a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHICKOICFIM_BJEFADCLCIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHICKOICFIM_BJEFADCLCIM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FCJCAIDAKOH = ::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_FCJCAIDAKOH { static constexpr ::std::uintptr_t rva = 0xCF506A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJCAIDAKOH"; using Fn = Fn_FCJCAIDAKOH; };
    static ::System::Boolean FCJCAIDAKOH(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHICKOICFIM_FCJCAIDAKOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHICKOICFIM_FCJCAIDAKOH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHICKOICFIM) == 0x10, "OHICKOICFIM size mismatch");
UNITYSDK_DIAG_POP
