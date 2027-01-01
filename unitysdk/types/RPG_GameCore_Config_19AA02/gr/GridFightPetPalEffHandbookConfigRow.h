#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTPETPALEFFHANDBOOKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7D9400)
#define RPG_GAMECORE_GRIDFIGHTPETPALEFFHANDBOOKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7D9120)

namespace RPG::GameCore {
namespace offsets {
struct GridFightPetPalEffHandbookConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13944u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PetPalEffList = 0x10u;
    static constexpr ::std::size_t kField_GroupDesc = 0x18u;
    static constexpr ::std::size_t kField_GroupID = 0x28u;
    static constexpr ::std::size_t kField_CategoryDesc = 0x30u;
    static constexpr ::std::size_t kField_CategoryID = 0x40u;
    static constexpr ::std::size_t kField_PetPalID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7D9400u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7D9120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPetPalEffHandbookConfigRow_TypeDefinitionIndex = 13944u;
#pragma pack(push, 1)
class GridFightPetPalEffHandbookConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PetPalEffList; // 0x10
    ::RPG::Client::TextID GroupDesc; // 0x18
    ::System::UInt32 GroupID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID CategoryDesc; // 0x30
    ::System::UInt32 CategoryID; // 0x40
    ::System::UInt32 PetPalID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7D9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPETPALEFFHANDBOOKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPETPALEFFHANDBOOKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPetPalEffHandbookConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7D9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightPetPalEffHandbookConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTPETPALEFFHANDBOOKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightPetPalEffHandbookConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTPETPALEFFHANDBOOKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPetPalEffHandbookConfigRow) == 0x48, "GridFightPetPalEffHandbookConfigRow size mismatch");
static_assert(offsetof(GridFightPetPalEffHandbookConfigRow, PetPalEffList) == 0x10, "GridFightPetPalEffHandbookConfigRow.PetPalEffList offset mismatch");
static_assert(offsetof(GridFightPetPalEffHandbookConfigRow, GroupDesc) == 0x18, "GridFightPetPalEffHandbookConfigRow.GroupDesc offset mismatch");
static_assert(offsetof(GridFightPetPalEffHandbookConfigRow, GroupID) == 0x28, "GridFightPetPalEffHandbookConfigRow.GroupID offset mismatch");
static_assert(offsetof(GridFightPetPalEffHandbookConfigRow, CategoryDesc) == 0x30, "GridFightPetPalEffHandbookConfigRow.CategoryDesc offset mismatch");
static_assert(offsetof(GridFightPetPalEffHandbookConfigRow, CategoryID) == 0x40, "GridFightPetPalEffHandbookConfigRow.CategoryID offset mismatch");
static_assert(offsetof(GridFightPetPalEffHandbookConfigRow, PetPalID) == 0x44, "GridFightPetPalEffHandbookConfigRow.PetPalID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
