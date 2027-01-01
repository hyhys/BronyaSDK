#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/al/AlleyPackGoodsTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ALLEYPACKGOODITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A4BD0)
#define RPG_GAMECORE_ALLEYPACKGOODITEMCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A4A00)

namespace RPG::GameCore {
namespace offsets {
struct AlleyPackGoodItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16213u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TopAnchors = 0x10u;
    static constexpr ::std::size_t kField_BottomAnchors = 0x18u;
    static constexpr ::std::size_t kField_GoodsType = 0x20u;
    static constexpr ::std::size_t kField_PrefabPath = 0x28u;
    static constexpr ::std::size_t kField_BottomAnchorPicPath = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A4BD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A4A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyPackGoodItemConfig_TypeDefinitionIndex = 16213u;
#pragma pack(push, 1)
class AlleyPackGoodItemConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::AlleyPackAnchorsConfig* TopAnchors; // 0x10
    ::RPG::GameCore::AlleyPackAnchorsConfig* BottomAnchors; // 0x18
    ::RPG::GameCore::AlleyPackGoodsTypeEnum GoodsType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* PrefabPath; // 0x28
    ::System::String* BottomAnchorPicPath; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYPACKGOODITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYPACKGOODITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyPackGoodItemConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A4A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyPackGoodItemConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYPACKGOODITEMCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyPackGoodItemConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYPACKGOODITEMCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyPackGoodItemConfig) == 0x38, "AlleyPackGoodItemConfig size mismatch");
static_assert(offsetof(AlleyPackGoodItemConfig, TopAnchors) == 0x10, "AlleyPackGoodItemConfig.TopAnchors offset mismatch");
static_assert(offsetof(AlleyPackGoodItemConfig, BottomAnchors) == 0x18, "AlleyPackGoodItemConfig.BottomAnchors offset mismatch");
static_assert(offsetof(AlleyPackGoodItemConfig, GoodsType) == 0x20, "AlleyPackGoodItemConfig.GoodsType offset mismatch");
static_assert(offsetof(AlleyPackGoodItemConfig, PrefabPath) == 0x28, "AlleyPackGoodItemConfig.PrefabPath offset mismatch");
static_assert(offsetof(AlleyPackGoodItemConfig, BottomAnchorPicPath) == 0x30, "AlleyPackGoodItemConfig.BottomAnchorPicPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
