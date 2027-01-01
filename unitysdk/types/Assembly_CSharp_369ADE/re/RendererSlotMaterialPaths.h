#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_CTOR_OFFSET UNITYSDK_OFFSET(0xF638D30)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_GET_MATERIALS_OFFSET UNITYSDK_OFFSET(0xF6382D0)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_KPIMNCMHIFI_OFFSET UNITYSDK_OFFSET(0xF638620)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_KFCHBNAJAJI_OFFSET UNITYSDK_OFFSET(0xF638840)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_NLDLLPECLCH_OFFSET UNITYSDK_OFFSET(0xF6385B0)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_EQUALS_OFFSET UNITYSDK_OFFSET(0xF638890)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xF638A50)
#define RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF638CB0)

namespace RPG::Client::TAUtils {
namespace offsets {
struct RendererSlotMaterialPaths_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77005u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderer = 0x10u;
    static constexpr ::std::size_t kField_materialPaths = 0x18u;
    static constexpr ::std::size_t kField__materials = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF638D30u;
    static constexpr ::std::uintptr_t kRva_get_materials = 0xF6382D0u;
    static constexpr ::std::uintptr_t kRva_KPIMNCMHIFI = 0xF638620u;
    static constexpr ::std::uintptr_t kRva_KFCHBNAJAJI = 0xF638840u;
    static constexpr ::std::uintptr_t kRva_NLDLLPECLCH = 0xF6385B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xF638890u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xF638A50u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xF638CB0u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererSlotMaterialPaths_TypeDefinitionIndex = 77005u;
#pragma pack(push, 1)
class RendererSlotMaterialPaths : public ::Il2CppObject {
public:
    using SlotMaterialPath = ::RPG::Client::TAUtils::RendererSlotMaterialPaths__SlotMaterialPath;
    ::UnityEngine::Renderer* renderer; // 0x10
    ::Il2CppList<::RPG::Client::TAUtils::RendererSlotMaterialPaths__SlotMaterialPath>* materialPaths; // 0x18
    ::Il2CppList<::RPG::Client::TAUtils::RendererSlotMaterials__SlotMaterial>* _materials; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF638D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_materials = ::Il2CppList<::RPG::Client::TAUtils::RendererSlotMaterials__SlotMaterial>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_materials { static constexpr ::std::uintptr_t rva = 0xF6382D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_materials"; using Fn = Fn_get_materials; };
    ::Il2CppList<::RPG::Client::TAUtils::RendererSlotMaterials__SlotMaterial>* get_materials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_GET_MATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TAUtils::RendererSlotMaterials__SlotMaterial>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_GET_MATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPIMNCMHIFI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPIMNCMHIFI { static constexpr ::std::uintptr_t rva = 0xF638620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPIMNCMHIFI"; using Fn = Fn_KPIMNCMHIFI; };
    ::System::Void KPIMNCMHIFI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_KPIMNCMHIFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_KPIMNCMHIFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KFCHBNAJAJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFCHBNAJAJI { static constexpr ::std::uintptr_t rva = 0xF638840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCHBNAJAJI"; using Fn = Fn_KFCHBNAJAJI; };
    ::System::Void KFCHBNAJAJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_KFCHBNAJAJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_KFCHBNAJAJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLDLLPECLCH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLDLLPECLCH { static constexpr ::std::uintptr_t rva = 0xF6385B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLDLLPECLCH"; using Fn = Fn_NLDLLPECLCH; };
    ::System::Boolean NLDLLPECLCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_NLDLLPECLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_NLDLLPECLCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::TAUtils::RendererSlotMaterialPaths*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xF638890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::TAUtils::RendererSlotMaterialPaths* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TAUtils::RendererSlotMaterialPaths*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TAUtils::RendererSlotMaterialPaths* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xF638A50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xF638CB0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_RENDERERSLOTMATERIALPATHS_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererSlotMaterialPaths) == 0x28, "RendererSlotMaterialPaths size mismatch");
static_assert(offsetof(RendererSlotMaterialPaths, renderer) == 0x10, "RendererSlotMaterialPaths.renderer offset mismatch");
static_assert(offsetof(RendererSlotMaterialPaths, materialPaths) == 0x18, "RendererSlotMaterialPaths.materialPaths offset mismatch");
static_assert(offsetof(RendererSlotMaterialPaths, _materials) == 0x20, "RendererSlotMaterialPaths._materials offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
