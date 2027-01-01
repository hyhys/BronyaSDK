#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEDA22C0)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS27_0_TRYGETMAINNAVMAPCROSSFLOORGUIDEICON_B_0_OFFSET UNITYSDK_OFFSET(0xEDA45B0)
#define RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS27_0_TRYGETMAINNAVMAPCROSSFLOORGUIDEICON_B_1_OFFSET UNITYSDK_OFFSET(0xEDA46C0)

namespace RPG::Client::NavMap {
namespace offsets {
struct IconCollectorBase__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77920u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subNavMapData = 0x10u;
    static constexpr ::std::size_t kField_subMissionInfoConfig = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDA22C0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGetMainNavMapCrossFloorGuideIcon_b_u_0 = 0xEDA45B0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryGetMainNavMapCrossFloorGuideIcon_b_u_1 = 0xEDA46C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IconCollectorBase__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 77920u;
#pragma pack(push, 1)
class IconCollectorBase__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::ISubNavMap* subNavMapData; // 0x10
    ::RPG::GameCore::SubMissionInfoConfig* subMissionInfoConfig; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDA22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryGetMainNavMapCrossFloorGuideIcon_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*);
    struct Hook_u_u_TryGetMainNavMapCrossFloorGuideIcon_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEDA45B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGetMainNavMapCrossFloorGuideIcon>b__0"; using Fn = Fn_u_u_TryGetMainNavMapCrossFloorGuideIcon_b_u_0; };
    ::System::Boolean u_u_TryGetMainNavMapCrossFloorGuideIcon_b_u_0(::RPG::Client::NavMap::ISubNavMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS27_0_TRYGETMAINNAVMAPCROSSFLOORGUIDEICON_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS27_0_TRYGETMAINNAVMAPCROSSFLOORGUIDEICON_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_TryGetMainNavMapCrossFloorGuideIcon_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_u_u_TryGetMainNavMapCrossFloorGuideIcon_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEDA46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryGetMainNavMapCrossFloorGuideIcon>b__1"; using Fn = Fn_u_u_TryGetMainNavMapCrossFloorGuideIcon_b_u_1; };
    ::System::Boolean u_u_TryGetMainNavMapCrossFloorGuideIcon_b_u_1(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS27_0_TRYGETMAINNAVMAPCROSSFLOORGUIDEICON_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_ICONCOLLECTORBASE_U_U_C_U_DISPLAYCLASS27_0_TRYGETMAINNAVMAPCROSSFLOORGUIDEICON_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IconCollectorBase__u_u_c_u_DisplayClass27_0) == 0x20, "IconCollectorBase__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(IconCollectorBase__u_u_c_u_DisplayClass27_0, subNavMapData) == 0x10, "IconCollectorBase__u_u_c_u_DisplayClass27_0.subNavMapData offset mismatch");
static_assert(offsetof(IconCollectorBase__u_u_c_u_DisplayClass27_0, subMissionInfoConfig) == 0x18, "IconCollectorBase__u_u_c_u_DisplayClass27_0.subMissionInfoConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
