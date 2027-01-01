#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaccoonStateType.h"

#define RPG_GAMECORE_EVOLVEBUILDRACCOONTALKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F726D50)
#define RPG_GAMECORE_EVOLVEBUILDRACCOONTALKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F726670)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildRaccoonTalkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11832u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TextmapList = 0x10u;
    static constexpr ::std::size_t kField_RaccoonPicPath = 0x18u;
    static constexpr ::std::size_t kField_Season = 0x20u;
    static constexpr ::std::size_t kField_RaccoonState = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F726D50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F726670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildRaccoonTalkRow_TypeDefinitionIndex = 11832u;
#pragma pack(push, 1)
class EvolveBuildRaccoonTalkRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::TextID>* TextmapList; // 0x10
    ::System::String* RaccoonPicPath; // 0x18
    ::RPG::GameCore::EvolveBuildSeason Season; // 0x20
    ::RPG::GameCore::RaccoonStateType RaccoonState; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F726D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDRACCOONTALKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDRACCOONTALKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildRaccoonTalkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F726670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EvolveBuildRaccoonTalkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDRACCOONTALKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EvolveBuildRaccoonTalkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDRACCOONTALKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildRaccoonTalkRow) == 0x28, "EvolveBuildRaccoonTalkRow size mismatch");
static_assert(offsetof(EvolveBuildRaccoonTalkRow, TextmapList) == 0x10, "EvolveBuildRaccoonTalkRow.TextmapList offset mismatch");
static_assert(offsetof(EvolveBuildRaccoonTalkRow, RaccoonPicPath) == 0x18, "EvolveBuildRaccoonTalkRow.RaccoonPicPath offset mismatch");
static_assert(offsetof(EvolveBuildRaccoonTalkRow, Season) == 0x20, "EvolveBuildRaccoonTalkRow.Season offset mismatch");
static_assert(offsetof(EvolveBuildRaccoonTalkRow, RaccoonState) == 0x24, "EvolveBuildRaccoonTalkRow.RaccoonState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
