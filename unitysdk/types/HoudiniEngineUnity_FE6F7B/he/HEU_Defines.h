#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_DEFINES_CTOR_OFFSET UNITYSDK_OFFSET(0x1D885C20)
#define HOUDINIENGINEUNITY_HEU_DEFINES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D885C30)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Defines_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42066u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HEU_TEXTURES_PATH = 0x2DC00u;
    static constexpr ::std::uint32_t kStatic_HEU_BAKED_ASSETS_PATH = 0x2DC08u;
    static constexpr ::std::uint32_t kStatic_HEU_PLUGIN_PATH = 0x2DC10u;
    static constexpr ::std::uint32_t kStatic_HEU_ENGINE_ASSETS = 0x2DC18u;
    static constexpr ::std::uint32_t kStatic_DEFAULT_MATERIAL_KEY = 0x92B0u;
    static constexpr ::std::uint32_t kStatic_EDITABLE_MATERIAL_KEY = 0x92B4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D885C20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D885C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Defines_TypeDefinitionIndex = 42066u;
#pragma pack(push, 1)
class HEU_Defines : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_HEU_TEXTURES_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_Defines_TypeDefinitionIndex, 0x2DC00u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HEU_BAKED_ASSETS_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_Defines_TypeDefinitionIndex, 0x2DC08u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HEU_PLUGIN_PATH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_Defines_TypeDefinitionIndex, 0x2DC10u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HEU_ENGINE_ASSETS() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_Defines_TypeDefinitionIndex, 0x2DC18u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DEFAULT_MATERIAL_KEY() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HEU_Defines_TypeDefinitionIndex, 0x92B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EDITABLE_MATERIAL_KEY() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HEU_Defines_TypeDefinitionIndex, 0x92B4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D885C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_DEFINES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_DEFINES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D885C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_DEFINES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_DEFINES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Defines) == 0x10, "HEU_Defines size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
