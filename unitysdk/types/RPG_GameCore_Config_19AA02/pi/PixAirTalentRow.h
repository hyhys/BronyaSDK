#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PIXAIRTALENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E1C20)
#define RPG_GAMECORE_PIXAIRTALENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E1980)

namespace RPG::GameCore {
namespace offsets {
struct PixAirTalentRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12585u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PreTalentList = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_TalentID = 0x20u;
    static constexpr ::std::size_t kField_UnlockScore = 0x24u;
    static constexpr ::std::size_t kField_EffectID = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E1C20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E1980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirTalentRow_TypeDefinitionIndex = 12585u;
#pragma pack(push, 1)
class PixAirTalentRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PreTalentList; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::UInt32 TalentID; // 0x20
    ::System::UInt32 UnlockScore; // 0x24
    ::System::UInt32 EffectID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID Name; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRTALENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRTALENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirTalentRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirTalentRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRTALENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirTalentRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRTALENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirTalentRow) == 0x40, "PixAirTalentRow size mismatch");
static_assert(offsetof(PixAirTalentRow, PreTalentList) == 0x10, "PixAirTalentRow.PreTalentList offset mismatch");
static_assert(offsetof(PixAirTalentRow, IconPath) == 0x18, "PixAirTalentRow.IconPath offset mismatch");
static_assert(offsetof(PixAirTalentRow, TalentID) == 0x20, "PixAirTalentRow.TalentID offset mismatch");
static_assert(offsetof(PixAirTalentRow, UnlockScore) == 0x24, "PixAirTalentRow.UnlockScore offset mismatch");
static_assert(offsetof(PixAirTalentRow, EffectID) == 0x28, "PixAirTalentRow.EffectID offset mismatch");
static_assert(offsetof(PixAirTalentRow, Name) == 0x30, "PixAirTalentRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
