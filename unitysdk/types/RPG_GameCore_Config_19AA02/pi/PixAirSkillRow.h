#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PIXAIRSKILLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E1290)
#define RPG_GAMECORE_PIXAIRSKILLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E1090)

namespace RPG::GameCore {
namespace offsets {
struct PixAirSkillRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12581u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillParams = 0x10u;
    static constexpr ::std::size_t kField_JsonConfig = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_Desc = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E1290u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E1090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirSkillRow_TypeDefinitionIndex = 12581u;
#pragma pack(push, 1)
class PixAirSkillRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* SkillParams; // 0x10
    ::System::String* JsonConfig; // 0x18
    ::System::UInt32 ID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Desc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRSKILLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRSKILLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirSkillRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E1090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirSkillRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRSKILLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirSkillRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRSKILLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirSkillRow) == 0x38, "PixAirSkillRow size mismatch");
static_assert(offsetof(PixAirSkillRow, SkillParams) == 0x10, "PixAirSkillRow.SkillParams offset mismatch");
static_assert(offsetof(PixAirSkillRow, JsonConfig) == 0x18, "PixAirSkillRow.JsonConfig offset mismatch");
static_assert(offsetof(PixAirSkillRow, ID) == 0x20, "PixAirSkillRow.ID offset mismatch");
static_assert(offsetof(PixAirSkillRow, Desc) == 0x28, "PixAirSkillRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
