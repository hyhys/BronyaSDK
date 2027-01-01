#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTRECOMMEND_CTOR_OFFSET UNITYSDK_OFFSET(0xE62EA10)
#define RPG_CLIENT_GRIDFIGHTSPOTLIGHTRECOMMEND_GET_DISPLAYROLE_OFFSET UNITYSDK_OFFSET(0xE62E9C0)

namespace RPG::Client {
namespace offsets {
struct GridFightSpotLightRecommend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67413u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SecondSpotLightIDs = 0x10u;
    static constexpr ::std::size_t kField_PrimarySpotLightIDs = 0x18u;
    static constexpr ::std::size_t kField_RoleID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE62EA10u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRole = 0xE62E9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpotLightRecommend_TypeDefinitionIndex = 67413u;
#pragma pack(push, 1)
class GridFightSpotLightRecommend : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* SecondSpotLightIDs; // 0x10
    ::Il2CppList<::System::UInt32>* PrimarySpotLightIDs; // 0x18
    ::System::UInt32 RoleID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE62EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTRECOMMEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTRECOMMEND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRole { static constexpr ::std::uintptr_t rva = 0xE62E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRole"; using Fn = Fn_get_DisplayRole; };
    ::RPG::Client::GridFightRole* get_DisplayRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPOTLIGHTRECOMMEND_GET_DISPLAYROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPOTLIGHTRECOMMEND_GET_DISPLAYROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpotLightRecommend) == 0x28, "GridFightSpotLightRecommend size mismatch");
static_assert(offsetof(GridFightSpotLightRecommend, SecondSpotLightIDs) == 0x10, "GridFightSpotLightRecommend.SecondSpotLightIDs offset mismatch");
static_assert(offsetof(GridFightSpotLightRecommend, PrimarySpotLightIDs) == 0x18, "GridFightSpotLightRecommend.PrimarySpotLightIDs offset mismatch");
static_assert(offsetof(GridFightSpotLightRecommend, RoleID) == 0x20, "GridFightSpotLightRecommend.RoleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
