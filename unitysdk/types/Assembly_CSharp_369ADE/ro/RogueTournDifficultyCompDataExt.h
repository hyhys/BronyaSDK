#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATAEXT_DIFFICULTYCOMPLEVEL_OFFSET UNITYSDK_OFFSET(0xF409E40)

namespace RPG::Client {
namespace offsets {
struct RogueTournDifficultyCompDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70730u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DifficultyCompLevel = 0xF409E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournDifficultyCompDataExt_TypeDefinitionIndex = 70730u;
#pragma pack(push, 1)
class RogueTournDifficultyCompDataExt : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueTournDifficultyCompDataExt__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DifficultyCompLevel = ::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DifficultyCompLevel { static constexpr ::std::uintptr_t rva = 0xF409E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DifficultyCompLevel"; using Fn = Fn_DifficultyCompLevel; };
    static ::System::UInt32 DifficultyCompLevel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATAEXT_DIFFICULTYCOMPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNDIFFICULTYCOMPDATAEXT_DIFFICULTYCOMPLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournDifficultyCompDataExt) == 0x10, "RogueTournDifficultyCompDataExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
