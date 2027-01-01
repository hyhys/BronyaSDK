#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define JMODOBCDGMM_CTOR_OFFSET UNITYSDK_OFFSET(0xC18EC40)
#define JMODOBCDGMM_GHAKDDNKLGH_OFFSET UNITYSDK_OFFSET(0xC18E9E0)
#define JMODOBCDGMM_PFIEMGLKFPC_OFFSET UNITYSDK_OFFSET(0xC18EAA0)
#define JMODOBCDGMM_HJEMHMNCBIN_OFFSET UNITYSDK_OFFSET(0xC18EBD0)

namespace offsets {
struct JMODOBCDGMM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67967u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC18EC40u;
    static constexpr ::std::uintptr_t kRva_GHAKDDNKLGH = 0xC18E9E0u;
    static constexpr ::std::uintptr_t kRva_PFIEMGLKFPC = 0xC18EAA0u;
    static constexpr ::std::uintptr_t kRva_HJEMHMNCBIN = 0xC18EBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMODOBCDGMM_TypeDefinitionIndex = 67967u;
#pragma pack(push, 1)
class JMODOBCDGMM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC18EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMODOBCDGMM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMODOBCDGMM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHAKDDNKLGH = ::OFAKEFLLHNP* (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GHAKDDNKLGH { static constexpr ::std::uintptr_t rva = 0xC18E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHAKDDNKLGH"; using Fn = Fn_GHAKDDNKLGH; };
    static ::OFAKEFLLHNP* GHAKDDNKLGH(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMODOBCDGMM_GHAKDDNKLGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMODOBCDGMM_GHAKDDNKLGH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PFIEMGLKFPC = ::OFAKEFLLHNP* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PFIEMGLKFPC { static constexpr ::std::uintptr_t rva = 0xC18EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFIEMGLKFPC"; using Fn = Fn_PFIEMGLKFPC; };
    static ::OFAKEFLLHNP* PFIEMGLKFPC(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMODOBCDGMM_PFIEMGLKFPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMODOBCDGMM_PFIEMGLKFPC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HJEMHMNCBIN = ::OFAKEFLLHNP* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HJEMHMNCBIN { static constexpr ::std::uintptr_t rva = 0xC18EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJEMHMNCBIN"; using Fn = Fn_HJEMHMNCBIN; };
    static ::OFAKEFLLHNP* HJEMHMNCBIN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMODOBCDGMM_HJEMHMNCBIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFAKEFLLHNP* (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMODOBCDGMM_HJEMHMNCBIN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMODOBCDGMM) == 0x10, "JMODOBCDGMM size mismatch");
UNITYSDK_DIAG_POP
