#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_GRIDFIGHTPORTALEXPIREDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7DA620)
#define RPG_GAMECORE_GRIDFIGHTPORTALEXPIREDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7DA4B0)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPortalExpiredConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14144u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SeasonID = 0x10u;
    static constexpr ::std::size_t kField_SubSeasonID = 0x14u;
    static constexpr ::std::size_t kField_PortalID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7DA620u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7DA4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPortalExpiredConfigRow_TypeDefinitionIndex = 14144u;
#pragma pack(push, 1)
class GridFightPortalExpiredConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 SeasonID; // 0x10
    ::System::UInt32 SubSeasonID; // 0x14
    ::System::UInt32 PortalID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7DA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPORTALEXPIREDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPORTALEXPIREDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPortalExpiredConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7DA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPortalExpiredConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPORTALEXPIREDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPortalExpiredConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPORTALEXPIREDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPortalExpiredConfigRow) == 0x20, "GridFightPortalExpiredConfigRow size mismatch");
static_assert(offsetof(GridFightPortalExpiredConfigRow, SeasonID) == 0x10, "GridFightPortalExpiredConfigRow.SeasonID offset mismatch");
static_assert(offsetof(GridFightPortalExpiredConfigRow, SubSeasonID) == 0x14, "GridFightPortalExpiredConfigRow.SubSeasonID offset mismatch");
static_assert(offsetof(GridFightPortalExpiredConfigRow, PortalID) == 0x18, "GridFightPortalExpiredConfigRow.PortalID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
