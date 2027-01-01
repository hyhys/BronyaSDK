#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenGameTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_HIPPLENSETENTITYPOSITIONBYANCHOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85CCB0)
#define RPG_GAMECORE_HIPPLENSETENTITYPOSITIONBYANCHOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85CC70)
#define RPG_GAMECORE_HIPPLENSETENTITYPOSITIONBYANCHOR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F85CCC0)

namespace RPG::GameCore {
namespace offsets {
struct HipplenSetEntityPositionByAnchor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22307u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::size_t kField_AnchorName = 0x28u;
    static constexpr ::std::size_t kField_ToGround = 0x30u;
    static constexpr ::std::size_t kField_Offset = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85CCB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85CC70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F85CCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenSetEntityPositionByAnchor_TypeDefinitionIndex = 22307u;
#pragma pack(push, 1)
class HipplenSetEntityPositionByAnchor : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::HipplenGameTargetType Target; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* Param; // 0x20
    ::System::String* AnchorName; // 0x28
    ::System::Boolean ToGround; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::MVector3 Offset; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENSETENTITYPOSITIONBYANCHOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENSETENTITYPOSITIONBYANCHOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenSetEntityPositionByAnchor**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenSetEntityPositionByAnchor** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENSETENTITYPOSITIONBYANCHOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenSetEntityPositionByAnchor**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENSETENTITYPOSITIONBYANCHOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenSetEntityPositionByAnchor*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F85CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenSetEntityPositionByAnchor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENSETENTITYPOSITIONBYANCHOR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenSetEntityPositionByAnchor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENSETENTITYPOSITIONBYANCHOR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenSetEntityPositionByAnchor) == 0x40, "HipplenSetEntityPositionByAnchor size mismatch");
static_assert(offsetof(HipplenSetEntityPositionByAnchor, Target) == 0x18, "HipplenSetEntityPositionByAnchor.Target offset mismatch");
static_assert(offsetof(HipplenSetEntityPositionByAnchor, Param) == 0x20, "HipplenSetEntityPositionByAnchor.Param offset mismatch");
static_assert(offsetof(HipplenSetEntityPositionByAnchor, AnchorName) == 0x28, "HipplenSetEntityPositionByAnchor.AnchorName offset mismatch");
static_assert(offsetof(HipplenSetEntityPositionByAnchor, ToGround) == 0x30, "HipplenSetEntityPositionByAnchor.ToGround offset mismatch");
static_assert(offsetof(HipplenSetEntityPositionByAnchor, Offset) == 0x34, "HipplenSetEntityPositionByAnchor.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
