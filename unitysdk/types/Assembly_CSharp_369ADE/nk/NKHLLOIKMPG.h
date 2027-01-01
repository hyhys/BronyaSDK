#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKHLLOIKMPG_ENNCBNEGGNK_OFFSET UNITYSDK_OFFSET(0xCCC7740)

namespace offsets {
struct NKHLLOIKMPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65171u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ENNCBNEGGNK = 0xCCC7740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKHLLOIKMPG_TypeDefinitionIndex = 65171u;
#pragma pack(push, 1)
class NKHLLOIKMPG : public ::Il2CppObject {
public:
    using m_ToExEidolonIdentifiers_d_u_0 = ::NKHLLOIKMPG__m_ToExEidolonIdentifiers_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ENNCBNEGGNK = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ENNCBNEGGNK { static constexpr ::std::uintptr_t rva = 0xCCC7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENNCBNEGGNK"; using Fn = Fn_ENNCBNEGGNK; };
    static ::Il2CppObject* ENNCBNEGGNK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKHLLOIKMPG_ENNCBNEGGNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKHLLOIKMPG_ENNCBNEGGNK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKHLLOIKMPG) == 0x10, "NKHLLOIKMPG size mismatch");
UNITYSDK_DIAG_POP
