#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/js/JSONNode.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/js/JSONNode__Enumerator.h"

#define HOUDINIENGINEUNITY_JSONNULL_CTOR_OFFSET UNITYSDK_OFFSET(0x1D951400)
#define HOUDINIENGINEUNITY_JSONNULL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D951530)
#define HOUDINIENGINEUNITY_JSONNULL_CREATEORGET_OFFSET UNITYSDK_OFFSET(0x1D9513A0)
#define HOUDINIENGINEUNITY_JSONNULL_GET_TAG_OFFSET UNITYSDK_OFFSET(0x1D951410)
#define HOUDINIENGINEUNITY_JSONNULL_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x1D951420)
#define HOUDINIENGINEUNITY_JSONNULL_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1D951430)
#define HOUDINIENGINEUNITY_JSONNULL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D951450)
#define HOUDINIENGINEUNITY_JSONNULL_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D951460)
#define HOUDINIENGINEUNITY_JSONNULL_GET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x1D951470)
#define HOUDINIENGINEUNITY_JSONNULL_SET_ASBOOL_OFFSET UNITYSDK_OFFSET(0x1D951480)
#define HOUDINIENGINEUNITY_JSONNULL_EQUALS_OFFSET UNITYSDK_OFFSET(0x1D951490)
#define HOUDINIENGINEUNITY_JSONNULL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1D9514F0)
#define HOUDINIENGINEUNITY_JSONNULL_WRITETOSTRINGBUILDER_OFFSET UNITYSDK_OFFSET(0x1D951500)

namespace HoudiniEngineUnity {
namespace offsets {
struct JSONNull_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42317u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_StaticInstance = 0x393C0u;
    static constexpr ::std::uint32_t kStatic_reuseSameInstance = 0xD670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D951400u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D951530u;
    static constexpr ::std::uintptr_t kRva_CreateOrGet = 0x1D9513A0u;
    static constexpr ::std::uintptr_t kRva_get_Tag = 0x1D951410u;
    static constexpr int kSlot_get_Tag = 4;
    static constexpr ::std::uintptr_t kRva_get_IsNull = 0x1D951420u;
    static constexpr int kSlot_get_IsNull = 15;
    static constexpr ::std::uintptr_t kRva_GetEnumerator = 0x1D951430u;
    static constexpr int kSlot_GetEnumerator = 28;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1D951450u;
    static constexpr int kSlot_get_Value = 9;
    static constexpr ::std::uintptr_t kRva_set_Value = 0x1D951460u;
    static constexpr int kSlot_set_Value = 10;
    static constexpr ::std::uintptr_t kRva_get_AsBool = 0x1D951470u;
    static constexpr int kSlot_get_AsBool = 35;
    static constexpr ::std::uintptr_t kRva_set_AsBool = 0x1D951480u;
    static constexpr int kSlot_set_AsBool = 36;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1D951490u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1D9514F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_WriteToStringBuilder = 0x1D951500u;
    static constexpr int kSlot_WriteToStringBuilder = 27;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONNull_TypeDefinitionIndex = 42317u;
#pragma pack(push, 1)
class JSONNull : public ::HoudiniEngineUnity::JSONNode {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HoudiniEngineUnity::JSONNull** StaticGet_m_StaticInstance() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::JSONNull**>(::Il2CppClass::GetStaticFieldFromIndex(JSONNull_TypeDefinitionIndex, 0x393C0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_reuseSameInstance() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JSONNull_TypeDefinitionIndex, 0xD670u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D951400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D951530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateOrGet = ::HoudiniEngineUnity::JSONNull* (*)(const ::MethodInfo*);
    struct Hook_CreateOrGet { static constexpr ::std::uintptr_t rva = 0x1D9513A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOrGet"; using Fn = Fn_CreateOrGet; };
    static ::HoudiniEngineUnity::JSONNull* CreateOrGet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_CREATEORGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNull* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_CREATEORGET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Tag = ::HoudiniEngineUnity::JSONNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tag { static constexpr ::std::uintptr_t rva = 0x1D951410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Tag"; using Fn = Fn_get_Tag; };
    ::HoudiniEngineUnity::JSONNodeType get_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_GET_TAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_GET_TAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::JSONNodeType CallVirtual_get_Tag() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::JSONNodeType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNull { static constexpr ::std::uintptr_t rva = 0x1D951420u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsNull"; using Fn = Fn_get_IsNull; };
    ::System::Boolean get_IsNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_GET_ISNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_GET_ISNULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNull() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetEnumerator = ::HoudiniEngineUnity::JSONNode__Enumerator (*)(void*, const ::MethodInfo*);
    struct Hook_GetEnumerator { static constexpr ::std::uintptr_t rva = 0x1D951430u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetEnumerator"; using Fn = Fn_GetEnumerator; };
    ::HoudiniEngineUnity::JSONNode__Enumerator GetEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_GETENUMERATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::JSONNode__Enumerator (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_GETENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::JSONNode__Enumerator CallVirtual_GetEnumerator() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::JSONNode__Enumerator>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1D951450u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Value() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Value = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Value { static constexpr ::std::uintptr_t rva = 0x1D951460u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_Value"; using Fn = Fn_set_Value; };
    ::System::Void set_Value(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_SET_VALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_SET_VALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Value(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_AsBool = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsBool { static constexpr ::std::uintptr_t rva = 0x1D951470u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_AsBool"; using Fn = Fn_get_AsBool; };
    ::System::Boolean get_AsBool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_GET_ASBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_GET_ASBOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_AsBool() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_AsBool = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AsBool { static constexpr ::std::uintptr_t rva = 0x1D951480u; static constexpr int slot = 36; static constexpr ::std::string_view name = "set_AsBool"; using Fn = Fn_set_AsBool; };
    ::System::Void set_AsBool(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_SET_ASBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_SET_ASBOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_AsBool(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1D951490u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1D9514F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_WriteToStringBuilder = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::JSONTextMode, const ::MethodInfo*);
    struct Hook_WriteToStringBuilder { static constexpr ::std::uintptr_t rva = 0x1D951500u; static constexpr int slot = 27; static constexpr ::std::string_view name = "WriteToStringBuilder"; using Fn = Fn_WriteToStringBuilder; };
    ::System::Void WriteToStringBuilder(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::JSONTextMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_JSONNULL_WRITETOSTRINGBUILDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::JSONTextMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_JSONNULL_WRITETOSTRINGBUILDER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteToStringBuilder(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, ::HoudiniEngineUnity::JSONTextMode a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONNull) == 0x10, "JSONNull size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
