#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrackPhotoCanType.h"

#define RPG_GAMECORE_TRACKPHOTOTRASHCANCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE9F30)
#define RPG_GAMECORE_TRACKPHOTOTRASHCANCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCE9810)

namespace RPG::GameCore {
namespace offsets {
struct TrackPhotoTrashCanConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12943u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ExtraAnimList = 0x18u;
    static constexpr ::std::size_t kField_Score = 0x20u;
    static constexpr ::std::size_t kField_NpcTemplateID = 0x24u;
    static constexpr ::std::size_t kField_ExtraScore = 0x28u;
    static constexpr ::std::size_t kField_CanTypeID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE9F30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCE9810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackPhotoTrashCanConfigRow_TypeDefinitionIndex = 12943u;
#pragma pack(push, 1)
class TrackPhotoTrashCanConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::System::String*>* ExtraAnimList; // 0x18
    ::System::UInt32 Score; // 0x20
    ::System::UInt32 NpcTemplateID; // 0x24
    ::System::UInt32 ExtraScore; // 0x28
    ::RPG::GameCore::TrackPhotoCanType CanTypeID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE9F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKPHOTOTRASHCANCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKPHOTOTRASHCANCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackPhotoTrashCanConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCE9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrackPhotoTrashCanConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRACKPHOTOTRASHCANCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrackPhotoTrashCanConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRACKPHOTOTRASHCANCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackPhotoTrashCanConfigRow) == 0x30, "TrackPhotoTrashCanConfigRow size mismatch");
static_assert(offsetof(TrackPhotoTrashCanConfigRow, IconPath) == 0x10, "TrackPhotoTrashCanConfigRow.IconPath offset mismatch");
static_assert(offsetof(TrackPhotoTrashCanConfigRow, ExtraAnimList) == 0x18, "TrackPhotoTrashCanConfigRow.ExtraAnimList offset mismatch");
static_assert(offsetof(TrackPhotoTrashCanConfigRow, Score) == 0x20, "TrackPhotoTrashCanConfigRow.Score offset mismatch");
static_assert(offsetof(TrackPhotoTrashCanConfigRow, NpcTemplateID) == 0x24, "TrackPhotoTrashCanConfigRow.NpcTemplateID offset mismatch");
static_assert(offsetof(TrackPhotoTrashCanConfigRow, ExtraScore) == 0x28, "TrackPhotoTrashCanConfigRow.ExtraScore offset mismatch");
static_assert(offsetof(TrackPhotoTrashCanConfigRow, CanTypeID) == 0x2C, "TrackPhotoTrashCanConfigRow.CanTypeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
