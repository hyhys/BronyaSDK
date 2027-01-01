#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_ASSETSPATHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD8EC080)
#define RPG_CLIENT_ASSETSPATHCONFIG_GKGBNLAOFLE_OFFSET UNITYSDK_OFFSET(0xD8EB9B0)
#define RPG_CLIENT_ASSETSPATHCONFIG_LKALFGAFKMM_OFFSET UNITYSDK_OFFSET(0xD8EBE00)
#define RPG_CLIENT_ASSETSPATHCONFIG_AGNEBLPOOJC_OFFSET UNITYSDK_OFFSET(0xD8EBEE0)
#define RPG_CLIENT_ASSETSPATHCONFIG_HGCHKFHKFPA_OFFSET UNITYSDK_OFFSET(0xD8EBFA0)

namespace RPG::Client {
namespace offsets {
struct AssetsPathConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62432u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AssemNPCModelPath = 0x18u;
    static constexpr ::std::size_t kField_AssemNPCMaterialPath = 0x20u;
    static constexpr ::std::size_t kField_AssemNPCModelPathDicts = 0x28u;
    static constexpr ::std::size_t kField_AssemNPCMaterialPathDicts = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8EC080u;
    static constexpr ::std::uintptr_t kRva_GKGBNLAOFLE = 0xD8EB9B0u;
    static constexpr ::std::uintptr_t kRva_LKALFGAFKMM = 0xD8EBE00u;
    static constexpr ::std::uintptr_t kRva_AGNEBLPOOJC = 0xD8EBEE0u;
    static constexpr ::std::uintptr_t kRva_HGCHKFHKFPA = 0xD8EBFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AssetsPathConfig_TypeDefinitionIndex = 62432u;
#pragma pack(push, 1)
class AssetsPathConfig : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::AssetsPathDict*>* AssemNPCModelPath; // 0x18
    ::Il2CppList<::RPG::Client::AssetsPathDict*>* AssemNPCMaterialPath; // 0x20
    ::Il2CppDictionary<::System::String*, ::RPG::Client::AssetsPathDict*>* AssemNPCModelPathDicts; // 0x28
    ::Il2CppDictionary<::System::String*, ::RPG::Client::AssetsPathDict*>* AssemNPCMaterialPathDicts; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8EC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSPATHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSPATHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GKGBNLAOFLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GKGBNLAOFLE { static constexpr ::std::uintptr_t rva = 0xD8EB9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKGBNLAOFLE"; using Fn = Fn_GKGBNLAOFLE; };
    ::System::Void GKGBNLAOFLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSPATHCONFIG_GKGBNLAOFLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSPATHCONFIG_GKGBNLAOFLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LKALFGAFKMM = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LKALFGAFKMM { static constexpr ::std::uintptr_t rva = 0xD8EBE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKALFGAFKMM"; using Fn = Fn_LKALFGAFKMM; };
    ::System::String* LKALFGAFKMM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSPATHCONFIG_LKALFGAFKMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSPATHCONFIG_LKALFGAFKMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGNEBLPOOJC = ::RPG::Client::AssetsPathDict* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AGNEBLPOOJC { static constexpr ::std::uintptr_t rva = 0xD8EBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGNEBLPOOJC"; using Fn = Fn_AGNEBLPOOJC; };
    ::RPG::Client::AssetsPathDict* AGNEBLPOOJC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSPATHCONFIG_AGNEBLPOOJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AssetsPathDict* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSPATHCONFIG_AGNEBLPOOJC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HGCHKFHKFPA = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HGCHKFHKFPA { static constexpr ::std::uintptr_t rva = 0xD8EBFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGCHKFHKFPA"; using Fn = Fn_HGCHKFHKFPA; };
    ::System::String* HGCHKFHKFPA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ASSETSPATHCONFIG_HGCHKFHKFPA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ASSETSPATHCONFIG_HGCHKFHKFPA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AssetsPathConfig) == 0x38, "AssetsPathConfig size mismatch");
static_assert(offsetof(AssetsPathConfig, AssemNPCModelPath) == 0x18, "AssetsPathConfig.AssemNPCModelPath offset mismatch");
static_assert(offsetof(AssetsPathConfig, AssemNPCMaterialPath) == 0x20, "AssetsPathConfig.AssemNPCMaterialPath offset mismatch");
static_assert(offsetof(AssetsPathConfig, AssemNPCModelPathDicts) == 0x28, "AssetsPathConfig.AssemNPCModelPathDicts offset mismatch");
static_assert(offsetof(AssetsPathConfig, AssemNPCMaterialPathDicts) == 0x30, "AssetsPathConfig.AssemNPCMaterialPathDicts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
