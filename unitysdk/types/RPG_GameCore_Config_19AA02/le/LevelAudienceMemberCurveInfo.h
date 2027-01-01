#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELAUDIENCEMEMBERCURVEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F892BD0)
#define RPG_GAMECORE_LEVELAUDIENCEMEMBERCURVEINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F892A50)

namespace RPG::GameCore {
namespace offsets {
struct LevelAudienceMemberCurveInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18112u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PointAliasA = 0x10u;
    static constexpr ::std::size_t kField_PointAliasB = 0x18u;
    static constexpr ::std::size_t kField_ForwardRotation = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F892BD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F892A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelAudienceMemberCurveInfo_TypeDefinitionIndex = 18112u;
#pragma pack(push, 1)
class LevelAudienceMemberCurveInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* PointAliasA; // 0x10
    ::System::String* PointAliasB; // 0x18
    ::RPG::MVector3 ForwardRotation; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F892BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAUDIENCEMEMBERCURVEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAUDIENCEMEMBERCURVEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAudienceMemberCurveInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F892A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelAudienceMemberCurveInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAUDIENCEMEMBERCURVEINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAudienceMemberCurveInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAUDIENCEMEMBERCURVEINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelAudienceMemberCurveInfo) == 0x30, "LevelAudienceMemberCurveInfo size mismatch");
static_assert(offsetof(LevelAudienceMemberCurveInfo, PointAliasA) == 0x10, "LevelAudienceMemberCurveInfo.PointAliasA offset mismatch");
static_assert(offsetof(LevelAudienceMemberCurveInfo, PointAliasB) == 0x18, "LevelAudienceMemberCurveInfo.PointAliasB offset mismatch");
static_assert(offsetof(LevelAudienceMemberCurveInfo, ForwardRotation) == 0x20, "LevelAudienceMemberCurveInfo.ForwardRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
