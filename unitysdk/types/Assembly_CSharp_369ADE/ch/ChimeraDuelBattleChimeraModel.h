#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERAMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDDB2F10)

namespace RPG::Client::ChimeraDuel {
namespace offsets {
struct ChimeraDuelBattleChimeraModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86688u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InstanceName = 0x18u;
    static constexpr ::std::size_t kField_InstanceDesc = 0x20u;
    static constexpr ::std::size_t kField_InstanceID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDB2F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelBattleChimeraModel_TypeDefinitionIndex = 86688u;
#pragma pack(push, 1)
class ChimeraDuelBattleChimeraModel : public ::Sofa::Core::ObservableObject {
public:
    ::System::String* InstanceName; // 0x18
    ::System::String* InstanceDesc; // 0x20
    ::System::UInt32 InstanceID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDB2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERAMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUEL_CHIMERADUELBATTLECHIMERAMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelBattleChimeraModel) == 0x30, "ChimeraDuelBattleChimeraModel size mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraModel, InstanceName) == 0x18, "ChimeraDuelBattleChimeraModel.InstanceName offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraModel, InstanceDesc) == 0x20, "ChimeraDuelBattleChimeraModel.InstanceDesc offset mismatch");
static_assert(offsetof(ChimeraDuelBattleChimeraModel, InstanceID) == 0x28, "ChimeraDuelBattleChimeraModel.InstanceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChimeraDuel
