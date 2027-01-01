#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FOURROTATEVOXELDIMENSIONUPACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F78D0E0)
#define RPG_GAMECORE_FOURROTATEVOXELDIMENSIONUPACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F78D090)
#define RPG_GAMECORE_FOURROTATEVOXELDIMENSIONUPACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F78D0F0)

namespace RPG::GameCore {
namespace offsets {
struct FourRotateVoxelDimensionUpAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17554u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Immediate = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F78D0E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F78D090u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F78D0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelDimensionUpAction_TypeDefinitionIndex = 17554u;
#pragma pack(push, 1)
class FourRotateVoxelDimensionUpAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean Immediate; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single Duration; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F78D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELDIMENSIONUPACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELDIMENSIONUPACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelDimensionUpAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F78D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelDimensionUpAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELDIMENSIONUPACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelDimensionUpAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELDIMENSIONUPACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelDimensionUpAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F78D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FourRotateVoxelDimensionUpAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FOURROTATEVOXELDIMENSIONUPACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FourRotateVoxelDimensionUpAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FOURROTATEVOXELDIMENSIONUPACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelDimensionUpAction) == 0x18, "FourRotateVoxelDimensionUpAction size mismatch");
static_assert(offsetof(FourRotateVoxelDimensionUpAction, Immediate) == 0x10, "FourRotateVoxelDimensionUpAction.Immediate offset mismatch");
static_assert(offsetof(FourRotateVoxelDimensionUpAction, Duration) == 0x14, "FourRotateVoxelDimensionUpAction.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
