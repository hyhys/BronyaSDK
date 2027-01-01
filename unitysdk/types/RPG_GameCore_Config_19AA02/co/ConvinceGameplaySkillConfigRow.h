#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CONVINCEGAMEPLAYSKILLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6B0560)
#define RPG_GAMECORE_CONVINCEGAMEPLAYSKILLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6AFE40)

namespace RPG::GameCore {
namespace offsets {
struct ConvinceGameplaySkillConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13533u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillIconPath = 0x10u;
    static constexpr ::std::size_t kField_SkillDescriptionID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_SkillNameText = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6B0560u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6AFE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvinceGameplaySkillConfigRow_TypeDefinitionIndex = 13533u;
#pragma pack(push, 1)
class ConvinceGameplaySkillConfigRow : public ::Il2CppObject {
public:
    ::System::String* SkillIconPath; // 0x10
    ::RPG::Client::TextID SkillDescriptionID; // 0x18
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID SkillNameText; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6B0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONVINCEGAMEPLAYSKILLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONVINCEGAMEPLAYSKILLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConvinceGameplaySkillConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6AFE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConvinceGameplaySkillConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONVINCEGAMEPLAYSKILLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConvinceGameplaySkillConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONVINCEGAMEPLAYSKILLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvinceGameplaySkillConfigRow) == 0x40, "ConvinceGameplaySkillConfigRow size mismatch");
static_assert(offsetof(ConvinceGameplaySkillConfigRow, SkillIconPath) == 0x10, "ConvinceGameplaySkillConfigRow.SkillIconPath offset mismatch");
static_assert(offsetof(ConvinceGameplaySkillConfigRow, SkillDescriptionID) == 0x18, "ConvinceGameplaySkillConfigRow.SkillDescriptionID offset mismatch");
static_assert(offsetof(ConvinceGameplaySkillConfigRow, ID) == 0x28, "ConvinceGameplaySkillConfigRow.ID offset mismatch");
static_assert(offsetof(ConvinceGameplaySkillConfigRow, SkillNameText) == 0x30, "ConvinceGameplaySkillConfigRow.SkillNameText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
