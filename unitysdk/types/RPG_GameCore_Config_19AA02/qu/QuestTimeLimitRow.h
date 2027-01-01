#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_QUESTTIMELIMITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA52290)
#define RPG_GAMECORE_QUESTTIMELIMITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA51A80)

namespace RPG::GameCore {
namespace offsets {
struct QuestTimeLimitRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12736u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuideImgPath = 0x10u;
    static constexpr ::std::size_t kField_FigurePath = 0x18u;
    static constexpr ::std::size_t kField_WorldID = 0x20u;
    static constexpr ::std::size_t kField_GuideVideoID = 0x24u;
    static constexpr ::std::size_t kField_GuideDesc = 0x28u;
    static constexpr ::std::size_t kField_BGDesc = 0x38u;
    static constexpr ::std::size_t kField_UnlockData = 0x48u;
    static constexpr ::std::size_t kField_QuestID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA52290u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA51A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuestTimeLimitRow_TypeDefinitionIndex = 12736u;
#pragma pack(push, 1)
class QuestTimeLimitRow : public ::Il2CppObject {
public:
    ::System::String* GuideImgPath; // 0x10
    ::System::String* FigurePath; // 0x18
    ::System::UInt32 WorldID; // 0x20
    ::System::UInt32 GuideVideoID; // 0x24
    ::RPG::Client::TextID GuideDesc; // 0x28
    ::RPG::Client::TextID BGDesc; // 0x38
    ::System::UInt32 UnlockData; // 0x48
    ::System::UInt32 QuestID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA52290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QUESTTIMELIMITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QUESTTIMELIMITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QuestTimeLimitRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA51A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::QuestTimeLimitRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QUESTTIMELIMITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QuestTimeLimitRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QUESTTIMELIMITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuestTimeLimitRow) == 0x50, "QuestTimeLimitRow size mismatch");
static_assert(offsetof(QuestTimeLimitRow, GuideImgPath) == 0x10, "QuestTimeLimitRow.GuideImgPath offset mismatch");
static_assert(offsetof(QuestTimeLimitRow, FigurePath) == 0x18, "QuestTimeLimitRow.FigurePath offset mismatch");
static_assert(offsetof(QuestTimeLimitRow, WorldID) == 0x20, "QuestTimeLimitRow.WorldID offset mismatch");
static_assert(offsetof(QuestTimeLimitRow, GuideVideoID) == 0x24, "QuestTimeLimitRow.GuideVideoID offset mismatch");
static_assert(offsetof(QuestTimeLimitRow, GuideDesc) == 0x28, "QuestTimeLimitRow.GuideDesc offset mismatch");
static_assert(offsetof(QuestTimeLimitRow, BGDesc) == 0x38, "QuestTimeLimitRow.BGDesc offset mismatch");
static_assert(offsetof(QuestTimeLimitRow, UnlockData) == 0x48, "QuestTimeLimitRow.UnlockData offset mismatch");
static_assert(offsetof(QuestTimeLimitRow, QuestID) == 0x4C, "QuestTimeLimitRow.QuestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
