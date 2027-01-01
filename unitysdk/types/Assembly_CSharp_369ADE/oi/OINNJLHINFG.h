#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OINNJLHINFG_NCJLIOPPOJB_OFFSET UNITYSDK_OFFSET(0xCF8DF50)

namespace offsets {
struct OINNJLHINFG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65030u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_NCJLIOPPOJB = 0xCF8DF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OINNJLHINFG_TypeDefinitionIndex = 65030u;
#pragma pack(push, 1)
class OINNJLHINFG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_NCJLIOPPOJB = ::NCDOCGFHEEL* (*)(::RPG::GameCore::AssistantRuleType, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_NCJLIOPPOJB { static constexpr ::std::uintptr_t rva = 0xCF8DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCJLIOPPOJB"; using Fn = Fn_NCJLIOPPOJB; };
    static ::NCDOCGFHEEL* NCJLIOPPOJB(::RPG::GameCore::AssistantRuleType a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OINNJLHINFG_NCJLIOPPOJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NCDOCGFHEEL* (*)(::RPG::GameCore::AssistantRuleType, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OINNJLHINFG_NCJLIOPPOJB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OINNJLHINFG) == 0x10, "OINNJLHINFG size mismatch");
UNITYSDK_DIAG_POP
