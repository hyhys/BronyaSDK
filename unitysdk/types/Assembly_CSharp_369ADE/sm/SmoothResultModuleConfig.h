#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraModuleConfigBase.h"

#define RPG_CLIENT_SMOOTHRESULTMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF50D8F0)
#define RPG_CLIENT_SMOOTHRESULTMODULECONFIG_JIGLNEDJDCC_OFFSET UNITYSDK_OFFSET(0xF50D8A0)

namespace RPG::Client {
namespace offsets {
struct SmoothResultModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72856u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_UseBattleAreaY = 0x19u;
    static constexpr ::std::size_t kField_MinDistanceYToStageCollider = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF50D8F0u;
    static constexpr ::std::uintptr_t kRva_JIGLNEDJDCC = 0xF50D8A0u;
    static constexpr int kSlot_JIGLNEDJDCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SmoothResultModuleConfig_TypeDefinitionIndex = 72856u;
#pragma pack(push, 1)
class SmoothResultModuleConfig : public ::RPG::Client::CameraModuleConfigBase {
public:
    ::System::Boolean Enable; // 0x18
    ::System::Boolean UseBattleAreaY; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Single MinDistanceYToStageCollider; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF50D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHRESULTMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHRESULTMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIGLNEDJDCC = ::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*);
    struct Hook_JIGLNEDJDCC { static constexpr ::std::uintptr_t rva = 0xF50D8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGLNEDJDCC"; using Fn = Fn_JIGLNEDJDCC; };
    ::RPG::Client::CameraModuleType JIGLNEDJDCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SMOOTHRESULTMODULECONFIG_JIGLNEDJDCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SMOOTHRESULTMODULECONFIG_JIGLNEDJDCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraModuleType CallVirtual_JIGLNEDJDCC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraModuleType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SmoothResultModuleConfig) == 0x20, "SmoothResultModuleConfig size mismatch");
static_assert(offsetof(SmoothResultModuleConfig, Enable) == 0x18, "SmoothResultModuleConfig.Enable offset mismatch");
static_assert(offsetof(SmoothResultModuleConfig, UseBattleAreaY) == 0x19, "SmoothResultModuleConfig.UseBattleAreaY offset mismatch");
static_assert(offsetof(SmoothResultModuleConfig, MinDistanceYToStageCollider) == 0x1C, "SmoothResultModuleConfig.MinDistanceYToStageCollider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
