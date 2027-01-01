#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/PatrolType.h"

#define RPG_GAMECORE_AIPATHWAYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E4650)
#define RPG_GAMECORE_AIPATHWAYINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E4460)

namespace RPG::GameCore {
namespace offsets {
struct AIPathwayInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18015u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseOwnerGroup = 0x10u;
    static constexpr ::std::size_t kField_UseGroup = 0x14u;
    static constexpr ::std::size_t kField_UseID = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x1Cu;
    static constexpr ::std::size_t kField_StartAt = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E4650u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E4460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIPathwayInfo_TypeDefinitionIndex = 18015u;
#pragma pack(push, 1)
class AIPathwayInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean UseOwnerGroup; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 UseGroup; // 0x14
    ::System::UInt32 UseID; // 0x18
    ::RPG::GameCore::PatrolType Type; // 0x1C
    ::System::UInt32 StartAt; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E4650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIPATHWAYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIPATHWAYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIPathwayInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AIPathwayInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AIPATHWAYINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AIPathwayInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AIPATHWAYINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIPathwayInfo) == 0x28, "AIPathwayInfo size mismatch");
static_assert(offsetof(AIPathwayInfo, UseOwnerGroup) == 0x10, "AIPathwayInfo.UseOwnerGroup offset mismatch");
static_assert(offsetof(AIPathwayInfo, UseGroup) == 0x14, "AIPathwayInfo.UseGroup offset mismatch");
static_assert(offsetof(AIPathwayInfo, UseID) == 0x18, "AIPathwayInfo.UseID offset mismatch");
static_assert(offsetof(AIPathwayInfo, Type) == 0x1C, "AIPathwayInfo.Type offset mismatch");
static_assert(offsetof(AIPathwayInfo, StartAt) == 0x20, "AIPathwayInfo.StartAt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
