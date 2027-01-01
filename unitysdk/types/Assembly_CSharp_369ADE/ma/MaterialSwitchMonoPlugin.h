#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATERIALSWITCHMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE9F4330)

namespace RPG::Client {
namespace offsets {
struct MaterialSwitchMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73918u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetMatBlockAmount = 0x30u;
    static constexpr ::std::size_t kField_TargetMatBlocks = 0x38u;
    static constexpr ::std::size_t kField_MatConfigAmount = 0x40u;
    static constexpr ::std::size_t kField_MatPathConfigs = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9F4330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialSwitchMonoPlugin_TypeDefinitionIndex = 73918u;
#pragma pack(push, 1)
class MaterialSwitchMonoPlugin : public ::Il2CppObject {
public:
    using MaterialBlock = ::RPG::Client::MaterialSwitchMonoPlugin__MaterialBlock;
    using MatPathConfig = ::RPG::Client::MaterialSwitchMonoPlugin__MatPathConfig;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Int32 TargetMatBlockAmount; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::Client::MaterialSwitchMonoPlugin__MaterialBlock*>* TargetMatBlocks; // 0x38
    ::System::Int32 MatConfigAmount; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::RPG::Client::MaterialSwitchMonoPlugin__MatPathConfig*>* MatPathConfigs; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9F4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALSWITCHMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALSWITCHMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialSwitchMonoPlugin) == 0x50, "MaterialSwitchMonoPlugin size mismatch");
static_assert(offsetof(MaterialSwitchMonoPlugin, TargetMatBlockAmount) == 0x30, "MaterialSwitchMonoPlugin.TargetMatBlockAmount offset mismatch");
static_assert(offsetof(MaterialSwitchMonoPlugin, TargetMatBlocks) == 0x38, "MaterialSwitchMonoPlugin.TargetMatBlocks offset mismatch");
static_assert(offsetof(MaterialSwitchMonoPlugin, MatConfigAmount) == 0x40, "MaterialSwitchMonoPlugin.MatConfigAmount offset mismatch");
static_assert(offsetof(MaterialSwitchMonoPlugin, MatPathConfigs) == 0x48, "MaterialSwitchMonoPlugin.MatPathConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
