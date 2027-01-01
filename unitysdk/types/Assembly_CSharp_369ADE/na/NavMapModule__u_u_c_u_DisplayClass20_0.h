#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEDB01F0)
#define RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_U_DISPLAYCLASS20_0_GETCARTOGRAPHERMAPPINGINFOIDIN_B_0_OFFSET UNITYSDK_OFFSET(0xEDB85B0)

namespace RPG::Client::NavMap {
namespace offsets {
struct NavMapModule__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78015u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_subTab = 0x10u;
    static constexpr ::std::size_t kField_universe = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_groupID = 0x28u;
    static constexpr ::std::size_t kField_mappingInfoID = 0x2Cu;
    static constexpr ::std::size_t kField_floorID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDB01F0u;
    static constexpr ::std::uintptr_t kRva_m_GetCartographerMappingInfoIDIn_b_u_0 = 0xEDB85B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMapModule__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 78015u;
#pragma pack(push, 1)
class NavMapModule__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::SubTabData* subTab; // 0x10
    ::RPG::Client::NavMap::UniverseData* universe; // 0x18
    ::RPG::Client::NavMap::NavMapModule* u_u_4_u_this; // 0x20
    ::System::UInt32 groupID; // 0x28
    ::System::UInt32 mappingInfoID; // 0x2C
    ::System::UInt32 floorID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDB01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCartographerMappingInfoIDIn_b_u_0 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetCartographerMappingInfoIDIn_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEDB85B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCartographerMappingInfoIDIn>b__0"; using Fn = Fn_m_GetCartographerMappingInfoIDIn_b_u_0; };
    ::Il2CppObject* m_GetCartographerMappingInfoIDIn_b_u_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_U_DISPLAYCLASS20_0_GETCARTOGRAPHERMAPPINGINFOIDIN_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAPMODULE_U_U_C_U_DISPLAYCLASS20_0_GETCARTOGRAPHERMAPPINGINFOIDIN_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMapModule__u_u_c_u_DisplayClass20_0) == 0x38, "NavMapModule__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(NavMapModule__u_u_c_u_DisplayClass20_0, subTab) == 0x10, "NavMapModule__u_u_c_u_DisplayClass20_0.subTab offset mismatch");
static_assert(offsetof(NavMapModule__u_u_c_u_DisplayClass20_0, universe) == 0x18, "NavMapModule__u_u_c_u_DisplayClass20_0.universe offset mismatch");
static_assert(offsetof(NavMapModule__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x20, "NavMapModule__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NavMapModule__u_u_c_u_DisplayClass20_0, groupID) == 0x28, "NavMapModule__u_u_c_u_DisplayClass20_0.groupID offset mismatch");
static_assert(offsetof(NavMapModule__u_u_c_u_DisplayClass20_0, mappingInfoID) == 0x2C, "NavMapModule__u_u_c_u_DisplayClass20_0.mappingInfoID offset mismatch");
static_assert(offsetof(NavMapModule__u_u_c_u_DisplayClass20_0, floorID) == 0x30, "NavMapModule__u_u_c_u_DisplayClass20_0.floorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
