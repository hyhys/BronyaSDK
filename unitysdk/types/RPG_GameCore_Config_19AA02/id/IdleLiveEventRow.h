#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_IDLELIVEEVENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8683B0)
#define RPG_GAMECORE_IDLELIVEEVENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F868140)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveEventRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12125u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FigurePath = 0x10u;
    static constexpr ::std::size_t kField_AvatarList = 0x18u;
    static constexpr ::std::size_t kField_ChangeTeam = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::size_t kField_InitialAvatarLevel = 0x28u;
    static constexpr ::std::size_t kField_SentenceSectionID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8683B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F868140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveEventRow_TypeDefinitionIndex = 12125u;
#pragma pack(push, 1)
class IdleLiveEventRow : public ::Il2CppObject {
public:
    ::System::String* FigurePath; // 0x10
    ::Il2CppArray<::System::UInt32>* AvatarList; // 0x18
    ::System::Boolean ChangeTeam; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 ID; // 0x24
    ::System::UInt32 InitialAvatarLevel; // 0x28
    ::System::UInt32 SentenceSectionID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8683B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEVENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEVENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEventRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F868140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveEventRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEEVENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveEventRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEEVENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveEventRow) == 0x30, "IdleLiveEventRow size mismatch");
static_assert(offsetof(IdleLiveEventRow, FigurePath) == 0x10, "IdleLiveEventRow.FigurePath offset mismatch");
static_assert(offsetof(IdleLiveEventRow, AvatarList) == 0x18, "IdleLiveEventRow.AvatarList offset mismatch");
static_assert(offsetof(IdleLiveEventRow, ChangeTeam) == 0x20, "IdleLiveEventRow.ChangeTeam offset mismatch");
static_assert(offsetof(IdleLiveEventRow, ID) == 0x24, "IdleLiveEventRow.ID offset mismatch");
static_assert(offsetof(IdleLiveEventRow, InitialAvatarLevel) == 0x28, "IdleLiveEventRow.InitialAvatarLevel offset mismatch");
static_assert(offsetof(IdleLiveEventRow, SentenceSectionID) == 0x2C, "IdleLiveEventRow.SentenceSectionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
