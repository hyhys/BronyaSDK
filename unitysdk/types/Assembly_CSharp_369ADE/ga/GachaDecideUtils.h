#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GACHADECIDEUTILS_CREATEDECIDEDATA_OFFSET UNITYSDK_OFFSET(0xE3A4F70)
#define RPG_CLIENT_GACHADECIDEUTILS_ISFEATUREOPEN_OFFSET UNITYSDK_OFFSET(0xE3A4FD0)

namespace RPG::Client {
namespace offsets {
struct GachaDecideUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66929u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateDecideData = 0xE3A4F70u;
    static constexpr ::std::uintptr_t kRva_IsFeatureOpen = 0xE3A4FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaDecideUtils_TypeDefinitionIndex = 66929u;
#pragma pack(push, 1)
class GachaDecideUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateDecideData = ::RPG::Client::BaseGachaDecideData* (*)(::RPG::GameCore::GachaItemType, const ::MethodInfo*);
    struct Hook_CreateDecideData { static constexpr ::std::uintptr_t rva = 0xE3A4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDecideData"; using Fn = Fn_CreateDecideData; };
    static ::RPG::Client::BaseGachaDecideData* CreateDecideData(::RPG::GameCore::GachaItemType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEUTILS_CREATEDECIDEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BaseGachaDecideData* (*)(::RPG::GameCore::GachaItemType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEUTILS_CREATEDECIDEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFeatureOpen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFeatureOpen { static constexpr ::std::uintptr_t rva = 0xE3A4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFeatureOpen"; using Fn = Fn_IsFeatureOpen; };
    static ::System::Boolean IsFeatureOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHADECIDEUTILS_ISFEATUREOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHADECIDEUTILS_ISFEATUREOPEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaDecideUtils) == 0x10, "GachaDecideUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
