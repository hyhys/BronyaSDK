#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_NGJAHLKPAIM_CTOR_OFFSET UNITYSDK_OFFSET(0xE9E9E20)
#define RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_NGJAHLKPAIM_CCTOR_OFFSET UNITYSDK_OFFSET(0xE9E9E30)

namespace RPG::Client {
namespace offsets {
struct MaterialPropertyAnimBehavior__NGJAHLKPAIM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73914u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_IMFIJEIGEJJ = 0x135B0u;
    static constexpr ::std::uint32_t kStatic_LLOEKNDKDMM = 0x135B4u;
    static constexpr ::std::uint32_t kStatic_BJCLFKCBAOG = 0x135B8u;
    static constexpr ::std::uint32_t kStatic_FDGHNJABJGG = 0x135BCu;
    static constexpr ::std::uint32_t kStatic_OAAJIAGFKGM = 0x135C0u;
    static constexpr ::std::uint32_t kStatic_MGLJALDJHMH = 0x135C4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9E9E20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE9E9E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialPropertyAnimBehavior__NGJAHLKPAIM_TypeDefinitionIndex = 73914u;
#pragma pack(push, 1)
class MaterialPropertyAnimBehavior__NGJAHLKPAIM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_IMFIJEIGEJJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MaterialPropertyAnimBehavior__NGJAHLKPAIM_TypeDefinitionIndex, 0x135B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LLOEKNDKDMM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MaterialPropertyAnimBehavior__NGJAHLKPAIM_TypeDefinitionIndex, 0x135B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BJCLFKCBAOG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MaterialPropertyAnimBehavior__NGJAHLKPAIM_TypeDefinitionIndex, 0x135B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FDGHNJABJGG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MaterialPropertyAnimBehavior__NGJAHLKPAIM_TypeDefinitionIndex, 0x135BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OAAJIAGFKGM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MaterialPropertyAnimBehavior__NGJAHLKPAIM_TypeDefinitionIndex, 0x135C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MGLJALDJHMH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MaterialPropertyAnimBehavior__NGJAHLKPAIM_TypeDefinitionIndex, 0x135C4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9E9E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_NGJAHLKPAIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_NGJAHLKPAIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE9E9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_NGJAHLKPAIM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATERIALPROPERTYANIMBEHAVIOR_NGJAHLKPAIM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialPropertyAnimBehavior__NGJAHLKPAIM) == 0x10, "MaterialPropertyAnimBehavior__NGJAHLKPAIM size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
