#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMBAAIEGGBL_CDCMJBOMMLC_OFFSET UNITYSDK_OFFSET(0x1708F800)

namespace offsets {
struct AMBAAIEGGBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CDCMJBOMMLC = 0x1708F800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMBAAIEGGBL_TypeDefinitionIndex = 59273u;
#pragma pack(push, 1)
class AMBAAIEGGBL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CDCMJBOMMLC = ::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_CDCMJBOMMLC { static constexpr ::std::uintptr_t rva = 0x1708F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDCMJBOMMLC"; using Fn = Fn_CDCMJBOMMLC; };
    static ::RPG::GameCore::GameEntity* CDCMJBOMMLC(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMBAAIEGGBL_CDCMJBOMMLC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMBAAIEGGBL_CDCMJBOMMLC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMBAAIEGGBL) == 0x10, "AMBAAIEGGBL size mismatch");
UNITYSDK_DIAG_POP
