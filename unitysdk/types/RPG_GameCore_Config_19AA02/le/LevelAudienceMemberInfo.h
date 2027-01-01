#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELAUDIENCEMEMBERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F892BE0)
#define RPG_GAMECORE_LEVELAUDIENCEMEMBERINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8926F0)

namespace RPG::GameCore {
namespace offsets {
struct LevelAudienceMemberInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18114u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Identity = 0x10u;
    static constexpr ::std::size_t kField_ClipGroupName = 0x18u;
    static constexpr ::std::size_t kField_AudienceLayoutConfig = 0x20u;
    static constexpr ::std::size_t kField_AudienceStanceConfig = 0x28u;
    static constexpr ::std::size_t kField_ExcludeAreaRange = 0x30u;
    static constexpr ::std::size_t kField_UseCollider = 0x38u;
    static constexpr ::std::size_t kField_LayoutCurveRef = 0x3Cu;
    static constexpr ::std::size_t kField_LayoutCurveInfo = 0x40u;
    static constexpr ::std::size_t kField_MemberRendererInfo = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F892BE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8926F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelAudienceMemberInfo_TypeDefinitionIndex = 18114u;
#pragma pack(push, 1)
class LevelAudienceMemberInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Identity; // 0x10
    ::System::String* ClipGroupName; // 0x18
    ::System::String* AudienceLayoutConfig; // 0x20
    ::System::String* AudienceStanceConfig; // 0x28
    ::Il2CppArray<::RPG::MVector2>* ExcludeAreaRange; // 0x30
    ::System::Boolean UseCollider; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 LayoutCurveRef; // 0x3C
    ::Il2CppArray<::RPG::GameCore::LevelAudienceMemberCurveInfo*>* LayoutCurveInfo; // 0x40
    ::Il2CppArray<::RPG::GameCore::LevelAudienceMemberRendererInfo*>* MemberRendererInfo; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F892BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAUDIENCEMEMBERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAUDIENCEMEMBERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAudienceMemberInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8926F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelAudienceMemberInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAUDIENCEMEMBERINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAudienceMemberInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAUDIENCEMEMBERINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelAudienceMemberInfo) == 0x50, "LevelAudienceMemberInfo size mismatch");
static_assert(offsetof(LevelAudienceMemberInfo, Identity) == 0x10, "LevelAudienceMemberInfo.Identity offset mismatch");
static_assert(offsetof(LevelAudienceMemberInfo, ClipGroupName) == 0x18, "LevelAudienceMemberInfo.ClipGroupName offset mismatch");
static_assert(offsetof(LevelAudienceMemberInfo, AudienceLayoutConfig) == 0x20, "LevelAudienceMemberInfo.AudienceLayoutConfig offset mismatch");
static_assert(offsetof(LevelAudienceMemberInfo, AudienceStanceConfig) == 0x28, "LevelAudienceMemberInfo.AudienceStanceConfig offset mismatch");
static_assert(offsetof(LevelAudienceMemberInfo, ExcludeAreaRange) == 0x30, "LevelAudienceMemberInfo.ExcludeAreaRange offset mismatch");
static_assert(offsetof(LevelAudienceMemberInfo, UseCollider) == 0x38, "LevelAudienceMemberInfo.UseCollider offset mismatch");
static_assert(offsetof(LevelAudienceMemberInfo, LayoutCurveRef) == 0x3C, "LevelAudienceMemberInfo.LayoutCurveRef offset mismatch");
static_assert(offsetof(LevelAudienceMemberInfo, LayoutCurveInfo) == 0x40, "LevelAudienceMemberInfo.LayoutCurveInfo offset mismatch");
static_assert(offsetof(LevelAudienceMemberInfo, MemberRendererInfo) == 0x48, "LevelAudienceMemberInfo.MemberRendererInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
