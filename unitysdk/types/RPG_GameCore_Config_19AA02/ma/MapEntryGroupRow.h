#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MAPENTRYGROUPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F0990)
#define RPG_GAMECORE_MAPENTRYGROUPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8F02D0)

namespace RPG::GameCore {
namespace offsets {
struct MapEntryGroupRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14583u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupName = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::size_t kField_MapGuideID = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F0990u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8F02D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapEntryGroupRow_TypeDefinitionIndex = 14583u;
#pragma pack(push, 1)
class MapEntryGroupRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID GroupName; // 0x10
    ::System::UInt32 Type; // 0x20
    ::System::UInt32 MapGuideID; // 0x24
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPENTRYGROUPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPENTRYGROUPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapEntryGroupRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8F02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapEntryGroupRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPENTRYGROUPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapEntryGroupRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPENTRYGROUPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapEntryGroupRow) == 0x30, "MapEntryGroupRow size mismatch");
static_assert(offsetof(MapEntryGroupRow, GroupName) == 0x10, "MapEntryGroupRow.GroupName offset mismatch");
static_assert(offsetof(MapEntryGroupRow, Type) == 0x20, "MapEntryGroupRow.Type offset mismatch");
static_assert(offsetof(MapEntryGroupRow, MapGuideID) == 0x24, "MapEntryGroupRow.MapGuideID offset mismatch");
static_assert(offsetof(MapEntryGroupRow, ID) == 0x28, "MapEntryGroupRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
