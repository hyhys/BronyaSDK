#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define INCEIMFNJHG_CHGHBOEABAK_OFFSET UNITYSDK_OFFSET(0xBE9EF10)

namespace offsets {
struct INCEIMFNJHG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56032u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CHGHBOEABAK = 0xBE9EF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INCEIMFNJHG_TypeDefinitionIndex = 56032u;
#pragma pack(push, 1)
class INCEIMFNJHG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CHGHBOEABAK = ::RPG::GameCore::FixPoint (*)(::BGMKDGACBNI*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*);
    struct Hook_CHGHBOEABAK { static constexpr ::std::uintptr_t rva = 0xBE9EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHGHBOEABAK"; using Fn = Fn_CHGHBOEABAK; };
    static ::RPG::GameCore::FixPoint CHGHBOEABAK(::BGMKDGACBNI* a1, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* a2, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCEIMFNJHG_CHGHBOEABAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::BGMKDGACBNI*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, ::Il2CppList<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCEIMFNJHG_CHGHBOEABAK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INCEIMFNJHG) == 0x10, "INCEIMFNJHG size mismatch");
UNITYSDK_DIAG_POP
