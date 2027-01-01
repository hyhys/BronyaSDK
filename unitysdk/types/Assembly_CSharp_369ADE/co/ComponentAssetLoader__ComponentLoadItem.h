#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComponentAssetLoader__AssetType.h"

#define RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDE67160)
#define RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_GET_LOADERPROXY_OFFSET UNITYSDK_OFFSET(0xDE66DA0)
#define RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xDE657B0)
#define RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_GOPNGALDLNN_OFFSET UNITYSDK_OFFSET(0xDE66E90)
#define RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_JOFPHEKKGAC_OFFSET UNITYSDK_OFFSET(0xDE66760)
#define RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_JIOMLFAFMNJ_OFFSET UNITYSDK_OFFSET(0xDE659A0)

namespace RPG::Client {
namespace offsets {
struct ComponentAssetLoader__ComponentLoadItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71540u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Component = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x18u;
    static constexpr ::std::size_t kField_AssetStates = 0x20u;
    static constexpr ::std::size_t kField_LoadedAssetPath = 0x28u;
    static constexpr ::std::size_t kField_LoadedAssets = 0x30u;
    static constexpr ::std::size_t kField_CachedInsts = 0x38u;
    static constexpr ::std::size_t kField_m_TempSkinMappedParamArray = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE67160u;
    static constexpr ::std::uintptr_t kRva_get_LoaderProxy = 0xDE66DA0u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xDE657B0u;
    static constexpr ::std::uintptr_t kRva_GOPNGALDLNN = 0xDE66E90u;
    static constexpr ::std::uintptr_t kRva_JOFPHEKKGAC = 0xDE66760u;
    static constexpr ::std::uintptr_t kRva_JIOMLFAFMNJ = 0xDE659A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentAssetLoader__ComponentLoadItem_TypeDefinitionIndex = 71540u;
#pragma pack(push, 1)
class ComponentAssetLoader__ComponentLoadItem : public ::Il2CppObject {
public:
    ::UnityEngine::Component* Component; // 0x10
    ::RPG::Client::ComponentAssetLoader__AssetType Type; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::RPG::Client::ComponentAssetLoader__ComponentLoadAssetInfo>* AssetStates; // 0x20
    ::Il2CppArray<::System::String*>* LoadedAssetPath; // 0x28
    ::Il2CppArray<::UnityEngine::Object*>* LoadedAssets; // 0x30
    ::Il2CppArray<::UnityEngine::Object*>* CachedInsts; // 0x38
    ::Il2CppArray<::System::String*>* m_TempSkinMappedParamArray; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE67160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LoaderProxy = ::RPG::Client::ComponentAssetLoader__KPIMOEDONLE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LoaderProxy { static constexpr ::std::uintptr_t rva = 0xDE66DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LoaderProxy"; using Fn = Fn_get_LoaderProxy; };
    ::RPG::Client::ComponentAssetLoader__KPIMOEDONLE* get_LoaderProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_GET_LOADERPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComponentAssetLoader__KPIMOEDONLE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_GET_LOADERPROXY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::RPG::Client::ComponentAssetLoader__AssetSyncResult (*)(void*, ::RPG::Client::ComponentAssetLoader*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xDE657B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::RPG::Client::ComponentAssetLoader__AssetSyncResult ALJIOCDBMKO(::RPG::Client::ComponentAssetLoader* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_ALJIOCDBMKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComponentAssetLoader__AssetSyncResult (*)(void*, ::RPG::Client::ComponentAssetLoader*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_ALJIOCDBMKO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GOPNGALDLNN = ::Il2CppArray<::System::String*>* (*)(void*, ::RPG::Client::ComponentAssetLoader*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GOPNGALDLNN { static constexpr ::std::uintptr_t rva = 0xDE66E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOPNGALDLNN"; using Fn = Fn_GOPNGALDLNN; };
    ::Il2CppArray<::System::String*>* GOPNGALDLNN(::RPG::Client::ComponentAssetLoader* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_GOPNGALDLNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::RPG::Client::ComponentAssetLoader*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_GOPNGALDLNN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JOFPHEKKGAC = ::System::UInt32 (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_JOFPHEKKGAC { static constexpr ::std::uintptr_t rva = 0xDE66760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOFPHEKKGAC"; using Fn = Fn_JOFPHEKKGAC; };
    ::System::UInt32 JOFPHEKKGAC(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_JOFPHEKKGAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_JOFPHEKKGAC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIOMLFAFMNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JIOMLFAFMNJ { static constexpr ::std::uintptr_t rva = 0xDE659A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIOMLFAFMNJ"; using Fn = Fn_JIOMLFAFMNJ; };
    ::System::Void JIOMLFAFMNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_JIOMLFAFMNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_COMPONENTLOADITEM_JIOMLFAFMNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentAssetLoader__ComponentLoadItem) == 0x48, "ComponentAssetLoader__ComponentLoadItem size mismatch");
static_assert(offsetof(ComponentAssetLoader__ComponentLoadItem, Component) == 0x10, "ComponentAssetLoader__ComponentLoadItem.Component offset mismatch");
static_assert(offsetof(ComponentAssetLoader__ComponentLoadItem, Type) == 0x18, "ComponentAssetLoader__ComponentLoadItem.Type offset mismatch");
static_assert(offsetof(ComponentAssetLoader__ComponentLoadItem, AssetStates) == 0x20, "ComponentAssetLoader__ComponentLoadItem.AssetStates offset mismatch");
static_assert(offsetof(ComponentAssetLoader__ComponentLoadItem, LoadedAssetPath) == 0x28, "ComponentAssetLoader__ComponentLoadItem.LoadedAssetPath offset mismatch");
static_assert(offsetof(ComponentAssetLoader__ComponentLoadItem, LoadedAssets) == 0x30, "ComponentAssetLoader__ComponentLoadItem.LoadedAssets offset mismatch");
static_assert(offsetof(ComponentAssetLoader__ComponentLoadItem, CachedInsts) == 0x38, "ComponentAssetLoader__ComponentLoadItem.CachedInsts offset mismatch");
static_assert(offsetof(ComponentAssetLoader__ComponentLoadItem, m_TempSkinMappedParamArray) == 0x40, "ComponentAssetLoader__ComponentLoadItem.m_TempSkinMappedParamArray offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
