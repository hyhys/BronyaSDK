#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_DICTIONARYMETHODWRAPCREATOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1665D5B0)
#define XLUA_DICTIONARYMETHODWRAPCREATOR_CHECKARGS_OFFSET UNITYSDK_OFFSET(0x1665D6A0)
#define XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1665D930)
#define XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_ENUMERATORMOVENEXT_OFFSET UNITYSDK_OFFSET(0x1665DCA0)
#define XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_ENUMERATORGETCURRENT_OFFSET UNITYSDK_OFFSET(0x1665E010)
#define XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_KEYVALUEPAIRGETKEY_OFFSET UNITYSDK_OFFSET(0x1665E380)
#define XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_KEYVALUEPAIRGETVALUE_OFFSET UNITYSDK_OFFSET(0x1665E6F0)

namespace XLua {
namespace offsets {
struct DictionaryMethodWrapCreator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52356u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_ValidTypes = 0x36850u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1665D5B0u;
    static constexpr ::std::uintptr_t kRva_CheckArgs = 0x1665D6A0u;
    static constexpr ::std::uintptr_t kRva_CreateWrap_GetEnumerator = 0x1665D930u;
    static constexpr ::std::uintptr_t kRva_CreateWrap_EnumeratorMoveNext = 0x1665DCA0u;
    static constexpr ::std::uintptr_t kRva_CreateWrap_EnumeratorGetCurrent = 0x1665E010u;
    static constexpr ::std::uintptr_t kRva_CreateWrap_KeyValuePairGetKey = 0x1665E380u;
    static constexpr ::std::uintptr_t kRva_CreateWrap_KeyValuePairGetValue = 0x1665E6F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DictionaryMethodWrapCreator_TypeDefinitionIndex = 52356u;
#pragma pack(push, 1)
class DictionaryMethodWrapCreator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_ValidTypes() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DictionaryMethodWrapCreator_TypeDefinitionIndex, 0x36850u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1665D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_DICTIONARYMETHODWRAPCREATOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_DICTIONARYMETHODWRAPCREATOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckArgs = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_CheckArgs { static constexpr ::std::uintptr_t rva = 0x1665D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckArgs"; using Fn = Fn_CheckArgs; };
    static ::System::Boolean CheckArgs(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_DICTIONARYMETHODWRAPCREATOR_CHECKARGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_DICTIONARYMETHODWRAPCREATOR_CHECKARGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateWrap_GetEnumerator = ::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_CreateWrap_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1665D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWrap_GetEnumerator"; using Fn = Fn_CreateWrap_GetEnumerator; };
    static ::XLua::OverloadMethodWrap* CreateWrap_GetEnumerator(::XLua::ObjectTranslator* a1, ::System::Type* a2, ::System::Reflection::MethodBase* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_GETENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_GETENUMERATOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateWrap_EnumeratorMoveNext = ::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_CreateWrap_EnumeratorMoveNext { static constexpr ::std::uintptr_t rva = 0x1665DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWrap_EnumeratorMoveNext"; using Fn = Fn_CreateWrap_EnumeratorMoveNext; };
    static ::XLua::OverloadMethodWrap* CreateWrap_EnumeratorMoveNext(::XLua::ObjectTranslator* a1, ::System::Type* a2, ::System::Reflection::MethodBase* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_ENUMERATORMOVENEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_ENUMERATORMOVENEXT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateWrap_EnumeratorGetCurrent = ::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_CreateWrap_EnumeratorGetCurrent { static constexpr ::std::uintptr_t rva = 0x1665E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWrap_EnumeratorGetCurrent"; using Fn = Fn_CreateWrap_EnumeratorGetCurrent; };
    static ::XLua::OverloadMethodWrap* CreateWrap_EnumeratorGetCurrent(::XLua::ObjectTranslator* a1, ::System::Type* a2, ::System::Reflection::MethodBase* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_ENUMERATORGETCURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_ENUMERATORGETCURRENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateWrap_KeyValuePairGetKey = ::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_CreateWrap_KeyValuePairGetKey { static constexpr ::std::uintptr_t rva = 0x1665E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWrap_KeyValuePairGetKey"; using Fn = Fn_CreateWrap_KeyValuePairGetKey; };
    static ::XLua::OverloadMethodWrap* CreateWrap_KeyValuePairGetKey(::XLua::ObjectTranslator* a1, ::System::Type* a2, ::System::Reflection::MethodBase* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_KEYVALUEPAIRGETKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_KEYVALUEPAIRGETKEY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateWrap_KeyValuePairGetValue = ::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_CreateWrap_KeyValuePairGetValue { static constexpr ::std::uintptr_t rva = 0x1665E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWrap_KeyValuePairGetValue"; using Fn = Fn_CreateWrap_KeyValuePairGetValue; };
    static ::XLua::OverloadMethodWrap* CreateWrap_KeyValuePairGetValue(::XLua::ObjectTranslator* a1, ::System::Type* a2, ::System::Reflection::MethodBase* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_KEYVALUEPAIRGETVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::XLua::OverloadMethodWrap* (*)(::XLua::ObjectTranslator*, ::System::Type*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_DICTIONARYMETHODWRAPCREATOR_CREATEWRAP_KEYVALUEPAIRGETVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DictionaryMethodWrapCreator) == 0x10, "DictionaryMethodWrapCreator size mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
