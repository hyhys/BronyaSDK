#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapSpaceType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_WORLDDATACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD67860)
#define RPG_GAMECORE_WORLDDATACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD66CF0)

namespace RPG::GameCore {
namespace offsets {
struct WorldDataConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14535u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MapSpaceTypeList = 0x10u;
    static constexpr ::std::size_t kField_ChronicleWorldProcessingPath = 0x18u;
    static constexpr ::std::size_t kField_ChronicleWorldPredictPath = 0x20u;
    static constexpr ::std::size_t kField_ChapterIconBigPath = 0x28u;
    static constexpr ::std::size_t kField_SmallWorldIconPath = 0x30u;
    static constexpr ::std::size_t kField_ChronicleWorldSubBgPath = 0x38u;
    static constexpr ::std::size_t kField_ChronicleWorldBgPath = 0x40u;
    static constexpr ::std::size_t kField_WorldLanguageName = 0x48u;
    static constexpr ::std::size_t kField_WorldDesc = 0x58u;
    static constexpr ::std::size_t kField_SimpleWorldDesc = 0x68u;
    static constexpr ::std::size_t kField_ID = 0x78u;
    static constexpr ::std::size_t kField_TrainSpaceType = 0x7Cu;
    static constexpr ::std::size_t kField_IsShow = 0x80u;
    static constexpr ::std::size_t kField_IsRealWorld = 0x81u;
    static constexpr ::std::size_t kField_WorldName = 0x88u;
    static constexpr ::std::size_t kField_CameraWidth = 0x98u;
    static constexpr ::std::size_t kField_CameraHeight = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD67860u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD66CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WorldDataConfigRow_TypeDefinitionIndex = 14535u;
#pragma pack(push, 1)
class WorldDataConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::MapSpaceType>* MapSpaceTypeList; // 0x10
    ::System::String* ChronicleWorldProcessingPath; // 0x18
    ::System::String* ChronicleWorldPredictPath; // 0x20
    ::System::String* ChapterIconBigPath; // 0x28
    ::System::String* SmallWorldIconPath; // 0x30
    ::System::String* ChronicleWorldSubBgPath; // 0x38
    ::System::String* ChronicleWorldBgPath; // 0x40
    ::RPG::Client::TextID WorldLanguageName; // 0x48
    ::RPG::Client::TextID WorldDesc; // 0x58
    ::RPG::Client::TextID SimpleWorldDesc; // 0x68
    ::System::UInt32 ID; // 0x78
    ::RPG::GameCore::MapSpaceType TrainSpaceType; // 0x7C
    ::System::Boolean IsShow; // 0x80
    ::System::Boolean IsRealWorld; // 0x81
    ::std::uint8_t _pad_0x82[0x6];
    ::RPG::Client::TextID WorldName; // 0x88
    ::System::Single CameraWidth; // 0x98
    ::System::Single CameraHeight; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD67860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORLDDATACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORLDDATACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WorldDataConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD66CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::WorldDataConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WORLDDATACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WorldDataConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WORLDDATACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WorldDataConfigRow) == 0xA0, "WorldDataConfigRow size mismatch");
static_assert(offsetof(WorldDataConfigRow, MapSpaceTypeList) == 0x10, "WorldDataConfigRow.MapSpaceTypeList offset mismatch");
static_assert(offsetof(WorldDataConfigRow, ChronicleWorldProcessingPath) == 0x18, "WorldDataConfigRow.ChronicleWorldProcessingPath offset mismatch");
static_assert(offsetof(WorldDataConfigRow, ChronicleWorldPredictPath) == 0x20, "WorldDataConfigRow.ChronicleWorldPredictPath offset mismatch");
static_assert(offsetof(WorldDataConfigRow, ChapterIconBigPath) == 0x28, "WorldDataConfigRow.ChapterIconBigPath offset mismatch");
static_assert(offsetof(WorldDataConfigRow, SmallWorldIconPath) == 0x30, "WorldDataConfigRow.SmallWorldIconPath offset mismatch");
static_assert(offsetof(WorldDataConfigRow, ChronicleWorldSubBgPath) == 0x38, "WorldDataConfigRow.ChronicleWorldSubBgPath offset mismatch");
static_assert(offsetof(WorldDataConfigRow, ChronicleWorldBgPath) == 0x40, "WorldDataConfigRow.ChronicleWorldBgPath offset mismatch");
static_assert(offsetof(WorldDataConfigRow, WorldLanguageName) == 0x48, "WorldDataConfigRow.WorldLanguageName offset mismatch");
static_assert(offsetof(WorldDataConfigRow, WorldDesc) == 0x58, "WorldDataConfigRow.WorldDesc offset mismatch");
static_assert(offsetof(WorldDataConfigRow, SimpleWorldDesc) == 0x68, "WorldDataConfigRow.SimpleWorldDesc offset mismatch");
static_assert(offsetof(WorldDataConfigRow, ID) == 0x78, "WorldDataConfigRow.ID offset mismatch");
static_assert(offsetof(WorldDataConfigRow, TrainSpaceType) == 0x7C, "WorldDataConfigRow.TrainSpaceType offset mismatch");
static_assert(offsetof(WorldDataConfigRow, IsShow) == 0x80, "WorldDataConfigRow.IsShow offset mismatch");
static_assert(offsetof(WorldDataConfigRow, IsRealWorld) == 0x81, "WorldDataConfigRow.IsRealWorld offset mismatch");
static_assert(offsetof(WorldDataConfigRow, WorldName) == 0x88, "WorldDataConfigRow.WorldName offset mismatch");
static_assert(offsetof(WorldDataConfigRow, CameraWidth) == 0x98, "WorldDataConfigRow.CameraWidth offset mismatch");
static_assert(offsetof(WorldDataConfigRow, CameraHeight) == 0x9C, "WorldDataConfigRow.CameraHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
