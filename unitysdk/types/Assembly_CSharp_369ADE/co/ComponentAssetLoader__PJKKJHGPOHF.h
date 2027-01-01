#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComponentAssetLoader__KPIMOEDONLE.h"

#define RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_CTOR_OFFSET UNITYSDK_OFFSET(0xDE67A60)
#define RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xDE67C50)
#define RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_NIGEFHNEKCN_OFFSET UNITYSDK_OFFSET(0xDE67DA0)
#define RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_GACBAPMHMLO_OFFSET UNITYSDK_OFFSET(0xDE67E00)
#define RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_PCDEPEMKIEP_OFFSET UNITYSDK_OFFSET(0xDE67ED0)

namespace RPG::Client {
namespace offsets {
struct ComponentAssetLoader__PJKKJHGPOHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71545u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE67A60u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xDE67C50u;
    static constexpr int kSlot_ALJIOCDBMKO = 4;
    static constexpr ::std::uintptr_t kRva_NIGEFHNEKCN = 0xDE67DA0u;
    static constexpr int kSlot_NIGEFHNEKCN = 9;
    static constexpr ::std::uintptr_t kRva_GACBAPMHMLO = 0xDE67E00u;
    static constexpr ::std::uintptr_t kRva_PCDEPEMKIEP = 0xDE67ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComponentAssetLoader__PJKKJHGPOHF_TypeDefinitionIndex = 71545u;
#pragma pack(push, 1)
class ComponentAssetLoader__PJKKJHGPOHF : public ::RPG::Client::ComponentAssetLoader__KPIMOEDONLE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE67A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::RPG::Client::ComponentAssetLoader__AssetSyncResult (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xDE67C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::RPG::Client::ComponentAssetLoader__AssetSyncResult ALJIOCDBMKO(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, ::Il2CppArray<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_ALJIOCDBMKO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComponentAssetLoader__AssetSyncResult (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_ALJIOCDBMKO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::ComponentAssetLoader__AssetSyncResult CallVirtual_ALJIOCDBMKO(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, ::Il2CppArray<::System::String*>* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ComponentAssetLoader__AssetSyncResult>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_NIGEFHNEKCN = ::UnityEngine::Component* (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*);
    struct Hook_NIGEFHNEKCN { static constexpr ::std::uintptr_t rva = 0xDE67DA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NIGEFHNEKCN"; using Fn = Fn_NIGEFHNEKCN; };
    ::UnityEngine::Component* NIGEFHNEKCN(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_NIGEFHNEKCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Component* (*)(void*, ::RPG::Client::ComponentAssetLoader__ComponentLoadItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_NIGEFHNEKCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Component* CallVirtual_NIGEFHNEKCN(::RPG::Client::ComponentAssetLoader__ComponentLoadItem* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Component*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GACBAPMHMLO = ::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GACBAPMHMLO { static constexpr ::std::uintptr_t rva = 0xDE67E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GACBAPMHMLO"; using Fn = Fn_GACBAPMHMLO; };
    static ::System::Void GACBAPMHMLO(::UnityEngine::Component* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_GACBAPMHMLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Component*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_GACBAPMHMLO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PCDEPEMKIEP = ::System::Boolean (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_PCDEPEMKIEP { static constexpr ::std::uintptr_t rva = 0xDE67ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCDEPEMKIEP"; using Fn = Fn_PCDEPEMKIEP; };
    static ::System::Boolean PCDEPEMKIEP(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_PCDEPEMKIEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMPONENTASSETLOADER_PJKKJHGPOHF_PCDEPEMKIEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComponentAssetLoader__PJKKJHGPOHF) == 0x10, "ComponentAssetLoader__PJKKJHGPOHF size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
