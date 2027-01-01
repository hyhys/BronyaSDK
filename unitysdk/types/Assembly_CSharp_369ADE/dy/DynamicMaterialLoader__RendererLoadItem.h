#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE053570)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xE0528E0)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_PEECNCABGFD_OFFSET UNITYSDK_OFFSET(0xE052C00)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_BBHDHKGNDOO_OFFSET UNITYSDK_OFFSET(0xE053320)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_NKJNLBIJDLF_OFFSET UNITYSDK_OFFSET(0xE053410)

namespace RPG::Client {
namespace offsets {
struct DynamicMaterialLoader__RendererLoadItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71559u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderer = 0x10u;
    static constexpr ::std::size_t kField_Mats = 0x18u;
    static constexpr ::std::size_t kField_m_MatInsts = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_TmpNameIDs = 0x3FC40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE053570u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0xE0528E0u;
    static constexpr ::std::uintptr_t kRva_PEECNCABGFD = 0xE052C00u;
    static constexpr ::std::uintptr_t kRva_BBHDHKGNDOO = 0xE053320u;
    static constexpr ::std::uintptr_t kRva_NKJNLBIJDLF = 0xE053410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicMaterialLoader__RendererLoadItem_TypeDefinitionIndex = 71559u;
#pragma pack(push, 1)
class DynamicMaterialLoader__RendererLoadItem : public ::Il2CppObject {
public:
    ::UnityEngine::Renderer* Renderer; // 0x10
    ::Il2CppArray<::RPG::Client::DynamicMaterialLoader__MaterialLoadItem*>* Mats; // 0x18
    ::Il2CppArray<::UnityEngine::Material*>* m_MatInsts; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_m_TmpNameIDs() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(DynamicMaterialLoader__RendererLoadItem_TypeDefinitionIndex, 0x3FC40u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE053570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0xE0528E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Void HKEPJLDBGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_HKEPJLDBGIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEECNCABGFD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PEECNCABGFD { static constexpr ::std::uintptr_t rva = 0xE052C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEECNCABGFD"; using Fn = Fn_PEECNCABGFD; };
    ::System::Void PEECNCABGFD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_PEECNCABGFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_PEECNCABGFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBHDHKGNDOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBHDHKGNDOO { static constexpr ::std::uintptr_t rva = 0xE053320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBHDHKGNDOO"; using Fn = Fn_BBHDHKGNDOO; };
    ::System::Void BBHDHKGNDOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_BBHDHKGNDOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_BBHDHKGNDOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKJNLBIJDLF = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_NKJNLBIJDLF { static constexpr ::std::uintptr_t rva = 0xE053410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKJNLBIJDLF"; using Fn = Fn_NKJNLBIJDLF; };
    static ::System::Void NKJNLBIJDLF(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_NKJNLBIJDLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_RENDERERLOADITEM_NKJNLBIJDLF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicMaterialLoader__RendererLoadItem) == 0x28, "DynamicMaterialLoader__RendererLoadItem size mismatch");
static_assert(offsetof(DynamicMaterialLoader__RendererLoadItem, Renderer) == 0x10, "DynamicMaterialLoader__RendererLoadItem.Renderer offset mismatch");
static_assert(offsetof(DynamicMaterialLoader__RendererLoadItem, Mats) == 0x18, "DynamicMaterialLoader__RendererLoadItem.Mats offset mismatch");
static_assert(offsetof(DynamicMaterialLoader__RendererLoadItem, m_MatInsts) == 0x20, "DynamicMaterialLoader__RendererLoadItem.m_MatInsts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
