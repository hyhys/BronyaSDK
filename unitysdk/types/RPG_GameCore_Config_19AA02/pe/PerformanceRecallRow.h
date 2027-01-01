#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PERFORMANCERECALLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9C45C0)
#define RPG_GAMECORE_PERFORMANCERECALLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9C2CD0)

namespace RPG::GameCore {
namespace offsets {
struct PerformanceRecallRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14858u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockCondition = 0x10u;
    static constexpr ::std::size_t kField_ImgPathWall_F = 0x18u;
    static constexpr ::std::size_t kField_ImgPath = 0x20u;
    static constexpr ::std::size_t kField_ImgPath_F = 0x28u;
    static constexpr ::std::size_t kField_ImgPathWall = 0x30u;
    static constexpr ::std::size_t kField_ImgHeightSize = 0x38u;
    static constexpr ::std::size_t kField_CategoryID = 0x3Cu;
    static constexpr ::std::size_t kField_WorldID = 0x40u;
    static constexpr ::std::size_t kField_ShowInPlayerRoom = 0x44u;
    static constexpr ::std::size_t kField_isVideo = 0x45u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::size_t kField_Name = 0x50u;
    static constexpr ::std::size_t kField_SubCategoryID = 0x60u;
    static constexpr ::std::size_t kField_PerformanceID = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9C45C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9C2CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceRecallRow_TypeDefinitionIndex = 14858u;
#pragma pack(push, 1)
class PerformanceRecallRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* UnlockCondition; // 0x10
    ::System::String* ImgPathWall_F; // 0x18
    ::System::String* ImgPath; // 0x20
    ::System::String* ImgPath_F; // 0x28
    ::System::String* ImgPathWall; // 0x30
    ::System::UInt32 ImgHeightSize; // 0x38
    ::System::UInt32 CategoryID; // 0x3C
    ::System::UInt32 WorldID; // 0x40
    ::System::Boolean ShowInPlayerRoom; // 0x44
    ::System::Boolean isVideo; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::System::UInt32 ID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID Name; // 0x50
    ::System::UInt32 SubCategoryID; // 0x60
    ::System::UInt32 PerformanceID; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9C45C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCERECALLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCERECALLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRecallRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9C2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PerformanceRecallRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PERFORMANCERECALLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PerformanceRecallRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PERFORMANCERECALLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceRecallRow) == 0x68, "PerformanceRecallRow size mismatch");
static_assert(offsetof(PerformanceRecallRow, UnlockCondition) == 0x10, "PerformanceRecallRow.UnlockCondition offset mismatch");
static_assert(offsetof(PerformanceRecallRow, ImgPathWall_F) == 0x18, "PerformanceRecallRow.ImgPathWall_F offset mismatch");
static_assert(offsetof(PerformanceRecallRow, ImgPath) == 0x20, "PerformanceRecallRow.ImgPath offset mismatch");
static_assert(offsetof(PerformanceRecallRow, ImgPath_F) == 0x28, "PerformanceRecallRow.ImgPath_F offset mismatch");
static_assert(offsetof(PerformanceRecallRow, ImgPathWall) == 0x30, "PerformanceRecallRow.ImgPathWall offset mismatch");
static_assert(offsetof(PerformanceRecallRow, ImgHeightSize) == 0x38, "PerformanceRecallRow.ImgHeightSize offset mismatch");
static_assert(offsetof(PerformanceRecallRow, CategoryID) == 0x3C, "PerformanceRecallRow.CategoryID offset mismatch");
static_assert(offsetof(PerformanceRecallRow, WorldID) == 0x40, "PerformanceRecallRow.WorldID offset mismatch");
static_assert(offsetof(PerformanceRecallRow, ShowInPlayerRoom) == 0x44, "PerformanceRecallRow.ShowInPlayerRoom offset mismatch");
static_assert(offsetof(PerformanceRecallRow, isVideo) == 0x45, "PerformanceRecallRow.isVideo offset mismatch");
static_assert(offsetof(PerformanceRecallRow, ID) == 0x48, "PerformanceRecallRow.ID offset mismatch");
static_assert(offsetof(PerformanceRecallRow, Name) == 0x50, "PerformanceRecallRow.Name offset mismatch");
static_assert(offsetof(PerformanceRecallRow, SubCategoryID) == 0x60, "PerformanceRecallRow.SubCategoryID offset mismatch");
static_assert(offsetof(PerformanceRecallRow, PerformanceID) == 0x64, "PerformanceRecallRow.PerformanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
