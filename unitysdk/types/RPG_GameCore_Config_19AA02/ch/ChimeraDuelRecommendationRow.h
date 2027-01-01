#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHIMERADUELRECOMMENDATIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F667D00)
#define RPG_GAMECORE_CHIMERADUELRECOMMENDATIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F667BB0)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelRecommendationRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11469u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChimeraIDList = 0x10u;
    static constexpr ::std::size_t kField_MasterID = 0x18u;
    static constexpr ::std::size_t kField_RecommendationID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F667D00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F667BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelRecommendationRow_TypeDefinitionIndex = 11469u;
#pragma pack(push, 1)
class ChimeraDuelRecommendationRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ChimeraIDList; // 0x10
    ::System::UInt32 MasterID; // 0x18
    ::System::UInt32 RecommendationID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F667D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELRECOMMENDATIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELRECOMMENDATIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRecommendationRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F667BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelRecommendationRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELRECOMMENDATIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelRecommendationRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELRECOMMENDATIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelRecommendationRow) == 0x20, "ChimeraDuelRecommendationRow size mismatch");
static_assert(offsetof(ChimeraDuelRecommendationRow, ChimeraIDList) == 0x10, "ChimeraDuelRecommendationRow.ChimeraIDList offset mismatch");
static_assert(offsetof(ChimeraDuelRecommendationRow, MasterID) == 0x18, "ChimeraDuelRecommendationRow.MasterID offset mismatch");
static_assert(offsetof(ChimeraDuelRecommendationRow, RecommendationID) == 0x1C, "ChimeraDuelRecommendationRow.RecommendationID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
