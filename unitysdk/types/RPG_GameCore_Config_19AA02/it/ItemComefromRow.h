#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ITEMCOMEFROMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F87DD30)
#define RPG_GAMECORE_ITEMCOMEFROMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F87BE30)

namespace RPG::GameCore {
namespace offsets {
struct ItemComefromRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14387u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GotoParam = 0x10u;
    static constexpr ::std::size_t kField_GotoID = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_Desc = 0x20u;
    static constexpr ::std::size_t kField_Sort = 0x30u;
    static constexpr ::std::size_t kField_NPCMonsterTrackID = 0x34u;
    static constexpr ::std::size_t kField_EnableMissionTrack = 0x38u;
    static constexpr ::std::size_t kField_ComefromID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F87DD30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F87BE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ItemComefromRow_TypeDefinitionIndex = 14387u;
#pragma pack(push, 1)
class ItemComefromRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* GotoParam; // 0x10
    ::System::UInt32 GotoID; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::RPG::Client::TextID Desc; // 0x20
    ::System::UInt32 Sort; // 0x30
    ::System::UInt32 NPCMonsterTrackID; // 0x34
    ::System::Boolean EnableMissionTrack; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 ComefromID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F87DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCOMEFROMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCOMEFROMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemComefromRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F87BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ItemComefromRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ITEMCOMEFROMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ItemComefromRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ITEMCOMEFROMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ItemComefromRow) == 0x40, "ItemComefromRow size mismatch");
static_assert(offsetof(ItemComefromRow, GotoParam) == 0x10, "ItemComefromRow.GotoParam offset mismatch");
static_assert(offsetof(ItemComefromRow, GotoID) == 0x18, "ItemComefromRow.GotoID offset mismatch");
static_assert(offsetof(ItemComefromRow, ID) == 0x1C, "ItemComefromRow.ID offset mismatch");
static_assert(offsetof(ItemComefromRow, Desc) == 0x20, "ItemComefromRow.Desc offset mismatch");
static_assert(offsetof(ItemComefromRow, Sort) == 0x30, "ItemComefromRow.Sort offset mismatch");
static_assert(offsetof(ItemComefromRow, NPCMonsterTrackID) == 0x34, "ItemComefromRow.NPCMonsterTrackID offset mismatch");
static_assert(offsetof(ItemComefromRow, EnableMissionTrack) == 0x38, "ItemComefromRow.EnableMissionTrack offset mismatch");
static_assert(offsetof(ItemComefromRow, ComefromID) == 0x3C, "ItemComefromRow.ComefromID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
