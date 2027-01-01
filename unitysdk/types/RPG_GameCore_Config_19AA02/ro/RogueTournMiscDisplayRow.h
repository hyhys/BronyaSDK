#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNMISCDISPLAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAF9960)
#define RPG_GAMECORE_ROGUETOURNMISCDISPLAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAF9390)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournMiscDisplayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15513u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DisplayContent = 0x10u;
    static constexpr ::std::size_t kField_DisplayID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAF9960u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAF9390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournMiscDisplayRow_TypeDefinitionIndex = 15513u;
#pragma pack(push, 1)
class RogueTournMiscDisplayRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID DisplayContent; // 0x10
    ::System::UInt32 DisplayID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAF9960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNMISCDISPLAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNMISCDISPLAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournMiscDisplayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAF9390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournMiscDisplayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNMISCDISPLAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournMiscDisplayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNMISCDISPLAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournMiscDisplayRow) == 0x28, "RogueTournMiscDisplayRow size mismatch");
static_assert(offsetof(RogueTournMiscDisplayRow, DisplayContent) == 0x10, "RogueTournMiscDisplayRow.DisplayContent offset mismatch");
static_assert(offsetof(RogueTournMiscDisplayRow, DisplayID) == 0x20, "RogueTournMiscDisplayRow.DisplayID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
