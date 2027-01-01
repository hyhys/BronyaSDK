#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PIXAIRRECOMMENDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E0DF0)
#define RPG_GAMECORE_PIXAIRRECOMMENDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9E0B80)

namespace RPG::GameCore {
namespace offsets {
struct PixAirRecommendConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12557u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EquipList = 0x10u;
    static constexpr ::std::size_t kField_CoreRecommendTags = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_CoreID = 0x24u;
    static constexpr ::std::size_t kField_Title = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9E0DF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9E0B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirRecommendConfigRow_TypeDefinitionIndex = 12557u;
#pragma pack(push, 1)
class PixAirRecommendConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EquipList; // 0x10
    ::Il2CppArray<::RPG::GameCore::PixAirEquipTag>* CoreRecommendTags; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 CoreID; // 0x24
    ::RPG::Client::TextID Title; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9E0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRRECOMMENDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRRECOMMENDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirRecommendConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9E0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PixAirRecommendConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PIXAIRRECOMMENDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PixAirRecommendConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PIXAIRRECOMMENDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirRecommendConfigRow) == 0x38, "PixAirRecommendConfigRow size mismatch");
static_assert(offsetof(PixAirRecommendConfigRow, EquipList) == 0x10, "PixAirRecommendConfigRow.EquipList offset mismatch");
static_assert(offsetof(PixAirRecommendConfigRow, CoreRecommendTags) == 0x18, "PixAirRecommendConfigRow.CoreRecommendTags offset mismatch");
static_assert(offsetof(PixAirRecommendConfigRow, ID) == 0x20, "PixAirRecommendConfigRow.ID offset mismatch");
static_assert(offsetof(PixAirRecommendConfigRow, CoreID) == 0x24, "PixAirRecommendConfigRow.CoreID offset mismatch");
static_assert(offsetof(PixAirRecommendConfigRow, Title) == 0x28, "PixAirRecommendConfigRow.Title offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
