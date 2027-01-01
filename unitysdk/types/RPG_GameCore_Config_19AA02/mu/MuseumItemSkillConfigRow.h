#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mu/MuseumItemSkillType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSEUMITEMSKILLCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F98AD90)
#define RPG_GAMECORE_MUSEUMITEMSKILLCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F98ABA0)

namespace RPG::GameCore {
namespace offsets {
struct MuseumItemSkillConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14753u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeParameter = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_ItemSkillID = 0x1Cu;
    static constexpr ::std::size_t kField_SkillDesc = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F98AD90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F98ABA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumItemSkillConfigRow_TypeDefinitionIndex = 14753u;
#pragma pack(push, 1)
class MuseumItemSkillConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TypeParameter; // 0x10
    ::RPG::GameCore::MuseumItemSkillType Type; // 0x18
    ::System::UInt32 ItemSkillID; // 0x1C
    ::RPG::Client::TextID SkillDesc; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F98AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMITEMSKILLCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMITEMSKILLCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumItemSkillConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F98ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumItemSkillConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMITEMSKILLCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumItemSkillConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMITEMSKILLCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumItemSkillConfigRow) == 0x30, "MuseumItemSkillConfigRow size mismatch");
static_assert(offsetof(MuseumItemSkillConfigRow, TypeParameter) == 0x10, "MuseumItemSkillConfigRow.TypeParameter offset mismatch");
static_assert(offsetof(MuseumItemSkillConfigRow, Type) == 0x18, "MuseumItemSkillConfigRow.Type offset mismatch");
static_assert(offsetof(MuseumItemSkillConfigRow, ItemSkillID) == 0x1C, "MuseumItemSkillConfigRow.ItemSkillID offset mismatch");
static_assert(offsetof(MuseumItemSkillConfigRow, SkillDesc) == 0x20, "MuseumItemSkillConfigRow.SkillDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
