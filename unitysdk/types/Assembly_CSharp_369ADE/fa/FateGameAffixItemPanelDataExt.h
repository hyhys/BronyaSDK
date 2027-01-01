#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEAFFIXITEMPANELDATAEXT_ISAFFIX_OFFSET UNITYSDK_OFFSET(0xE1E9560)
#define RPG_CLIENT_FATEGAMEAFFIXITEMPANELDATAEXT_ISREIJUAFFIX_OFFSET UNITYSDK_OFFSET(0xE1E9600)

namespace RPG::Client {
namespace offsets {
struct FateGameAffixItemPanelDataExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66730u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsAffix = 0xE1E9560u;
    static constexpr ::std::uintptr_t kRva_IsReijuAffix = 0xE1E9600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameAffixItemPanelDataExt_TypeDefinitionIndex = 66730u;
#pragma pack(push, 1)
class FateGameAffixItemPanelDataExt : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsAffix = ::System::Boolean (*)(::RPG::Client::IFateGameAffixItemPanelData*, const ::MethodInfo*);
    struct Hook_IsAffix { static constexpr ::std::uintptr_t rva = 0xE1E9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAffix"; using Fn = Fn_IsAffix; };
    static ::System::Boolean IsAffix(::RPG::Client::IFateGameAffixItemPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEAFFIXITEMPANELDATAEXT_ISAFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IFateGameAffixItemPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEAFFIXITEMPANELDATAEXT_ISAFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsReijuAffix = ::System::Boolean (*)(::RPG::Client::IFateGameAffixItemPanelData*, const ::MethodInfo*);
    struct Hook_IsReijuAffix { static constexpr ::std::uintptr_t rva = 0xE1E9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReijuAffix"; using Fn = Fn_IsReijuAffix; };
    static ::System::Boolean IsReijuAffix(::RPG::Client::IFateGameAffixItemPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEAFFIXITEMPANELDATAEXT_ISREIJUAFFIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::IFateGameAffixItemPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEAFFIXITEMPANELDATAEXT_ISREIJUAFFIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameAffixItemPanelDataExt) == 0x10, "FateGameAffixItemPanelDataExt size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
