#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ENHANCEDAVATARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F716E80)
#define RPG_GAMECORE_ENHANCEDAVATARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7162D0)

namespace RPG::GameCore {
namespace offsets {
struct EnhancedAvatarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13143u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankIDList = 0x10u;
    static constexpr ::std::size_t kField_JsonPath = 0x18u;
    static constexpr ::std::size_t kField_AIPath = 0x20u;
    static constexpr ::std::size_t kField_SkillList = 0x28u;
    static constexpr ::std::size_t kField_SPNeed = 0x30u;
    static constexpr ::std::size_t kField_AvatarID = 0x38u;
    static constexpr ::std::size_t kField_EnhancedID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F716E80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7162D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnhancedAvatarRow_TypeDefinitionIndex = 13143u;
#pragma pack(push, 1)
class EnhancedAvatarRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RankIDList; // 0x10
    ::System::String* JsonPath; // 0x18
    ::System::String* AIPath; // 0x20
    ::Il2CppArray<::System::UInt32>* SkillList; // 0x28
    ::RPG::GameCore::FixPoint SPNeed; // 0x30
    ::System::UInt32 AvatarID; // 0x38
    ::System::UInt32 EnhancedID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F716E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENHANCEDAVATARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENHANCEDAVATARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnhancedAvatarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7162D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::EnhancedAvatarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENHANCEDAVATARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EnhancedAvatarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENHANCEDAVATARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnhancedAvatarRow) == 0x40, "EnhancedAvatarRow size mismatch");
static_assert(offsetof(EnhancedAvatarRow, RankIDList) == 0x10, "EnhancedAvatarRow.RankIDList offset mismatch");
static_assert(offsetof(EnhancedAvatarRow, JsonPath) == 0x18, "EnhancedAvatarRow.JsonPath offset mismatch");
static_assert(offsetof(EnhancedAvatarRow, AIPath) == 0x20, "EnhancedAvatarRow.AIPath offset mismatch");
static_assert(offsetof(EnhancedAvatarRow, SkillList) == 0x28, "EnhancedAvatarRow.SkillList offset mismatch");
static_assert(offsetof(EnhancedAvatarRow, SPNeed) == 0x30, "EnhancedAvatarRow.SPNeed offset mismatch");
static_assert(offsetof(EnhancedAvatarRow, AvatarID) == 0x38, "EnhancedAvatarRow.AvatarID offset mismatch");
static_assert(offsetof(EnhancedAvatarRow, EnhancedID) == 0x3C, "EnhancedAvatarRow.EnhancedID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
