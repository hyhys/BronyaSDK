#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_TRIGGEREFFECTONANCHORDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE41830)
#define RPGTOOLS_TIMELINE_TRIGGEREFFECTONANCHORDATA_ADGHAIFHEFD_OFFSET UNITYSDK_OFFSET(0xFE41770)

namespace RPGTools::Timeline {
namespace offsets {
struct TriggerEffectOnAnchorData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50239u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaName = 0x10u;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::size_t kField_EffectPath = 0x20u;
    static constexpr ::std::size_t kField_UniqueEffectName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE41830u;
    static constexpr ::std::uintptr_t kRva_ADGHAIFHEFD = 0xFE41770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerEffectOnAnchorData_TypeDefinitionIndex = 50239u;
#pragma pack(push, 1)
class TriggerEffectOnAnchorData : public ::Il2CppObject {
public:
    ::System::String* AreaName; // 0x10
    ::System::String* AnchorName; // 0x18
    ::System::String* EffectPath; // 0x20
    ::System::String* UniqueEffectName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE41830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRIGGEREFFECTONANCHORDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRIGGEREFFECTONANCHORDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADGHAIFHEFD = ::RPG::GameCore::TriggerEffectOnAnchor* (*)(void*, const ::MethodInfo*);
    struct Hook_ADGHAIFHEFD { static constexpr ::std::uintptr_t rva = 0xFE41770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADGHAIFHEFD"; using Fn = Fn_ADGHAIFHEFD; };
    ::RPG::GameCore::TriggerEffectOnAnchor* ADGHAIFHEFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TRIGGEREFFECTONANCHORDATA_ADGHAIFHEFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TriggerEffectOnAnchor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TRIGGEREFFECTONANCHORDATA_ADGHAIFHEFD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerEffectOnAnchorData) == 0x30, "TriggerEffectOnAnchorData size mismatch");
static_assert(offsetof(TriggerEffectOnAnchorData, AreaName) == 0x10, "TriggerEffectOnAnchorData.AreaName offset mismatch");
static_assert(offsetof(TriggerEffectOnAnchorData, AnchorName) == 0x18, "TriggerEffectOnAnchorData.AnchorName offset mismatch");
static_assert(offsetof(TriggerEffectOnAnchorData, EffectPath) == 0x20, "TriggerEffectOnAnchorData.EffectPath offset mismatch");
static_assert(offsetof(TriggerEffectOnAnchorData, UniqueEffectName) == 0x28, "TriggerEffectOnAnchorData.UniqueEffectName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
