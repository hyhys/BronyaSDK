#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OBJECTTRANSLATOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x16B15480)
#define XLUA_OBJECTTRANSLATOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x16B154B0)
#define XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_1_OFFSET UNITYSDK_OFFSET(0x16B154C0)
#define XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_2_OFFSET UNITYSDK_OFFSET(0x16B15580)
#define XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_3_OFFSET UNITYSDK_OFFSET(0x16B15610)
#define XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_4_OFFSET UNITYSDK_OFFSET(0x16B156D0)
#define XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_0_OFFSET UNITYSDK_OFFSET(0x16B15760)
#define XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_5_OFFSET UNITYSDK_OFFSET(0x16B15770)
#define XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_6_OFFSET UNITYSDK_OFFSET(0x16B15780)
#define XLUA_OBJECTTRANSLATOR_U_U_C_GETDELEGATE_B_7306_0_OFFSET UNITYSDK_OFFSET(0x16B15810)

namespace XLua {
namespace offsets {
struct ObjectTranslator__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x5B8B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7305_3 = 0x5B8B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7305_5 = 0x5B8C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7306_0 = 0x5B8C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7305_0 = 0x5B8D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7305_1 = 0x5B8D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7305_2 = 0x5B8E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7305_6 = 0x5B8E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7305_4 = 0x5B8F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16B15480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16B154B0u;
    static constexpr ::std::uintptr_t kRva__getCreatorUsingGeneric_b_u_7305_1 = 0x16B154C0u;
    static constexpr ::std::uintptr_t kRva__getCreatorUsingGeneric_b_u_7305_2 = 0x16B15580u;
    static constexpr ::std::uintptr_t kRva__getCreatorUsingGeneric_b_u_7305_3 = 0x16B15610u;
    static constexpr ::std::uintptr_t kRva__getCreatorUsingGeneric_b_u_7305_4 = 0x16B156D0u;
    static constexpr ::std::uintptr_t kRva__getCreatorUsingGeneric_b_u_7305_0 = 0x16B15760u;
    static constexpr ::std::uintptr_t kRva__getCreatorUsingGeneric_b_u_7305_5 = 0x16B15770u;
    static constexpr ::std::uintptr_t kRva__getCreatorUsingGeneric_b_u_7305_6 = 0x16B15780u;
    static constexpr ::std::uintptr_t kRva__getDelegate_b_u_7306_0 = 0x16B15810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectTranslator__u_u_c_TypeDefinitionIndex = 52208u;
#pragma pack(push, 1)
class ObjectTranslator__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::XLua::ObjectTranslator__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::XLua::ObjectTranslator__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_c_TypeDefinitionIndex, 0x5B8B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7305_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_c_TypeDefinitionIndex, 0x5B8B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7305_5() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_c_TypeDefinitionIndex, 0x5B8C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7306_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_c_TypeDefinitionIndex, 0x5B8C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7305_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_c_TypeDefinitionIndex, 0x5B8D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7305_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_c_TypeDefinitionIndex, 0x5B8D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7305_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_c_TypeDefinitionIndex, 0x5B8E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7305_6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_c_TypeDefinitionIndex, 0x5B8E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7305_4() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ObjectTranslator__u_u_c_TypeDefinitionIndex, 0x5B8F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16B15480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16B154B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__getCreatorUsingGeneric_b_u_7305_1 = ::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook__getCreatorUsingGeneric_b_u_7305_1 { static constexpr ::std::uintptr_t rva = 0x16B154C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<getCreatorUsingGeneric>b__7305_1"; using Fn = Fn__getCreatorUsingGeneric_b_u_7305_1; };
    ::System::Boolean _getCreatorUsingGeneric_b_u_7305_1(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__getCreatorUsingGeneric_b_u_7305_2 = ::System::Int32 (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook__getCreatorUsingGeneric_b_u_7305_2 { static constexpr ::std::uintptr_t rva = 0x16B15580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<getCreatorUsingGeneric>b__7305_2"; using Fn = Fn__getCreatorUsingGeneric_b_u_7305_2; };
    ::System::Int32 _getCreatorUsingGeneric_b_u_7305_2(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__getCreatorUsingGeneric_b_u_7305_3 = ::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook__getCreatorUsingGeneric_b_u_7305_3 { static constexpr ::std::uintptr_t rva = 0x16B15610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<getCreatorUsingGeneric>b__7305_3"; using Fn = Fn__getCreatorUsingGeneric_b_u_7305_3; };
    ::System::Boolean _getCreatorUsingGeneric_b_u_7305_3(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__getCreatorUsingGeneric_b_u_7305_4 = ::System::Int32 (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook__getCreatorUsingGeneric_b_u_7305_4 { static constexpr ::std::uintptr_t rva = 0x16B156D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<getCreatorUsingGeneric>b__7305_4"; using Fn = Fn__getCreatorUsingGeneric_b_u_7305_4; };
    ::System::Int32 _getCreatorUsingGeneric_b_u_7305_4(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__getCreatorUsingGeneric_b_u_7305_0 = ::System::Delegate* (*)(void*, ::XLua::DelegateBridgeBase*, const ::MethodInfo*);
    struct Hook__getCreatorUsingGeneric_b_u_7305_0 { static constexpr ::std::uintptr_t rva = 0x16B15760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<getCreatorUsingGeneric>b__7305_0"; using Fn = Fn__getCreatorUsingGeneric_b_u_7305_0; };
    ::System::Delegate* _getCreatorUsingGeneric_b_u_7305_0(::XLua::DelegateBridgeBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::XLua::DelegateBridgeBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__getCreatorUsingGeneric_b_u_7305_5 = ::System::Delegate* (*)(void*, ::XLua::DelegateBridgeBase*, const ::MethodInfo*);
    struct Hook__getCreatorUsingGeneric_b_u_7305_5 { static constexpr ::std::uintptr_t rva = 0x16B15770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<getCreatorUsingGeneric>b__7305_5"; using Fn = Fn__getCreatorUsingGeneric_b_u_7305_5; };
    ::System::Delegate* _getCreatorUsingGeneric_b_u_7305_5(::XLua::DelegateBridgeBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::XLua::DelegateBridgeBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__getCreatorUsingGeneric_b_u_7305_6 = ::System::Type* (*)(void*, ::System::Reflection::ParameterInfo*, const ::MethodInfo*);
    struct Hook__getCreatorUsingGeneric_b_u_7305_6 { static constexpr ::std::uintptr_t rva = 0x16B15780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<getCreatorUsingGeneric>b__7305_6"; using Fn = Fn__getCreatorUsingGeneric_b_u_7305_6; };
    ::System::Type* _getCreatorUsingGeneric_b_u_7305_6(::System::Reflection::ParameterInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Reflection::ParameterInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_GETCREATORUSINGGENERIC_B_7305_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__getDelegate_b_u_7306_0 = ::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook__getDelegate_b_u_7306_0 { static constexpr ::std::uintptr_t rva = 0x16B15810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<getDelegate>b__7306_0"; using Fn = Fn__getDelegate_b_u_7306_0; };
    ::System::Boolean _getDelegate_b_u_7306_0(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OBJECTTRANSLATOR_U_U_C_GETDELEGATE_B_7306_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OBJECTTRANSLATOR_U_U_C_GETDELEGATE_B_7306_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectTranslator__u_u_c) == 0x10, "ObjectTranslator__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
