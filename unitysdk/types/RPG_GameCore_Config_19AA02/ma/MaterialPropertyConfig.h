#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MaterialPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/bm/BMAGJGLPIIF.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_MATERIALPROPERTYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F922FE0)
#define RPG_GAMECORE_MATERIALPROPERTYCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F922DD0)

namespace RPG::GameCore {
namespace offsets {
struct MaterialPropertyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17108u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyType = 0x10u;
    static constexpr ::std::size_t kField_PropertyName = 0x18u;
    static constexpr ::std::size_t kField_FloatValue = 0x20u;
    static constexpr ::std::size_t kField_Vector3Value = 0x24u;
    static constexpr ::std::size_t kField_Vector4Value = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F922FE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F922DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialPropertyConfig_TypeDefinitionIndex = 17108u;
#pragma pack(push, 1)
class MaterialPropertyConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::MaterialPropertyType PropertyType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* PropertyName; // 0x18
    ::System::Single FloatValue; // 0x20
    ::RPG::MVector3 Vector3Value; // 0x24
    ::BMAGJGLPIIF Vector4Value; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F922FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATERIALPROPERTYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATERIALPROPERTYCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MaterialPropertyConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F922DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MaterialPropertyConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATERIALPROPERTYCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MaterialPropertyConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATERIALPROPERTYCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialPropertyConfig) == 0x40, "MaterialPropertyConfig size mismatch");
static_assert(offsetof(MaterialPropertyConfig, PropertyType) == 0x10, "MaterialPropertyConfig.PropertyType offset mismatch");
static_assert(offsetof(MaterialPropertyConfig, PropertyName) == 0x18, "MaterialPropertyConfig.PropertyName offset mismatch");
static_assert(offsetof(MaterialPropertyConfig, FloatValue) == 0x20, "MaterialPropertyConfig.FloatValue offset mismatch");
static_assert(offsetof(MaterialPropertyConfig, Vector3Value) == 0x24, "MaterialPropertyConfig.Vector3Value offset mismatch");
static_assert(offsetof(MaterialPropertyConfig, Vector4Value) == 0x30, "MaterialPropertyConfig.Vector4Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
