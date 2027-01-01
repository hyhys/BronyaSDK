#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ARTNODECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E4F70)
#define RPG_CLIENT_ARTNODECONFIG_GETASSETPATHWITHLOD_OFFSET UNITYSDK_OFFSET(0xD8E4ED0)

namespace RPG::Client {
namespace offsets {
struct ArtNodeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71465u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ArtAssetPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E4F70u;
    static constexpr ::std::uintptr_t kRva_GetAssetPathWithLod = 0xD8E4ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArtNodeConfig_TypeDefinitionIndex = 71465u;
#pragma pack(push, 1)
class ArtNodeConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::System::String*>* ArtAssetPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNODECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNODECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAssetPathWithLod = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAssetPathWithLod { static constexpr ::std::uintptr_t rva = 0xD8E4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssetPathWithLod"; using Fn = Fn_GetAssetPathWithLod; };
    ::System::String* GetAssetPathWithLod(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNODECONFIG_GETASSETPATHWITHLOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNODECONFIG_GETASSETPATHWITHLOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArtNodeConfig) == 0x20, "ArtNodeConfig size mismatch");
static_assert(offsetof(ArtNodeConfig, ArtAssetPath) == 0x18, "ArtNodeConfig.ArtAssetPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
