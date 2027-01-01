#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraModuleConfigBase.h"

#define RPG_CLIENT_PROTECTMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF217A90)
#define RPG_CLIENT_PROTECTMODULECONFIG_JIGLNEDJDCC_OFFSET UNITYSDK_OFFSET(0xF217A40)

namespace RPG::Client {
namespace offsets {
struct ProtectModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72851u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NormalPushRatio = 0x18u;
    static constexpr ::std::size_t kField_LerpBackSmoothTime = 0x1Cu;
    static constexpr ::std::size_t kField_LerpBackMaxSpeed = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF217A90u;
    static constexpr ::std::uintptr_t kRva_JIGLNEDJDCC = 0xF217A40u;
    static constexpr int kSlot_JIGLNEDJDCC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtectModuleConfig_TypeDefinitionIndex = 72851u;
#pragma pack(push, 1)
class ProtectModuleConfig : public ::RPG::Client::CameraModuleConfigBase {
public:
    ::System::Single NormalPushRatio; // 0x18
    ::System::Single LerpBackSmoothTime; // 0x1C
    ::System::Single LerpBackMaxSpeed; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF217A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROTECTMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROTECTMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIGLNEDJDCC = ::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*);
    struct Hook_JIGLNEDJDCC { static constexpr ::std::uintptr_t rva = 0xF217A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGLNEDJDCC"; using Fn = Fn_JIGLNEDJDCC; };
    ::RPG::Client::CameraModuleType JIGLNEDJDCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROTECTMODULECONFIG_JIGLNEDJDCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROTECTMODULECONFIG_JIGLNEDJDCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraModuleType CallVirtual_JIGLNEDJDCC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraModuleType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtectModuleConfig) == 0x28, "ProtectModuleConfig size mismatch");
static_assert(offsetof(ProtectModuleConfig, NormalPushRatio) == 0x18, "ProtectModuleConfig.NormalPushRatio offset mismatch");
static_assert(offsetof(ProtectModuleConfig, LerpBackSmoothTime) == 0x1C, "ProtectModuleConfig.LerpBackSmoothTime offset mismatch");
static_assert(offsetof(ProtectModuleConfig, LerpBackMaxSpeed) == 0x20, "ProtectModuleConfig.LerpBackMaxSpeed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
