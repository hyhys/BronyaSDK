#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTBONFIREEVENTDIALOGCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7C17A0)
#define RPG_GAMECORE_GRIDFIGHTBONFIREEVENTDIALOGCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7C1560)

namespace RPG::GameCore {
namespace offsets {
struct GridFightBonfireEventDialogConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13940u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SentencePetPalShow = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_Sentence = 0x18u;
    static constexpr ::std::size_t kField_SentenceShow = 0x28u;
    static constexpr ::std::size_t kField_SentenceID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7C17A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7C1560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonfireEventDialogConfigRow_TypeDefinitionIndex = 13940u;
#pragma pack(push, 1)
class GridFightBonfireEventDialogConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 SentencePetPalShow; // 0x10
    ::System::UInt32 ID; // 0x14
    ::RPG::Client::TextID Sentence; // 0x18
    ::System::UInt32 SentenceShow; // 0x28
    ::System::UInt32 SentenceID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7C17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBONFIREEVENTDIALOGCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBONFIREEVENTDIALOGCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBonfireEventDialogConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7C1560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightBonfireEventDialogConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTBONFIREEVENTDIALOGCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightBonfireEventDialogConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTBONFIREEVENTDIALOGCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonfireEventDialogConfigRow) == 0x30, "GridFightBonfireEventDialogConfigRow size mismatch");
static_assert(offsetof(GridFightBonfireEventDialogConfigRow, SentencePetPalShow) == 0x10, "GridFightBonfireEventDialogConfigRow.SentencePetPalShow offset mismatch");
static_assert(offsetof(GridFightBonfireEventDialogConfigRow, ID) == 0x14, "GridFightBonfireEventDialogConfigRow.ID offset mismatch");
static_assert(offsetof(GridFightBonfireEventDialogConfigRow, Sentence) == 0x18, "GridFightBonfireEventDialogConfigRow.Sentence offset mismatch");
static_assert(offsetof(GridFightBonfireEventDialogConfigRow, SentenceShow) == 0x28, "GridFightBonfireEventDialogConfigRow.SentenceShow offset mismatch");
static_assert(offsetof(GridFightBonfireEventDialogConfigRow, SentenceID) == 0x2C, "GridFightBonfireEventDialogConfigRow.SentenceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
