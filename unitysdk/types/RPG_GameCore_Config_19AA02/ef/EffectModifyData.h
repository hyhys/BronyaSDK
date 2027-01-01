#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_EFFECTMODIFYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F703350)
#define RPG_GAMECORE_EFFECTMODIFYDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7031D0)
#define RPG_GAMECORE_EFFECTMODIFYDATA_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F703360)

namespace RPG::GameCore {
namespace offsets {
struct EffectModifyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21248u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubObjectPath = 0x10u;
    static constexpr ::std::size_t kField_ReferenceTargetType = 0x18u;
    static constexpr ::std::size_t kField_Position = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F703350u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7031D0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F703360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EffectModifyData_TypeDefinitionIndex = 21248u;
#pragma pack(push, 1)
class EffectModifyData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* SubObjectPath; // 0x10
    ::RPG::GameCore::TargetEvaluator* ReferenceTargetType; // 0x18
    ::RPG::MVector3 Position; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F703350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTMODIFYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTMODIFYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectModifyData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7031D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EffectModifyData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTMODIFYDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EffectModifyData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTMODIFYDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::EffectModifyData**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F703360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::EffectModifyData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EFFECTMODIFYDATA_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::EffectModifyData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EFFECTMODIFYDATA_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EffectModifyData) == 0x30, "EffectModifyData size mismatch");
static_assert(offsetof(EffectModifyData, SubObjectPath) == 0x10, "EffectModifyData.SubObjectPath offset mismatch");
static_assert(offsetof(EffectModifyData, ReferenceTargetType) == 0x18, "EffectModifyData.ReferenceTargetType offset mismatch");
static_assert(offsetof(EffectModifyData, Position) == 0x20, "EffectModifyData.Position offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
