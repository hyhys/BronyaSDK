#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGEMOTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FBE40)
#define RPG_GAMECORE_BANGBOOVSCHENLINGEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FBCB0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingEmotionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17210u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_EmotionIndex = 0x18u;
    static constexpr ::std::size_t kField_Priority = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FBE40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FBCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingEmotionConfig_TypeDefinitionIndex = 17210u;
#pragma pack(push, 1)
class BangbooVsChenlingEmotionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ID; // 0x10
    ::System::UInt32 EmotionIndex; // 0x18
    ::System::Int32 Priority; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FBE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGEMOTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGEMOTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEmotionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEmotionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEmotionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGEMOTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingEmotionConfig) == 0x20, "BangbooVsChenlingEmotionConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingEmotionConfig, ID) == 0x10, "BangbooVsChenlingEmotionConfig.ID offset mismatch");
static_assert(offsetof(BangbooVsChenlingEmotionConfig, EmotionIndex) == 0x18, "BangbooVsChenlingEmotionConfig.EmotionIndex offset mismatch");
static_assert(offsetof(BangbooVsChenlingEmotionConfig, Priority) == 0x1C, "BangbooVsChenlingEmotionConfig.Priority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
