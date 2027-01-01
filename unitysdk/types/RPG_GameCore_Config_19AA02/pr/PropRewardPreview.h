#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPREWARDPREVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA43CC0)
#define RPG_GAMECORE_PROPREWARDPREVIEW_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA43C90)
#define RPG_GAMECORE_PROPREWARDPREVIEW_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA43CD0)

namespace RPG::GameCore {
namespace offsets {
struct PropRewardPreview_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23120u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_GroupPropID = 0x1Cu;
    static constexpr ::std::size_t kField_TargetIsOwner = 0x20u;
    static constexpr ::std::size_t kField_PropKey = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA43CC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA43C90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA43CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropRewardPreview_TypeDefinitionIndex = 23120u;
#pragma pack(push, 1)
class PropRewardPreview : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 GroupID; // 0x18
    ::System::UInt32 GroupPropID; // 0x1C
    ::System::Boolean TargetIsOwner; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::DynamicString* PropKey; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA43CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPREWARDPREVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPREWARDPREVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRewardPreview**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA43C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropRewardPreview** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPREWARDPREVIEW_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRewardPreview**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPREWARDPREVIEW_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRewardPreview*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA43CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropRewardPreview* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPREWARDPREVIEW_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropRewardPreview*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPREWARDPREVIEW_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropRewardPreview) == 0x30, "PropRewardPreview size mismatch");
static_assert(offsetof(PropRewardPreview, GroupID) == 0x18, "PropRewardPreview.GroupID offset mismatch");
static_assert(offsetof(PropRewardPreview, GroupPropID) == 0x1C, "PropRewardPreview.GroupPropID offset mismatch");
static_assert(offsetof(PropRewardPreview, TargetIsOwner) == 0x20, "PropRewardPreview.TargetIsOwner offset mismatch");
static_assert(offsetof(PropRewardPreview, PropKey) == 0x28, "PropRewardPreview.PropKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
