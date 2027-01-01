#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FANTASTICSTORYCHAPTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F738230)
#define RPG_GAMECORE_FANTASTICSTORYCHAPTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F737F80)

namespace RPG::GameCore {
namespace offsets {
struct FantasticStoryChapterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11877u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FigurePath = 0x10u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x18u;
    static constexpr ::std::size_t kField_MissionID = 0x1Cu;
    static constexpr ::std::size_t kField_ChapterID = 0x20u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_describe = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F738230u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F737F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FantasticStoryChapterRow_TypeDefinitionIndex = 11877u;
#pragma pack(push, 1)
class FantasticStoryChapterRow : public ::Il2CppObject {
public:
    ::System::String* FigurePath; // 0x10
    ::System::UInt32 ActivityModuleID; // 0x18
    ::System::UInt32 MissionID; // 0x1C
    ::System::UInt32 ChapterID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Name; // 0x28
    ::RPG::Client::TextID describe; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F738230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FANTASTICSTORYCHAPTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FANTASTICSTORYCHAPTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FantasticStoryChapterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F737F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FantasticStoryChapterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FANTASTICSTORYCHAPTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FantasticStoryChapterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FANTASTICSTORYCHAPTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FantasticStoryChapterRow) == 0x48, "FantasticStoryChapterRow size mismatch");
static_assert(offsetof(FantasticStoryChapterRow, FigurePath) == 0x10, "FantasticStoryChapterRow.FigurePath offset mismatch");
static_assert(offsetof(FantasticStoryChapterRow, ActivityModuleID) == 0x18, "FantasticStoryChapterRow.ActivityModuleID offset mismatch");
static_assert(offsetof(FantasticStoryChapterRow, MissionID) == 0x1C, "FantasticStoryChapterRow.MissionID offset mismatch");
static_assert(offsetof(FantasticStoryChapterRow, ChapterID) == 0x20, "FantasticStoryChapterRow.ChapterID offset mismatch");
static_assert(offsetof(FantasticStoryChapterRow, Name) == 0x28, "FantasticStoryChapterRow.Name offset mismatch");
static_assert(offsetof(FantasticStoryChapterRow, describe) == 0x38, "FantasticStoryChapterRow.describe offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
