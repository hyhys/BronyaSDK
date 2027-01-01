#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNBUFFTYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAECEC0)
#define RPG_GAMECORE_ROGUETOURNBUFFTYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAEC680)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournBuffTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15541u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueBuffTypeSmallIcon = 0x10u;
    static constexpr ::std::size_t kField_RogueBuffTypeLargeIcon = 0x18u;
    static constexpr ::std::size_t kField_RogueBuffTypeIcon = 0x20u;
    static constexpr ::std::size_t kField_RogueBuffTypeDecoName = 0x28u;
    static constexpr ::std::size_t kField_RogueBuffTypeSubTitle = 0x30u;
    static constexpr ::std::size_t kField_RogueBuffTypeTitle = 0x40u;
    static constexpr ::std::size_t kField_RogueBuffTypeName = 0x50u;
    static constexpr ::std::size_t kField_RogueBuffType = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAECEC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAEC680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuffTypeRow_TypeDefinitionIndex = 15541u;
#pragma pack(push, 1)
class RogueTournBuffTypeRow : public ::Il2CppObject {
public:
    ::System::String* RogueBuffTypeSmallIcon; // 0x10
    ::System::String* RogueBuffTypeLargeIcon; // 0x18
    ::System::String* RogueBuffTypeIcon; // 0x20
    ::System::String* RogueBuffTypeDecoName; // 0x28
    ::RPG::Client::TextID RogueBuffTypeSubTitle; // 0x30
    ::RPG::Client::TextID RogueBuffTypeTitle; // 0x40
    ::RPG::Client::TextID RogueBuffTypeName; // 0x50
    ::System::UInt32 RogueBuffType; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAECEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUFFTYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUFFTYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournBuffTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAEC680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournBuffTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUFFTYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournBuffTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUFFTYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuffTypeRow) == 0x68, "RogueTournBuffTypeRow size mismatch");
static_assert(offsetof(RogueTournBuffTypeRow, RogueBuffTypeSmallIcon) == 0x10, "RogueTournBuffTypeRow.RogueBuffTypeSmallIcon offset mismatch");
static_assert(offsetof(RogueTournBuffTypeRow, RogueBuffTypeLargeIcon) == 0x18, "RogueTournBuffTypeRow.RogueBuffTypeLargeIcon offset mismatch");
static_assert(offsetof(RogueTournBuffTypeRow, RogueBuffTypeIcon) == 0x20, "RogueTournBuffTypeRow.RogueBuffTypeIcon offset mismatch");
static_assert(offsetof(RogueTournBuffTypeRow, RogueBuffTypeDecoName) == 0x28, "RogueTournBuffTypeRow.RogueBuffTypeDecoName offset mismatch");
static_assert(offsetof(RogueTournBuffTypeRow, RogueBuffTypeSubTitle) == 0x30, "RogueTournBuffTypeRow.RogueBuffTypeSubTitle offset mismatch");
static_assert(offsetof(RogueTournBuffTypeRow, RogueBuffTypeTitle) == 0x40, "RogueTournBuffTypeRow.RogueBuffTypeTitle offset mismatch");
static_assert(offsetof(RogueTournBuffTypeRow, RogueBuffTypeName) == 0x50, "RogueTournBuffTypeRow.RogueBuffTypeName offset mismatch");
static_assert(offsetof(RogueTournBuffTypeRow, RogueBuffType) == 0x60, "RogueTournBuffTypeRow.RogueBuffType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
