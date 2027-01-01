#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AGALPCLOLOG_CPGOKIHOPMH_OFFSET UNITYSDK_OFFSET(0xDAC56E0)

namespace offsets {
struct AGALPCLOLOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65321u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CPGOKIHOPMH = 0xDAC56E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGALPCLOLOG_TypeDefinitionIndex = 65321u;
#pragma pack(push, 1)
class AGALPCLOLOG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CPGOKIHOPMH = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CPGOKIHOPMH { static constexpr ::std::uintptr_t rva = 0xDAC56E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGOKIHOPMH"; using Fn = Fn_CPGOKIHOPMH; };
    static ::RPG::GameCore::FixPoint CPGOKIHOPMH(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGALPCLOLOG_CPGOKIHOPMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGALPCLOLOG_CPGOKIHOPMH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGALPCLOLOG) == 0x10, "AGALPCLOLOG size mismatch");
UNITYSDK_DIAG_POP
