#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_COMICDESSERTLEVELRESULTTEXTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69C8A0)
#define RPG_GAMECORE_COMICDESSERTLEVELRESULTTEXTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69C690)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertLevelResultTextRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11567u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TalkerIconPath = 0x10u;
    static constexpr ::std::size_t kField_TalkGroupID = 0x18u;
    static constexpr ::std::size_t kField_TalkNumber = 0x1Cu;
    static constexpr ::std::size_t kField_SentenceText = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69C8A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69C690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertLevelResultTextRow_TypeDefinitionIndex = 11567u;
#pragma pack(push, 1)
class ComicDessertLevelResultTextRow : public ::Il2CppObject {
public:
    ::System::String* TalkerIconPath; // 0x10
    ::System::UInt32 TalkGroupID; // 0x18
    ::System::UInt32 TalkNumber; // 0x1C
    ::RPG::Client::TextID SentenceText; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTLEVELRESULTTEXTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTLEVELRESULTTEXTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertLevelResultTextRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69C690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertLevelResultTextRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTLEVELRESULTTEXTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertLevelResultTextRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTLEVELRESULTTEXTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertLevelResultTextRow) == 0x30, "ComicDessertLevelResultTextRow size mismatch");
static_assert(offsetof(ComicDessertLevelResultTextRow, TalkerIconPath) == 0x10, "ComicDessertLevelResultTextRow.TalkerIconPath offset mismatch");
static_assert(offsetof(ComicDessertLevelResultTextRow, TalkGroupID) == 0x18, "ComicDessertLevelResultTextRow.TalkGroupID offset mismatch");
static_assert(offsetof(ComicDessertLevelResultTextRow, TalkNumber) == 0x1C, "ComicDessertLevelResultTextRow.TalkNumber offset mismatch");
static_assert(offsetof(ComicDessertLevelResultTextRow, SentenceText) == 0x20, "ComicDessertLevelResultTextRow.SentenceText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
