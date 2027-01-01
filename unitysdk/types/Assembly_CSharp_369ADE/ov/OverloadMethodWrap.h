#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_OVERLOADMETHODWRAP_CTOR_OFFSET UNITYSDK_OFFSET(0x16BA0670)
#define XLUA_OVERLOADMETHODWRAP_CCTOR_OFFSET UNITYSDK_OFFSET(0x16BA30A0)
#define XLUA_OVERLOADMETHODWRAP_GET_HASDEFALUTVALUE_OFFSET UNITYSDK_OFFSET(0x16BA0650)
#define XLUA_OVERLOADMETHODWRAP_SET_HASDEFALUTVALUE_OFFSET UNITYSDK_OFFSET(0x16BA0660)
#define XLUA_OVERLOADMETHODWRAP_INIT_OFFSET UNITYSDK_OFFSET(0x16BA06A0)
#define XLUA_OVERLOADMETHODWRAP_CHECK_OFFSET UNITYSDK_OFFSET(0x16BA24F0)
#define XLUA_OVERLOADMETHODWRAP_CALL_OFFSET UNITYSDK_OFFSET(0x16BA26B0)

namespace XLua {
namespace offsets {
struct OverloadMethodWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52344u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_castArray = 0x10u;
    static constexpr ::std::size_t kField_targetType = 0x18u;
    static constexpr ::std::size_t kField_refPos = 0x20u;
    static constexpr ::std::size_t kField_defaultValueArray = 0x28u;
    static constexpr ::std::size_t kField_checkArray = 0x30u;
    static constexpr ::std::size_t kField_outPosArray = 0x38u;
    static constexpr ::std::size_t kField_paramsType = 0x40u;
    static constexpr ::std::size_t kField_returnValueProperty = 0x48u;
    static constexpr ::std::size_t kField_isOptionalArray = 0x50u;
    static constexpr ::std::size_t kField_translator = 0x58u;
    static constexpr ::std::size_t kField_method = 0x60u;
    static constexpr ::std::size_t kField_inPosArray = 0x68u;
    static constexpr ::std::size_t kField_args = 0x70u;
    static constexpr ::std::size_t kField_m_HasDefalutValue_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_targetNeeded = 0x79u;
    static constexpr ::std::size_t kField_isVoid = 0x7Au;
    static constexpr ::std::size_t kField_luaStackPosStart = 0x7Cu;
    static constexpr ::std::uint32_t kStatic_inPosList = 0x6A3D0u;
    static constexpr ::std::uint32_t kStatic_outPosList = 0x6A3D8u;
    static constexpr ::std::uint32_t kStatic_defaultValueList = 0x6A3E0u;
    static constexpr ::std::uint32_t kStatic_paramsChecks = 0x6A3E8u;
    static constexpr ::std::uint32_t kStatic_paramsCasts = 0x6A3F0u;
    static constexpr ::std::uint32_t kStatic_isOptionalList = 0x6A3F8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BA0670u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16BA30A0u;
    static constexpr ::std::uintptr_t kRva_get_HasDefalutValue = 0x16BA0650u;
    static constexpr ::std::uintptr_t kRva_set_HasDefalutValue = 0x16BA0660u;
    static constexpr ::std::uintptr_t kRva_Init = 0x16BA06A0u;
    static constexpr ::std::uintptr_t kRva_Check = 0x16BA24F0u;
    static constexpr ::std::uintptr_t kRva_Call = 0x16BA26B0u;
    static constexpr int kSlot_Call = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverloadMethodWrap_TypeDefinitionIndex = 52344u;
#pragma pack(push, 1)
class OverloadMethodWrap : public ::Il2CppObject {
public:
    ::Il2CppArray<::XLua::ObjectCast*>* castArray; // 0x10
    ::System::Type* targetType; // 0x18
    ::Il2CppArray<::System::Int32>* refPos; // 0x20
    ::Il2CppArray<::Il2CppObject*>* defaultValueArray; // 0x28
    ::Il2CppArray<::XLua::ObjectCheck*>* checkArray; // 0x30
    ::Il2CppArray<::System::Int32>* outPosArray; // 0x38
    ::System::Type* paramsType; // 0x40
    ::System::Reflection::PropertyInfo* returnValueProperty; // 0x48
    ::Il2CppArray<::System::Boolean>* isOptionalArray; // 0x50
    ::XLua::ObjectTranslator* translator; // 0x58
    ::System::Reflection::MethodBase* method; // 0x60
    ::Il2CppArray<::System::Int32>* inPosArray; // 0x68
    ::Il2CppArray<::Il2CppObject*>* args; // 0x70
    ::System::Boolean m_HasDefalutValue_k_u_BackingField; // 0x78
    ::System::Boolean targetNeeded; // 0x79
    ::System::Boolean isVoid; // 0x7A
    ::std::uint8_t _pad_0x7B[0x1];
    ::System::Int32 luaStackPosStart; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_inPosList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(OverloadMethodWrap_TypeDefinitionIndex, 0x6A3D0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_outPosList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(OverloadMethodWrap_TypeDefinitionIndex, 0x6A3D8u));
    }
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_defaultValueList() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(OverloadMethodWrap_TypeDefinitionIndex, 0x6A3E0u));
    }
    [[nodiscard]] static ::Il2CppList<::XLua::ObjectCheck*>** StaticGet_paramsChecks() noexcept {
        return reinterpret_cast<::Il2CppList<::XLua::ObjectCheck*>**>(::Il2CppClass::GetStaticFieldFromIndex(OverloadMethodWrap_TypeDefinitionIndex, 0x6A3E8u));
    }
    [[nodiscard]] static ::Il2CppList<::XLua::ObjectCast*>** StaticGet_paramsCasts() noexcept {
        return reinterpret_cast<::Il2CppList<::XLua::ObjectCast*>**>(::Il2CppClass::GetStaticFieldFromIndex(OverloadMethodWrap_TypeDefinitionIndex, 0x6A3F0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Boolean>** StaticGet_isOptionalList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(OverloadMethodWrap_TypeDefinitionIndex, 0x6A3F8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BA0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::XLua::ObjectTranslator* a1, ::System::Type* a2, ::System::Reflection::MethodBase* a3, ::System::Reflection::PropertyInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OVERLOADMETHODWRAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OVERLOADMETHODWRAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16BA30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OVERLOADMETHODWRAP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OVERLOADMETHODWRAP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_HasDefalutValue = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDefalutValue { static constexpr ::std::uintptr_t rva = 0x16BA0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDefalutValue"; using Fn = Fn_get_HasDefalutValue; };
    ::System::Boolean get_HasDefalutValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OVERLOADMETHODWRAP_GET_HASDEFALUTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OVERLOADMETHODWRAP_GET_HASDEFALUTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasDefalutValue = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasDefalutValue { static constexpr ::std::uintptr_t rva = 0x16BA0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasDefalutValue"; using Fn = Fn_set_HasDefalutValue; };
    ::System::Void set_HasDefalutValue(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OVERLOADMETHODWRAP_SET_HASDEFALUTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OVERLOADMETHODWRAP_SET_HASDEFALUTVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::XLua::ObjectCheckers*, ::XLua::ObjectCasters*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x16BA06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::XLua::ObjectCheckers* a1, ::XLua::ObjectCasters* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OVERLOADMETHODWRAP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::ObjectCheckers*, ::XLua::ObjectCasters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OVERLOADMETHODWRAP_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Check = ::System::Boolean (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Check { static constexpr ::std::uintptr_t rva = 0x16BA24F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Check"; using Fn = Fn_Check; };
    ::System::Boolean Check(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OVERLOADMETHODWRAP_CHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OVERLOADMETHODWRAP_CHECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Call = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Call { static constexpr ::std::uintptr_t rva = 0x16BA26B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Call"; using Fn = Fn_Call; };
    ::System::Int32 Call(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_OVERLOADMETHODWRAP_CALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_OVERLOADMETHODWRAP_CALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Call(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverloadMethodWrap) == 0x80, "OverloadMethodWrap size mismatch");
static_assert(offsetof(OverloadMethodWrap, castArray) == 0x10, "OverloadMethodWrap.castArray offset mismatch");
static_assert(offsetof(OverloadMethodWrap, targetType) == 0x18, "OverloadMethodWrap.targetType offset mismatch");
static_assert(offsetof(OverloadMethodWrap, refPos) == 0x20, "OverloadMethodWrap.refPos offset mismatch");
static_assert(offsetof(OverloadMethodWrap, defaultValueArray) == 0x28, "OverloadMethodWrap.defaultValueArray offset mismatch");
static_assert(offsetof(OverloadMethodWrap, checkArray) == 0x30, "OverloadMethodWrap.checkArray offset mismatch");
static_assert(offsetof(OverloadMethodWrap, outPosArray) == 0x38, "OverloadMethodWrap.outPosArray offset mismatch");
static_assert(offsetof(OverloadMethodWrap, paramsType) == 0x40, "OverloadMethodWrap.paramsType offset mismatch");
static_assert(offsetof(OverloadMethodWrap, returnValueProperty) == 0x48, "OverloadMethodWrap.returnValueProperty offset mismatch");
static_assert(offsetof(OverloadMethodWrap, isOptionalArray) == 0x50, "OverloadMethodWrap.isOptionalArray offset mismatch");
static_assert(offsetof(OverloadMethodWrap, translator) == 0x58, "OverloadMethodWrap.translator offset mismatch");
static_assert(offsetof(OverloadMethodWrap, method) == 0x60, "OverloadMethodWrap.method offset mismatch");
static_assert(offsetof(OverloadMethodWrap, inPosArray) == 0x68, "OverloadMethodWrap.inPosArray offset mismatch");
static_assert(offsetof(OverloadMethodWrap, args) == 0x70, "OverloadMethodWrap.args offset mismatch");
static_assert(offsetof(OverloadMethodWrap, m_HasDefalutValue_k_u_BackingField) == 0x78, "OverloadMethodWrap.m_HasDefalutValue_k_u_BackingField offset mismatch");
static_assert(offsetof(OverloadMethodWrap, targetNeeded) == 0x79, "OverloadMethodWrap.targetNeeded offset mismatch");
static_assert(offsetof(OverloadMethodWrap, isVoid) == 0x7A, "OverloadMethodWrap.isVoid offset mismatch");
static_assert(offsetof(OverloadMethodWrap, luaStackPosStart) == 0x7C, "OverloadMethodWrap.luaStackPosStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
