#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_COMICDESSERTLEVELCOMICROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69C680)
#define RPG_GAMECORE_COMICDESSERTLEVELCOMICROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69C4D0)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertLevelComicRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11573u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ComicPath = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_ComicIllustrationID = 0x1Cu;
    static constexpr ::std::size_t kField_ComicTalkID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69C680u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69C4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertLevelComicRow_TypeDefinitionIndex = 11573u;
#pragma pack(push, 1)
class ComicDessertLevelComicRow : public ::Il2CppObject {
public:
    ::System::String* ComicPath; // 0x10
    ::System::UInt32 ID; // 0x18
    ::System::UInt32 ComicIllustrationID; // 0x1C
    ::System::UInt32 ComicTalkID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTLEVELCOMICROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTLEVELCOMICROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertLevelComicRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertLevelComicRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTLEVELCOMICROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertLevelComicRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTLEVELCOMICROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertLevelComicRow) == 0x28, "ComicDessertLevelComicRow size mismatch");
static_assert(offsetof(ComicDessertLevelComicRow, ComicPath) == 0x10, "ComicDessertLevelComicRow.ComicPath offset mismatch");
static_assert(offsetof(ComicDessertLevelComicRow, ID) == 0x18, "ComicDessertLevelComicRow.ID offset mismatch");
static_assert(offsetof(ComicDessertLevelComicRow, ComicIllustrationID) == 0x1C, "ComicDessertLevelComicRow.ComicIllustrationID offset mismatch");
static_assert(offsetof(ComicDessertLevelComicRow, ComicTalkID) == 0x20, "ComicDessertLevelComicRow.ComicTalkID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
