#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"

#define RPG_GAMECORE_LEVELAUDIENCEMEMBERRENDERERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F892D40)
#define RPG_GAMECORE_LEVELAUDIENCEMEMBERRENDERERINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F892BF0)

namespace RPG::GameCore {
namespace offsets {
struct LevelAudienceMemberRendererInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18113u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NpcBodySize = 0x10u;
    static constexpr ::std::size_t kField_Identities = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F892D40u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F892BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelAudienceMemberRendererInfo_TypeDefinitionIndex = 18113u;
#pragma pack(push, 1)
class LevelAudienceMemberRendererInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::NPCBodySize NpcBodySize; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::String*>* Identities; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F892D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAUDIENCEMEMBERRENDERERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAUDIENCEMEMBERRENDERERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAudienceMemberRendererInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F892BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelAudienceMemberRendererInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELAUDIENCEMEMBERRENDERERINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelAudienceMemberRendererInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELAUDIENCEMEMBERRENDERERINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelAudienceMemberRendererInfo) == 0x20, "LevelAudienceMemberRendererInfo size mismatch");
static_assert(offsetof(LevelAudienceMemberRendererInfo, NpcBodySize) == 0x10, "LevelAudienceMemberRendererInfo.NpcBodySize offset mismatch");
static_assert(offsetof(LevelAudienceMemberRendererInfo, Identities) == 0x18, "LevelAudienceMemberRendererInfo.Identities offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
