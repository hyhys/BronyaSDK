#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bu/BubbleType.h"

#define RPG_GAMECORE_CATDIALOGUEBUBBLEOFFSETROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F618AC0)
#define RPG_GAMECORE_CATDIALOGUEBUBBLEOFFSETROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6188B0)

namespace RPG::GameCore {
namespace offsets {
struct CatDialogueBubbleOffsetRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13378u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BubbleOffsetZ = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_BubbleOffsetX = 0x18u;
    static constexpr ::std::size_t kField_BubbleOffsetY = 0x1Cu;
    static constexpr ::std::size_t kField_BubbleType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F618AC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6188B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CatDialogueBubbleOffsetRow_TypeDefinitionIndex = 13378u;
#pragma pack(push, 1)
class CatDialogueBubbleOffsetRow : public ::Il2CppObject {
public:
    ::System::Single BubbleOffsetZ; // 0x10
    ::System::UInt32 ID; // 0x14
    ::System::Single BubbleOffsetX; // 0x18
    ::System::Single BubbleOffsetY; // 0x1C
    ::RPG::GameCore::BubbleType BubbleType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F618AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CATDIALOGUEBUBBLEOFFSETROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CATDIALOGUEBUBBLEOFFSETROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CatDialogueBubbleOffsetRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6188B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::CatDialogueBubbleOffsetRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CATDIALOGUEBUBBLEOFFSETROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CatDialogueBubbleOffsetRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CATDIALOGUEBUBBLEOFFSETROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CatDialogueBubbleOffsetRow) == 0x28, "CatDialogueBubbleOffsetRow size mismatch");
static_assert(offsetof(CatDialogueBubbleOffsetRow, BubbleOffsetZ) == 0x10, "CatDialogueBubbleOffsetRow.BubbleOffsetZ offset mismatch");
static_assert(offsetof(CatDialogueBubbleOffsetRow, ID) == 0x14, "CatDialogueBubbleOffsetRow.ID offset mismatch");
static_assert(offsetof(CatDialogueBubbleOffsetRow, BubbleOffsetX) == 0x18, "CatDialogueBubbleOffsetRow.BubbleOffsetX offset mismatch");
static_assert(offsetof(CatDialogueBubbleOffsetRow, BubbleOffsetY) == 0x1C, "CatDialogueBubbleOffsetRow.BubbleOffsetY offset mismatch");
static_assert(offsetof(CatDialogueBubbleOffsetRow, BubbleType) == 0x20, "CatDialogueBubbleOffsetRow.BubbleType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
