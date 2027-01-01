#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace XLua {
namespace offsets {
struct ObjectCasters__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__2_u_byteCaster = 0x383F0u;
    static constexpr ::std::uint32_t kStatic__10_u_floatCaster = 0x383F8u;
    static constexpr ::std::uint32_t kStatic__6_u_uintCaster = 0x38400u;
    static constexpr ::std::uint32_t kStatic__4_u_ushortCaster = 0x38408u;
    static constexpr ::std::uint32_t kStatic__8_u_ulongCaster = 0x38410u;
    static constexpr ::std::uint32_t kStatic__9_u_getDouble = 0x38418u;
    static constexpr ::std::uint32_t kStatic__12_u_getString = 0x38420u;
    static constexpr ::std::uint32_t kStatic__0_u_charCaster = 0x38428u;
    static constexpr ::std::uint32_t kStatic__11_u_getBoolean = 0x38430u;
    static constexpr ::std::uint32_t kStatic__7_u_longCaster = 0x38438u;
    static constexpr ::std::uint32_t kStatic__3_u_shortCaster = 0x38440u;
    static constexpr ::std::uint32_t kStatic__5_u_intCaster = 0x38448u;
    static constexpr ::std::uint32_t kStatic__1_u_sbyteCaster = 0x38450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectCasters__u_u_O_TypeDefinitionIndex = 52367u;
#pragma pack(push, 1)
class ObjectCasters__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__2_u_byteCaster() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x383F0u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__10_u_floatCaster() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x383F8u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__6_u_uintCaster() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x38400u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__4_u_ushortCaster() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x38408u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__8_u_ulongCaster() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x38410u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__9_u_getDouble() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x38418u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__12_u_getString() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x38420u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__0_u_charCaster() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x38428u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__11_u_getBoolean() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x38430u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__7_u_longCaster() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x38438u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__3_u_shortCaster() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x38440u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__5_u_intCaster() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x38448u));
    }
    [[nodiscard]] static ::XLua::ObjectCast** StaticGet__1_u_sbyteCaster() noexcept {
        return reinterpret_cast<::XLua::ObjectCast**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectCasters__u_u_O_TypeDefinitionIndex, 0x38450u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectCasters__u_u_O) == 0x10, "ObjectCasters__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
