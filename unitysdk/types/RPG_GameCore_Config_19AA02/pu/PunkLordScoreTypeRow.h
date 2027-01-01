#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pu/PunkLordMonsterRare.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pu/PunkLordScoreFinishType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PUNKLORDSCORETYPEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA4DDE0)
#define RPG_GAMECORE_PUNKLORDSCORETYPEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA4DBD0)

namespace RPG::GameCore {
namespace offsets {
struct PunkLordScoreTypeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12721u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinishRare = 0x10u;
    static constexpr ::std::size_t kField_FinishName = 0x18u;
    static constexpr ::std::size_t kField_FinishPoint = 0x28u;
    static constexpr ::std::size_t kField_FinishID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA4DDE0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA4DBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PunkLordScoreTypeRow_TypeDefinitionIndex = 12721u;
#pragma pack(push, 1)
class PunkLordScoreTypeRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::PunkLordMonsterRare FinishRare; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::Client::TextID FinishName; // 0x18
    ::System::UInt32 FinishPoint; // 0x28
    ::RPG::GameCore::PunkLordScoreFinishType FinishID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA4DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUNKLORDSCORETYPEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUNKLORDSCORETYPEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PunkLordScoreTypeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA4DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PunkLordScoreTypeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PUNKLORDSCORETYPEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PunkLordScoreTypeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PUNKLORDSCORETYPEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PunkLordScoreTypeRow) == 0x30, "PunkLordScoreTypeRow size mismatch");
static_assert(offsetof(PunkLordScoreTypeRow, FinishRare) == 0x10, "PunkLordScoreTypeRow.FinishRare offset mismatch");
static_assert(offsetof(PunkLordScoreTypeRow, FinishName) == 0x18, "PunkLordScoreTypeRow.FinishName offset mismatch");
static_assert(offsetof(PunkLordScoreTypeRow, FinishPoint) == 0x28, "PunkLordScoreTypeRow.FinishPoint offset mismatch");
static_assert(offsetof(PunkLordScoreTypeRow, FinishID) == 0x2C, "PunkLordScoreTypeRow.FinishID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
