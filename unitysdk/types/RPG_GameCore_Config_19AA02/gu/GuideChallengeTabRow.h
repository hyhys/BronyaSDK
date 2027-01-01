#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gu/GuideChallengeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GUIDECHALLENGETABROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83BF40)
#define RPG_GAMECORE_GUIDECHALLENGETABROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F83B560)

namespace RPG::GameCore {
namespace offsets {
struct GuideChallengeTabRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13822u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_ResBarKey = 0x18u;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_Priority = 0x30u;
    static constexpr ::std::size_t kField_GuideType = 0x34u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::size_t kField_IntroDataID = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83BF40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F83B560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuideChallengeTabRow_TypeDefinitionIndex = 13822u;
#pragma pack(push, 1)
class GuideChallengeTabRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::String* ResBarKey; // 0x18
    ::RPG::Client::TextID Desc; // 0x20
    ::System::UInt32 Priority; // 0x30
    ::RPG::GameCore::GuideChallengeType GuideType; // 0x34
    ::RPG::Client::TextID Name; // 0x38
    ::System::UInt32 IntroDataID; // 0x48
    ::System::UInt32 ID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDECHALLENGETABROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDECHALLENGETABROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideChallengeTabRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F83B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GuideChallengeTabRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDECHALLENGETABROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideChallengeTabRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDECHALLENGETABROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuideChallengeTabRow) == 0x50, "GuideChallengeTabRow size mismatch");
static_assert(offsetof(GuideChallengeTabRow, IconPath) == 0x10, "GuideChallengeTabRow.IconPath offset mismatch");
static_assert(offsetof(GuideChallengeTabRow, ResBarKey) == 0x18, "GuideChallengeTabRow.ResBarKey offset mismatch");
static_assert(offsetof(GuideChallengeTabRow, Desc) == 0x20, "GuideChallengeTabRow.Desc offset mismatch");
static_assert(offsetof(GuideChallengeTabRow, Priority) == 0x30, "GuideChallengeTabRow.Priority offset mismatch");
static_assert(offsetof(GuideChallengeTabRow, GuideType) == 0x34, "GuideChallengeTabRow.GuideType offset mismatch");
static_assert(offsetof(GuideChallengeTabRow, Name) == 0x38, "GuideChallengeTabRow.Name offset mismatch");
static_assert(offsetof(GuideChallengeTabRow, IntroDataID) == 0x48, "GuideChallengeTabRow.IntroDataID offset mismatch");
static_assert(offsetof(GuideChallengeTabRow, ID) == 0x4C, "GuideChallengeTabRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
