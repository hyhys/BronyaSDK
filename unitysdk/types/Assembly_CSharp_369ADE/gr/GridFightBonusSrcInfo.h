#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/jj/JJDFGMMMCMI.h"

#define RPG_CLIENT_GRIDFIGHTBONUSSRCINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EF0A0)
#define RPG_CLIENT_GRIDFIGHTBONUSSRCINFO_GET_HASSRCNAME_OFFSET UNITYSDK_OFFSET(0xE4187E0)
#define RPG_CLIENT_GRIDFIGHTBONUSSRCINFO_GET_SRCNAME_OFFSET UNITYSDK_OFFSET(0xE418870)

namespace RPG::Client {
namespace offsets {
struct GridFightBonusSrcInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67023u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Augment = 0x10u;
    static constexpr ::std::size_t kField_SpecialGood = 0x18u;
    static constexpr ::std::size_t kField_PetPal = 0x20u;
    static constexpr ::std::size_t kField_Portal = 0x28u;
    static constexpr ::std::size_t kField_SrcType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EF0A0u;
    static constexpr ::std::uintptr_t kRva_get_HasSrcName = 0xE4187E0u;
    static constexpr ::std::uintptr_t kRva_get_SrcName = 0xE418870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonusSrcInfo_TypeDefinitionIndex = 67023u;
#pragma pack(push, 1)
class GridFightBonusSrcInfo : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightAugmentConfig* Augment; // 0x10
    ::RPG::Client::GridFightSpecialGoodConfig* SpecialGood; // 0x18
    ::RPG::Client::GridFightPetPalConfig* PetPal; // 0x20
    ::RPG::Client::GridFightPortalData* Portal; // 0x28
    ::JJDFGMMMCMI SrcType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EF0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSRCINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSRCINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSrcName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSrcName { static constexpr ::std::uintptr_t rva = 0xE4187E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSrcName"; using Fn = Fn_get_HasSrcName; };
    ::System::Boolean get_HasSrcName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSRCINFO_GET_HASSRCNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSRCINFO_GET_HASSRCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SrcName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SrcName { static constexpr ::std::uintptr_t rva = 0xE418870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SrcName"; using Fn = Fn_get_SrcName; };
    ::RPG::Client::TextID get_SrcName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSRCINFO_GET_SRCNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSRCINFO_GET_SRCNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonusSrcInfo) == 0x38, "GridFightBonusSrcInfo size mismatch");
static_assert(offsetof(GridFightBonusSrcInfo, Augment) == 0x10, "GridFightBonusSrcInfo.Augment offset mismatch");
static_assert(offsetof(GridFightBonusSrcInfo, SpecialGood) == 0x18, "GridFightBonusSrcInfo.SpecialGood offset mismatch");
static_assert(offsetof(GridFightBonusSrcInfo, PetPal) == 0x20, "GridFightBonusSrcInfo.PetPal offset mismatch");
static_assert(offsetof(GridFightBonusSrcInfo, Portal) == 0x28, "GridFightBonusSrcInfo.Portal offset mismatch");
static_assert(offsetof(GridFightBonusSrcInfo, SrcType) == 0x30, "GridFightBonusSrcInfo.SrcType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
