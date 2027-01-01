#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HOYOGROUPSTREAMINGTEMPLATEITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85E270)
#define RPG_GAMECORE_HOYOGROUPSTREAMINGTEMPLATEITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85E100)

namespace RPG::GameCore {
namespace offsets {
struct HoYoGroupStreamingTemplateItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18140u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorID = 0x10u;
    static constexpr ::std::size_t kField_GroupID = 0x14u;
    static constexpr ::std::size_t kField_TemplateName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85E270u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85E100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoGroupStreamingTemplateItem_TypeDefinitionIndex = 18140u;
#pragma pack(push, 1)
class HoYoGroupStreamingTemplateItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 FloorID; // 0x10
    ::System::UInt32 GroupID; // 0x14
    ::System::String* TemplateName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOGROUPSTREAMINGTEMPLATEITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOGROUPSTREAMINGTEMPLATEITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HoYoGroupStreamingTemplateItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HoYoGroupStreamingTemplateItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HOYOGROUPSTREAMINGTEMPLATEITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HoYoGroupStreamingTemplateItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HOYOGROUPSTREAMINGTEMPLATEITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoGroupStreamingTemplateItem) == 0x20, "HoYoGroupStreamingTemplateItem size mismatch");
static_assert(offsetof(HoYoGroupStreamingTemplateItem, FloorID) == 0x10, "HoYoGroupStreamingTemplateItem.FloorID offset mismatch");
static_assert(offsetof(HoYoGroupStreamingTemplateItem, GroupID) == 0x14, "HoYoGroupStreamingTemplateItem.GroupID offset mismatch");
static_assert(offsetof(HoYoGroupStreamingTemplateItem, TemplateName) == 0x18, "HoYoGroupStreamingTemplateItem.TemplateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
