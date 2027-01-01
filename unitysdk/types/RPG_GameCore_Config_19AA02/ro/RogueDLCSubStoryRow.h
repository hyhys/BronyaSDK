#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEDLCSUBSTORYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAB74E0)
#define RPG_GAMECORE_ROGUEDLCSUBSTORYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAB7250)

namespace RPG::GameCore {
namespace offsets {
struct RogueDLCSubStoryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15323u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionPath = 0x10u;
    static constexpr ::std::size_t kField_LevelGraphPath = 0x18u;
    static constexpr ::std::size_t kField_ImgPath = 0x20u;
    static constexpr ::std::size_t kField_SubStoryName = 0x28u;
    static constexpr ::std::size_t kField_RogueDLCSubStoryID = 0x38u;
    static constexpr ::std::size_t kField_Layer = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAB74E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAB7250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueDLCSubStoryRow_TypeDefinitionIndex = 15323u;
#pragma pack(push, 1)
class RogueDLCSubStoryRow : public ::Il2CppObject {
public:
    ::System::String* OptionPath; // 0x10
    ::System::String* LevelGraphPath; // 0x18
    ::System::String* ImgPath; // 0x20
    ::RPG::Client::TextID SubStoryName; // 0x28
    ::System::UInt32 RogueDLCSubStoryID; // 0x38
    ::System::UInt32 Layer; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAB74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCSUBSTORYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCSUBSTORYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCSubStoryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAB7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueDLCSubStoryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEDLCSUBSTORYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueDLCSubStoryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEDLCSUBSTORYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueDLCSubStoryRow) == 0x40, "RogueDLCSubStoryRow size mismatch");
static_assert(offsetof(RogueDLCSubStoryRow, OptionPath) == 0x10, "RogueDLCSubStoryRow.OptionPath offset mismatch");
static_assert(offsetof(RogueDLCSubStoryRow, LevelGraphPath) == 0x18, "RogueDLCSubStoryRow.LevelGraphPath offset mismatch");
static_assert(offsetof(RogueDLCSubStoryRow, ImgPath) == 0x20, "RogueDLCSubStoryRow.ImgPath offset mismatch");
static_assert(offsetof(RogueDLCSubStoryRow, SubStoryName) == 0x28, "RogueDLCSubStoryRow.SubStoryName offset mismatch");
static_assert(offsetof(RogueDLCSubStoryRow, RogueDLCSubStoryID) == 0x38, "RogueDLCSubStoryRow.RogueDLCSubStoryID offset mismatch");
static_assert(offsetof(RogueDLCSubStoryRow, Layer) == 0x3C, "RogueDLCSubStoryRow.Layer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
