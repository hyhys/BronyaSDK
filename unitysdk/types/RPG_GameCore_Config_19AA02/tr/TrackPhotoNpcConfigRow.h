#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrackPhotoCanType.h"

#define RPG_GAMECORE_TRACKPHOTONPCCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE8960)
#define RPG_GAMECORE_TRACKPHOTONPCCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCE8740)

namespace RPG::GameCore {
namespace offsets {
struct TrackPhotoNpcConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12945u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_NpcID = 0x14u;
    static constexpr ::std::size_t kField_CanTypeID = 0x18u;
    static constexpr ::std::size_t kField_StageID = 0x1Cu;
    static constexpr ::std::size_t kField_IsExtraNpc = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE8960u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCE8740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackPhotoNpcConfigRow_TypeDefinitionIndex = 12945u;
#pragma pack(push, 1)
class TrackPhotoNpcConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 NpcID; // 0x14
    ::RPG::GameCore::TrackPhotoCanType CanTypeID; // 0x18
    ::System::UInt32 StageID; // 0x1C
    ::System::Boolean IsExtraNpc; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKPHOTONPCCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKPHOTONPCCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackPhotoNpcConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCE8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrackPhotoNpcConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKPHOTONPCCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackPhotoNpcConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKPHOTONPCCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackPhotoNpcConfigRow) == 0x28, "TrackPhotoNpcConfigRow size mismatch");
static_assert(offsetof(TrackPhotoNpcConfigRow, GroupID) == 0x10, "TrackPhotoNpcConfigRow.GroupID offset mismatch");
static_assert(offsetof(TrackPhotoNpcConfigRow, NpcID) == 0x14, "TrackPhotoNpcConfigRow.NpcID offset mismatch");
static_assert(offsetof(TrackPhotoNpcConfigRow, CanTypeID) == 0x18, "TrackPhotoNpcConfigRow.CanTypeID offset mismatch");
static_assert(offsetof(TrackPhotoNpcConfigRow, StageID) == 0x1C, "TrackPhotoNpcConfigRow.StageID offset mismatch");
static_assert(offsetof(TrackPhotoNpcConfigRow, IsExtraNpc) == 0x20, "TrackPhotoNpcConfigRow.IsExtraNpc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
