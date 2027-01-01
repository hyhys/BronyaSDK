#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraModuleConfigBase.h"

#define RPG_CLIENT_SHOTANIMMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E29D0)
#define RPG_CLIENT_SHOTANIMMODULECONFIG_JIGLNEDJDCC_OFFSET UNITYSDK_OFFSET(0xF4E2980)

namespace RPG::Client {
namespace offsets {
struct ShotAnimModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72855u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultShotAnimMovementData = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E29D0u;
    static constexpr ::std::uintptr_t kRva_JIGLNEDJDCC = 0xF4E2980u;
    static constexpr int kSlot_JIGLNEDJDCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShotAnimModuleConfig_TypeDefinitionIndex = 72855u;
#pragma pack(push, 1)
class ShotAnimModuleConfig : public ::RPG::Client::CameraModuleConfigBase {
public:
    ::RPG::Client::ShotAnimMovementData* DefaultShotAnimMovementData; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOTANIMMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOTANIMMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIGLNEDJDCC = ::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*);
    struct Hook_JIGLNEDJDCC { static constexpr ::std::uintptr_t rva = 0xF4E2980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGLNEDJDCC"; using Fn = Fn_JIGLNEDJDCC; };
    ::RPG::Client::CameraModuleType JIGLNEDJDCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOTANIMMODULECONFIG_JIGLNEDJDCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOTANIMMODULECONFIG_JIGLNEDJDCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraModuleType CallVirtual_JIGLNEDJDCC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraModuleType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShotAnimModuleConfig) == 0x20, "ShotAnimModuleConfig size mismatch");
static_assert(offsetof(ShotAnimModuleConfig, DefaultShotAnimMovementData) == 0x18, "ShotAnimModuleConfig.DefaultShotAnimMovementData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
