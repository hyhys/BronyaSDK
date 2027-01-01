#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSEUMAREACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F987390)
#define RPG_GAMECORE_MUSEUMAREACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F986BF0)

namespace RPG::GameCore {
namespace offsets {
struct MuseumAreaConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14737u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MuseumAreaTabIcon = 0x10u;
    static constexpr ::std::size_t kField_FirstWorldText = 0x18u;
    static constexpr ::std::size_t kField_MuseumAreaHintIcon = 0x20u;
    static constexpr ::std::size_t kField_MuseumAreaName = 0x28u;
    static constexpr ::std::size_t kField_AreaID = 0x38u;
    static constexpr ::std::size_t kField_AreaItemNoTextID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F987390u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F986BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumAreaConfigRow_TypeDefinitionIndex = 14737u;
#pragma pack(push, 1)
class MuseumAreaConfigRow : public ::Il2CppObject {
public:
    ::System::String* MuseumAreaTabIcon; // 0x10
    ::System::String* FirstWorldText; // 0x18
    ::System::String* MuseumAreaHintIcon; // 0x20
    ::RPG::Client::TextID MuseumAreaName; // 0x28
    ::System::UInt32 AreaID; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID AreaItemNoTextID; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F987390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMAREACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMAREACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumAreaConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F986BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumAreaConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMAREACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumAreaConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMAREACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumAreaConfigRow) == 0x50, "MuseumAreaConfigRow size mismatch");
static_assert(offsetof(MuseumAreaConfigRow, MuseumAreaTabIcon) == 0x10, "MuseumAreaConfigRow.MuseumAreaTabIcon offset mismatch");
static_assert(offsetof(MuseumAreaConfigRow, FirstWorldText) == 0x18, "MuseumAreaConfigRow.FirstWorldText offset mismatch");
static_assert(offsetof(MuseumAreaConfigRow, MuseumAreaHintIcon) == 0x20, "MuseumAreaConfigRow.MuseumAreaHintIcon offset mismatch");
static_assert(offsetof(MuseumAreaConfigRow, MuseumAreaName) == 0x28, "MuseumAreaConfigRow.MuseumAreaName offset mismatch");
static_assert(offsetof(MuseumAreaConfigRow, AreaID) == 0x38, "MuseumAreaConfigRow.AreaID offset mismatch");
static_assert(offsetof(MuseumAreaConfigRow, AreaItemNoTextID) == 0x40, "MuseumAreaConfigRow.AreaItemNoTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
