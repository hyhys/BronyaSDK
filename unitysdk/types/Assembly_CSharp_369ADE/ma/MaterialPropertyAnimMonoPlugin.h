#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MATERIALPROPERTYANIMMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E9F20)
#define RPG_CLIENT_MATERIALPROPERTYANIMMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE9E9ED0)

namespace RPG::Client {
namespace offsets {
struct MaterialPropertyAnimMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73916u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyContent0 = 0x30u;
    static constexpr ::std::size_t kField_Value0 = 0x38u;
    static constexpr ::std::size_t kField_VectorValue0 = 0x3Cu;
    static constexpr ::std::size_t kField_PropertyContent1 = 0x50u;
    static constexpr ::std::size_t kField_Value1 = 0x58u;
    static constexpr ::std::size_t kField_VectorValue1 = 0x5Cu;
    static constexpr ::std::size_t kField_PropertyContent2 = 0x70u;
    static constexpr ::std::size_t kField_Value2 = 0x78u;
    static constexpr ::std::size_t kField_VectorValue2 = 0x7Cu;
    static constexpr ::std::size_t kField_PropertyContent3 = 0x90u;
    static constexpr ::std::size_t kField_Value3 = 0x98u;
    static constexpr ::std::size_t kField_VectorValue3 = 0x9Cu;
    static constexpr ::std::size_t kField_PropertyContent4 = 0xB0u;
    static constexpr ::std::size_t kField_Value4 = 0xB8u;
    static constexpr ::std::size_t kField_VectorValue4 = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E9F20u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE9E9ED0u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialPropertyAnimMonoPlugin_TypeDefinitionIndex = 73916u;
#pragma pack(push, 1)
class MaterialPropertyAnimMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent* PropertyContent0; // 0x30
    ::System::Single Value0; // 0x38
    ::UnityEngine::Vector4 VectorValue0; // 0x3C
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent* PropertyContent1; // 0x50
    ::System::Single Value1; // 0x58
    ::UnityEngine::Vector4 VectorValue1; // 0x5C
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent* PropertyContent2; // 0x70
    ::System::Single Value2; // 0x78
    ::UnityEngine::Vector4 VectorValue2; // 0x7C
    ::std::uint8_t _pad_0x8C[0x4];
    ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent* PropertyContent3; // 0x90
    ::System::Single Value3; // 0x98
    ::UnityEngine::Vector4 VectorValue3; // 0x9C
    ::std::uint8_t _pad_0xAC[0x4];
    ::RPG::Client::MaterialPropertyAnimBehavior__MaterialPropertyContent* PropertyContent4; // 0xB0
    ::System::Single Value4; // 0xB8
    ::UnityEngine::Vector4 VectorValue4; // 0xBC
    ::std::uint8_t _tail_pad_0xCC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E9F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE9E9ED0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialPropertyAnimMonoPlugin) == 0xD0, "MaterialPropertyAnimMonoPlugin size mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, PropertyContent0) == 0x30, "MaterialPropertyAnimMonoPlugin.PropertyContent0 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, Value0) == 0x38, "MaterialPropertyAnimMonoPlugin.Value0 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, VectorValue0) == 0x3C, "MaterialPropertyAnimMonoPlugin.VectorValue0 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, PropertyContent1) == 0x50, "MaterialPropertyAnimMonoPlugin.PropertyContent1 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, Value1) == 0x58, "MaterialPropertyAnimMonoPlugin.Value1 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, VectorValue1) == 0x5C, "MaterialPropertyAnimMonoPlugin.VectorValue1 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, PropertyContent2) == 0x70, "MaterialPropertyAnimMonoPlugin.PropertyContent2 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, Value2) == 0x78, "MaterialPropertyAnimMonoPlugin.Value2 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, VectorValue2) == 0x7C, "MaterialPropertyAnimMonoPlugin.VectorValue2 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, PropertyContent3) == 0x90, "MaterialPropertyAnimMonoPlugin.PropertyContent3 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, Value3) == 0x98, "MaterialPropertyAnimMonoPlugin.Value3 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, VectorValue3) == 0x9C, "MaterialPropertyAnimMonoPlugin.VectorValue3 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, PropertyContent4) == 0xB0, "MaterialPropertyAnimMonoPlugin.PropertyContent4 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, Value4) == 0xB8, "MaterialPropertyAnimMonoPlugin.Value4 offset mismatch");
static_assert(offsetof(MaterialPropertyAnimMonoPlugin, VectorValue4) == 0xBC, "MaterialPropertyAnimMonoPlugin.VectorValue4 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
