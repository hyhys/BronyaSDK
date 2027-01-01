#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHIAOICKNCJ_APJCEBADLND_OFFSET UNITYSDK_OFFSET(0x171D2260)

namespace offsets {
struct FHIAOICKNCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56635u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_APJCEBADLND = 0x171D2260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHIAOICKNCJ_TypeDefinitionIndex = 56635u;
#pragma pack(push, 1)
class FHIAOICKNCJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_APJCEBADLND = ::System::Boolean (*)(::RPG::GameCore::AIMonsterIDSelector*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_APJCEBADLND { static constexpr ::std::uintptr_t rva = 0x171D2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APJCEBADLND"; using Fn = Fn_APJCEBADLND; };
    static ::System::Boolean APJCEBADLND(::RPG::GameCore::AIMonsterIDSelector* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHIAOICKNCJ_APJCEBADLND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::AIMonsterIDSelector*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHIAOICKNCJ_APJCEBADLND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHIAOICKNCJ) == 0x10, "FHIAOICKNCJ size mismatch");
UNITYSDK_DIAG_POP
