#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ro/RogueSubMode.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUECOMMONMODETITLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA22C0)
#define RPG_GAMECORE_ROGUECOMMONMODETITLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAA1CA0)

namespace RPG::GameCore {
namespace offsets {
struct RogueCommonModeTitleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15204u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TitleIconPath = 0x10u;
    static constexpr ::std::size_t kField_TitleTextmapID = 0x18u;
    static constexpr ::std::size_t kField_SubMode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA22C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAA1CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueCommonModeTitleRow_TypeDefinitionIndex = 15204u;
#pragma pack(push, 1)
class RogueCommonModeTitleRow : public ::Il2CppObject {
public:
    ::System::String* TitleIconPath; // 0x10
    ::RPG::Client::TextID TitleTextmapID; // 0x18
    ::RPG::GameCore::RogueSubMode SubMode; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA22C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECOMMONMODETITLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECOMMONMODETITLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCommonModeTitleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAA1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueCommonModeTitleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECOMMONMODETITLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCommonModeTitleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECOMMONMODETITLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueCommonModeTitleRow) == 0x30, "RogueCommonModeTitleRow size mismatch");
static_assert(offsetof(RogueCommonModeTitleRow, TitleIconPath) == 0x10, "RogueCommonModeTitleRow.TitleIconPath offset mismatch");
static_assert(offsetof(RogueCommonModeTitleRow, TitleTextmapID) == 0x18, "RogueCommonModeTitleRow.TitleTextmapID offset mismatch");
static_assert(offsetof(RogueCommonModeTitleRow, SubMode) == 0x28, "RogueCommonModeTitleRow.SubMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
