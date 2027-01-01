#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUETOURNCONTENTCOLLECTIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAEF4D0)
#define RPG_GAMECORE_ROGUETOURNCONTENTCOLLECTIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FAEF0D0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournContentCollectionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15557u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotIconPath = 0x10u;
    static constexpr ::std::size_t kField_ParamList = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_CollectionName = 0x28u;
    static constexpr ::std::size_t kField_CollectionDesc = 0x38u;
    static constexpr ::std::size_t kField_EntityRuntimeReplaceArtPrefabID = 0x48u;
    static constexpr ::std::size_t kField_UnlockID = 0x4Cu;
    static constexpr ::std::size_t kField_CollectionID = 0x50u;
    static constexpr ::std::size_t kField_CollectionEffectDesc = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAEF4D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FAEF0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournContentCollectionRow_TypeDefinitionIndex = 15557u;
#pragma pack(push, 1)
class RogueTournContentCollectionRow : public ::Il2CppObject {
public:
    ::System::String* SlotIconPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x18
    ::System::String* IconPath; // 0x20
    ::RPG::Client::TextID CollectionName; // 0x28
    ::RPG::Client::TextID CollectionDesc; // 0x38
    ::System::Int32 EntityRuntimeReplaceArtPrefabID; // 0x48
    ::System::UInt32 UnlockID; // 0x4C
    ::System::UInt32 CollectionID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID CollectionEffectDesc; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAEF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNCONTENTCOLLECTIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNCONTENTCOLLECTIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournContentCollectionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FAEF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournContentCollectionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNCONTENTCOLLECTIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournContentCollectionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNCONTENTCOLLECTIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournContentCollectionRow) == 0x68, "RogueTournContentCollectionRow size mismatch");
static_assert(offsetof(RogueTournContentCollectionRow, SlotIconPath) == 0x10, "RogueTournContentCollectionRow.SlotIconPath offset mismatch");
static_assert(offsetof(RogueTournContentCollectionRow, ParamList) == 0x18, "RogueTournContentCollectionRow.ParamList offset mismatch");
static_assert(offsetof(RogueTournContentCollectionRow, IconPath) == 0x20, "RogueTournContentCollectionRow.IconPath offset mismatch");
static_assert(offsetof(RogueTournContentCollectionRow, CollectionName) == 0x28, "RogueTournContentCollectionRow.CollectionName offset mismatch");
static_assert(offsetof(RogueTournContentCollectionRow, CollectionDesc) == 0x38, "RogueTournContentCollectionRow.CollectionDesc offset mismatch");
static_assert(offsetof(RogueTournContentCollectionRow, EntityRuntimeReplaceArtPrefabID) == 0x48, "RogueTournContentCollectionRow.EntityRuntimeReplaceArtPrefabID offset mismatch");
static_assert(offsetof(RogueTournContentCollectionRow, UnlockID) == 0x4C, "RogueTournContentCollectionRow.UnlockID offset mismatch");
static_assert(offsetof(RogueTournContentCollectionRow, CollectionID) == 0x50, "RogueTournContentCollectionRow.CollectionID offset mismatch");
static_assert(offsetof(RogueTournContentCollectionRow, CollectionEffectDesc) == 0x58, "RogueTournContentCollectionRow.CollectionEffectDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
