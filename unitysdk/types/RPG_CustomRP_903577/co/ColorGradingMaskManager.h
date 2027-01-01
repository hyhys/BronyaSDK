#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC2D700)
#define RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x1EC2B7B0)
#define RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1EC2B9A0)

namespace RPG::CustomRP {
namespace offsets {
struct ColorGradingMaskManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39356u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__instances = 0x6E410u;
    static constexpr ::std::uint32_t kStatic__cb = 0x6E418u;
    static constexpr ::std::uint32_t kStatic_InvertMask = 0x159F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC2D700u;
    static constexpr ::std::uintptr_t kRva_Register = 0x1EC2B7B0u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x1EC2B9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ColorGradingMaskManager_TypeDefinitionIndex = 39356u;
#pragma pack(push, 1)
class ColorGradingMaskManager : public ::Il2CppObject {
public:
    using MaskCb = ::RPG::CustomRP::ColorGradingMaskManager__MaskCb;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::CustomRP::ColorGradingMaskController*>** StaticGet__instances() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::CustomRP::ColorGradingMaskController*>**>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskManager_TypeDefinitionIndex, 0x6E410u));
    }
    [[nodiscard]] static ::RPG::CustomRP::ColorGradingMaskManager__MaskCb** StaticGet__cb() noexcept {
        return reinterpret_cast<::RPG::CustomRP::ColorGradingMaskManager__MaskCb**>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskManager_TypeDefinitionIndex, 0x6E418u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_InvertMask() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ColorGradingMaskManager_TypeDefinitionIndex, 0x159F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC2D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(::RPG::CustomRP::ColorGradingMaskController*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x1EC2B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    static ::System::Void Register(::RPG::CustomRP::ColorGradingMaskController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::ColorGradingMaskController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_REGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Unregister = ::System::Void (*)(::RPG::CustomRP::ColorGradingMaskController*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x1EC2B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    static ::System::Void Unregister(::RPG::CustomRP::ColorGradingMaskController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::ColorGradingMaskController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_COLORGRADINGMASKMANAGER_UNREGISTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ColorGradingMaskManager) == 0x10, "ColorGradingMaskManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
