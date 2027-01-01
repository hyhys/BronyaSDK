#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gu/GuideRogueType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GUIDEROGUETABROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83E650)
#define RPG_GAMECORE_GUIDEROGUETABROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F83DCD0)

namespace RPG::GameCore {
namespace offsets {
struct GuideRogueTabRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13829u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ResBarKey = 0x18u;
    static constexpr ::std::size_t kField_GuideType = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x24u;
    static constexpr ::std::size_t kField_Name = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_IntroID = 0x3Cu;
    static constexpr ::std::size_t kField_Desc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83E650u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F83DCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuideRogueTabRow_TypeDefinitionIndex = 13829u;
#pragma pack(push, 1)
class GuideRogueTabRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* ResBarKey; // 0x18
    ::RPG::GameCore::GuideRogueType GuideType; // 0x20
    ::System::UInt32 Priority; // 0x24
    ::RPG::Client::TextID Name; // 0x28
    ::System::UInt32 ID; // 0x38
    ::System::UInt32 IntroID; // 0x3C
    ::RPG::Client::TextID Desc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDEROGUETABROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDEROGUETABROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideRogueTabRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F83DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GuideRogueTabRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDEROGUETABROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideRogueTabRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDEROGUETABROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuideRogueTabRow) == 0x50, "GuideRogueTabRow size mismatch");
static_assert(offsetof(GuideRogueTabRow, IconPath) == 0x10, "GuideRogueTabRow.IconPath offset mismatch");
static_assert(offsetof(GuideRogueTabRow, ResBarKey) == 0x18, "GuideRogueTabRow.ResBarKey offset mismatch");
static_assert(offsetof(GuideRogueTabRow, GuideType) == 0x20, "GuideRogueTabRow.GuideType offset mismatch");
static_assert(offsetof(GuideRogueTabRow, Priority) == 0x24, "GuideRogueTabRow.Priority offset mismatch");
static_assert(offsetof(GuideRogueTabRow, Name) == 0x28, "GuideRogueTabRow.Name offset mismatch");
static_assert(offsetof(GuideRogueTabRow, ID) == 0x38, "GuideRogueTabRow.ID offset mismatch");
static_assert(offsetof(GuideRogueTabRow, IntroID) == 0x3C, "GuideRogueTabRow.IntroID offset mismatch");
static_assert(offsetof(GuideRogueTabRow, Desc) == 0x40, "GuideRogueTabRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
