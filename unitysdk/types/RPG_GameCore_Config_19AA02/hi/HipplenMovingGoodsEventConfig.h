#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIPPLENMOVINGGOODSEVENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85BE10)
#define RPG_GAMECORE_HIPPLENMOVINGGOODSEVENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85BB80)

namespace RPG::GameCore {
namespace offsets {
struct HipplenMovingGoodsEventConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17574u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Interval = 0x10u;
    static constexpr ::std::size_t kField_InputList = 0x18u;
    static constexpr ::std::size_t kField_BeforeInput = 0x20u;
    static constexpr ::std::size_t kField_OnInputSucc = 0x28u;
    static constexpr ::std::size_t kField_OnInputWrong = 0x30u;
    static constexpr ::std::size_t kField_OnDoubleSucc = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85BE10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85BB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenMovingGoodsEventConfig_TypeDefinitionIndex = 17574u;
#pragma pack(push, 1)
class HipplenMovingGoodsEventConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single Interval; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* InputList; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* BeforeInput; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInputSucc; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInputWrong; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnDoubleSucc; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENMOVINGGOODSEVENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENMOVINGGOODSEVENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenMovingGoodsEventConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenMovingGoodsEventConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENMOVINGGOODSEVENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenMovingGoodsEventConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENMOVINGGOODSEVENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenMovingGoodsEventConfig) == 0x40, "HipplenMovingGoodsEventConfig size mismatch");
static_assert(offsetof(HipplenMovingGoodsEventConfig, Interval) == 0x10, "HipplenMovingGoodsEventConfig.Interval offset mismatch");
static_assert(offsetof(HipplenMovingGoodsEventConfig, InputList) == 0x18, "HipplenMovingGoodsEventConfig.InputList offset mismatch");
static_assert(offsetof(HipplenMovingGoodsEventConfig, BeforeInput) == 0x20, "HipplenMovingGoodsEventConfig.BeforeInput offset mismatch");
static_assert(offsetof(HipplenMovingGoodsEventConfig, OnInputSucc) == 0x28, "HipplenMovingGoodsEventConfig.OnInputSucc offset mismatch");
static_assert(offsetof(HipplenMovingGoodsEventConfig, OnInputWrong) == 0x30, "HipplenMovingGoodsEventConfig.OnInputWrong offset mismatch");
static_assert(offsetof(HipplenMovingGoodsEventConfig, OnDoubleSucc) == 0x38, "HipplenMovingGoodsEventConfig.OnDoubleSucc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
