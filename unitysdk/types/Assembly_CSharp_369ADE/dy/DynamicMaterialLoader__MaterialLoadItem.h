#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE053310)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xE053220)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_PEECNCABGFD_OFFSET UNITYSDK_OFFSET(0xE0532A0)
#define RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_GET_MATINST_OFFSET UNITYSDK_OFFSET(0xE053300)

namespace RPG::Client {
namespace offsets {
struct DynamicMaterialLoader__MaterialLoadItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71558u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Path = 0x10u;
    static constexpr ::std::size_t kField_m_MatInst = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE053310u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0xE053220u;
    static constexpr ::std::uintptr_t kRva_PEECNCABGFD = 0xE0532A0u;
    static constexpr ::std::uintptr_t kRva_get_MatInst = 0xE053300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicMaterialLoader__MaterialLoadItem_TypeDefinitionIndex = 71558u;
#pragma pack(push, 1)
class DynamicMaterialLoader__MaterialLoadItem : public ::Il2CppObject {
public:
    ::System::String* Path; // 0x10
    ::UnityEngine::Material* m_MatInst; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE053310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0xE053220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Void HKEPJLDBGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_HKEPJLDBGIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEECNCABGFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEECNCABGFD { static constexpr ::std::uintptr_t rva = 0xE0532A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEECNCABGFD"; using Fn = Fn_PEECNCABGFD; };
    ::System::Void PEECNCABGFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_PEECNCABGFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_PEECNCABGFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MatInst = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatInst { static constexpr ::std::uintptr_t rva = 0xE053300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatInst"; using Fn = Fn_get_MatInst; };
    ::UnityEngine::Material* get_MatInst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_GET_MATINST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICMATERIALLOADER_MATERIALLOADITEM_GET_MATINST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicMaterialLoader__MaterialLoadItem) == 0x20, "DynamicMaterialLoader__MaterialLoadItem size mismatch");
static_assert(offsetof(DynamicMaterialLoader__MaterialLoadItem, Path) == 0x10, "DynamicMaterialLoader__MaterialLoadItem.Path offset mismatch");
static_assert(offsetof(DynamicMaterialLoader__MaterialLoadItem, m_MatInst) == 0x18, "DynamicMaterialLoader__MaterialLoadItem.m_MatInst offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
