#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GACHAGROUPDATAEXT_ISSINGLEPOOLGACHAGROUP_OFFSET UNITYSDK_OFFSET(0xE3A5560)

namespace RPG::Client {
namespace offsets {
struct GachaGroupDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66952u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsSinglePoolGachaGroup = 0xE3A5560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaGroupDataExt_TypeDefinitionIndex = 66952u;
#pragma pack(push, 1)
class GachaGroupDataExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsSinglePoolGachaGroup = ::System::Boolean (*)(::RPG::Client::BaseGachaGroupData*, const ::MethodInfo*);
    struct Hook_IsSinglePoolGachaGroup { static constexpr ::std::uintptr_t rva = 0xE3A5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSinglePoolGachaGroup"; using Fn = Fn_IsSinglePoolGachaGroup; };
    static ::System::Boolean IsSinglePoolGachaGroup(::RPG::Client::BaseGachaGroupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHAGROUPDATAEXT_ISSINGLEPOOLGACHAGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BaseGachaGroupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHAGROUPDATAEXT_ISSINGLEPOOLGACHAGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaGroupDataExt) == 0x10, "GachaGroupDataExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
