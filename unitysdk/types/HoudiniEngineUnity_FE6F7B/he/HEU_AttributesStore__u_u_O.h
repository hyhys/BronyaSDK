#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AttributesStore__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42060u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__8_u_SetAttributeValueString = 0x2CF60u;
    static constexpr ::std::uint32_t kStatic__6_u_SubtractAttributeValueFloat = 0x2CF68u;
    static constexpr ::std::uint32_t kStatic__1_u_AddAttributeValueInt = 0x2CF70u;
    static constexpr ::std::uint32_t kStatic__3_u_MultiplyAttributeValueInt = 0x2CF78u;
    static constexpr ::std::uint32_t kStatic__0_u_ReplaceAttributeValueInt = 0x2CF80u;
    static constexpr ::std::uint32_t kStatic__4_u_ReplaceAttributeValueFloat = 0x2CF88u;
    static constexpr ::std::uint32_t kStatic__7_u_MultiplyAttributeValueFloat = 0x2CF90u;
    static constexpr ::std::uint32_t kStatic__2_u_SubtractAttributeValueInt = 0x2CF98u;
    static constexpr ::std::uint32_t kStatic__5_u_AddAttributeValueFloat = 0x2CFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_AttributesStore__u_u_O_TypeDefinitionIndex = 42060u;
#pragma pack(push, 1)
class HEU_AttributesStore__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc** StaticGet__8_u_SetAttributeValueString() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_AttributesStore__u_u_O_TypeDefinitionIndex, 0x2CF60u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc** StaticGet__6_u_SubtractAttributeValueFloat() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_AttributesStore__u_u_O_TypeDefinitionIndex, 0x2CF68u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc** StaticGet__1_u_AddAttributeValueInt() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_AttributesStore__u_u_O_TypeDefinitionIndex, 0x2CF70u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc** StaticGet__3_u_MultiplyAttributeValueInt() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_AttributesStore__u_u_O_TypeDefinitionIndex, 0x2CF78u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc** StaticGet__0_u_ReplaceAttributeValueInt() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_AttributesStore__u_u_O_TypeDefinitionIndex, 0x2CF80u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc** StaticGet__4_u_ReplaceAttributeValueFloat() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_AttributesStore__u_u_O_TypeDefinitionIndex, 0x2CF88u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc** StaticGet__7_u_MultiplyAttributeValueFloat() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_AttributesStore__u_u_O_TypeDefinitionIndex, 0x2CF90u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc** StaticGet__2_u_SubtractAttributeValueInt() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_AttributesStore__u_u_O_TypeDefinitionIndex, 0x2CF98u));
    }
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc** StaticGet__5_u_AddAttributeValueFloat() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_AttributesStore__SetAttributeValueFunc**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_AttributesStore__u_u_O_TypeDefinitionIndex, 0x2CFA0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_AttributesStore__u_u_O) == 0x10, "HEU_AttributesStore__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
