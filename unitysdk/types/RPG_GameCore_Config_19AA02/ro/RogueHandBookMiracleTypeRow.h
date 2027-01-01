#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUEHANDBOOKMIRACLETYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FABEDB0)
#define RPG_GAMECORE_ROGUEHANDBOOKMIRACLETYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FABEBD0)

namespace RPG::GameCore {
namespace offsets {
struct RogueHandBookMiracleTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15361u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TypeIcon = 0x10u;
    static constexpr ::std::size_t kField_RogueHandbookMiracleType = 0x18u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x1Cu;
    static constexpr ::std::size_t kField_RogueMiracleTypeTitle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FABEDB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FABEBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueHandBookMiracleTypeRow_TypeDefinitionIndex = 15361u;
#pragma pack(push, 1)
class RogueHandBookMiracleTypeRow : public ::Il2CppObject {
public:
    ::System::String* TypeIcon; // 0x10
    ::System::UInt32 RogueHandbookMiracleType; // 0x18
    ::System::UInt32 ActivityModuleID; // 0x1C
    ::RPG::Client::TextID RogueMiracleTypeTitle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FABEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEHANDBOOKMIRACLETYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEHANDBOOKMIRACLETYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueHandBookMiracleTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FABEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueHandBookMiracleTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEHANDBOOKMIRACLETYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueHandBookMiracleTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEHANDBOOKMIRACLETYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueHandBookMiracleTypeRow) == 0x30, "RogueHandBookMiracleTypeRow size mismatch");
static_assert(offsetof(RogueHandBookMiracleTypeRow, TypeIcon) == 0x10, "RogueHandBookMiracleTypeRow.TypeIcon offset mismatch");
static_assert(offsetof(RogueHandBookMiracleTypeRow, RogueHandbookMiracleType) == 0x18, "RogueHandBookMiracleTypeRow.RogueHandbookMiracleType offset mismatch");
static_assert(offsetof(RogueHandBookMiracleTypeRow, ActivityModuleID) == 0x1C, "RogueHandBookMiracleTypeRow.ActivityModuleID offset mismatch");
static_assert(offsetof(RogueHandBookMiracleTypeRow, RogueMiracleTypeTitle) == 0x20, "RogueHandBookMiracleTypeRow.RogueMiracleTypeTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
