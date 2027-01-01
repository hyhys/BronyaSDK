#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sv/SValue__InternalValue.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sv/SValue__Type.h"

#define UNITYENGINE_GCFREECLOSURE_SVALUE_CCTOR_OFFSET UNITYSDK_OFFSET(0x21594DE0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_GET_NIL_OFFSET UNITYSDK_OFFSET(0x21594E00)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_GET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x3260)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_SET_VALUETYPE_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0C250)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x3F0C260)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x3F0C340)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOBYTE_OFFSET UNITYSDK_OFFSET(0x3F0C3A0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOCHAR_OFFSET UNITYSDK_OFFSET(0x3F0C400)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOINT16_OFFSET UNITYSDK_OFFSET(0x3F0C470)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOUINT16_OFFSET UNITYSDK_OFFSET(0x3F0C400)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOINT32_OFFSET UNITYSDK_OFFSET(0x3F0C4E0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOUINT32_OFFSET UNITYSDK_OFFSET(0x3F0C560)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOINT64_OFFSET UNITYSDK_OFFSET(0x3F0C5E0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x3F0C660)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x3F0C6E0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x3F0C7C0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_TOOBJECT_OFFSET UNITYSDK_OFFSET(0x3F0C890)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_FROMOBJECT_OFFSET UNITYSDK_OFFSET(0x21595880)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x215958A0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215958C0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x215958E0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x21595900)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x21595920)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x21595940)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x21595960)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_8 UNITYSDK_OFFSET(0x21595980)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_9 UNITYSDK_OFFSET(0x215959A0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_10 UNITYSDK_OFFSET(0x215959C0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_11 UNITYSDK_OFFSET(0x215959E0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_12 UNITYSDK_OFFSET(0x21595A00)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_13 UNITYSDK_OFFSET(0x21595A20)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0C8A0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F0C8D0)
#define UNITYENGINE_GCFREECLOSURE_SVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0C920)

namespace UnityEngine::GCFreeClosure {
namespace offsets {
struct SValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4466u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__val = 0x0u;
    static constexpr ::std::size_t kField__obj = 0x8u;
    static constexpr ::std::size_t kField_m_ValueType_k_u_BackingField = 0x10u;
    static constexpr ::std::uint32_t kStatic__nil = 0x2FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21594DE0u;
    static constexpr ::std::uintptr_t kRva_get_nil = 0x21594E00u;
    static constexpr ::std::uintptr_t kRva_get_ValueType = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_ValueType = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0C250u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToBoolean = 0x3F0C260u;
    static constexpr ::std::uintptr_t kRva_ToSByte = 0x3F0C340u;
    static constexpr ::std::uintptr_t kRva_ToByte = 0x3F0C3A0u;
    static constexpr ::std::uintptr_t kRva_ToChar = 0x3F0C400u;
    static constexpr ::std::uintptr_t kRva_ToInt16 = 0x3F0C470u;
    static constexpr ::std::uintptr_t kRva_ToUInt16 = 0x3F0C400u;
    static constexpr ::std::uintptr_t kRva_ToInt32 = 0x3F0C4E0u;
    static constexpr ::std::uintptr_t kRva_ToUInt32 = 0x3F0C560u;
    static constexpr ::std::uintptr_t kRva_ToInt64 = 0x3F0C5E0u;
    static constexpr ::std::uintptr_t kRva_ToUInt64 = 0x3F0C660u;
    static constexpr ::std::uintptr_t kRva_ToSingle = 0x3F0C6E0u;
    static constexpr ::std::uintptr_t kRva_ToDouble = 0x3F0C7C0u;
    static constexpr ::std::uintptr_t kRva_ToObject = 0x3F0C890u;
    static constexpr ::std::uintptr_t kRva_FromObject = 0x21595880u;
    static constexpr ::std::uintptr_t kRva_Ctor = 0x215958A0u;
    static constexpr ::std::uintptr_t kRva_Ctor_2 = 0x215958C0u;
    static constexpr ::std::uintptr_t kRva_Ctor_3 = 0x215958E0u;
    static constexpr ::std::uintptr_t kRva_Ctor_4 = 0x21595900u;
    static constexpr ::std::uintptr_t kRva_Ctor_5 = 0x21595920u;
    static constexpr ::std::uintptr_t kRva_Ctor_6 = 0x21595940u;
    static constexpr ::std::uintptr_t kRva_Ctor_7 = 0x21595960u;
    static constexpr ::std::uintptr_t kRva_Ctor_8 = 0x21595980u;
    static constexpr ::std::uintptr_t kRva_Ctor_9 = 0x215959A0u;
    static constexpr ::std::uintptr_t kRva_Ctor_10 = 0x215959C0u;
    static constexpr ::std::uintptr_t kRva_Ctor_11 = 0x215959E0u;
    static constexpr ::std::uintptr_t kRva_Ctor_12 = 0x21595A00u;
    static constexpr ::std::uintptr_t kRva_Ctor_13 = 0x21595A20u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0C8A0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F0C8D0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0C920u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SValue_TypeDefinitionIndex = 4466u;
#pragma pack(push, 1)
struct SValue {
    using Type = ::UnityEngine::GCFreeClosure::SValue__Type;
    using InternalValue = ::UnityEngine::GCFreeClosure::SValue__InternalValue;
    using ReaderInit = ::UnityEngine::GCFreeClosure::SValue__ReaderInit;
    using WriterInit = ::UnityEngine::GCFreeClosure::SValue__WriterInit;
    using Reader_1 = ::UnityEngine::GCFreeClosure::SValue__Reader_1;
    using Writer_1 = ::UnityEngine::GCFreeClosure::SValue__Writer_1;
    ::UnityEngine::GCFreeClosure::SValue__InternalValue _val; // 0x0
    ::Il2CppObject* _obj; // 0x8
    ::UnityEngine::GCFreeClosure::SValue__Type m_ValueType_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::GCFreeClosure::SValue* StaticGet__nil() noexcept {
        return reinterpret_cast<::UnityEngine::GCFreeClosure::SValue*>(::Il2CppClass::GetStaticFieldFromIndex(SValue_TypeDefinitionIndex, 0x2FB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21594DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_nil = ::UnityEngine::GCFreeClosure::SValue (*)(const ::MethodInfo*);
    struct Hook_get_nil { static constexpr ::std::uintptr_t rva = 0x21594E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nil"; using Fn = Fn_get_nil; };
    static ::UnityEngine::GCFreeClosure::SValue get_nil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_GET_NIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_GET_NIL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ValueType = ::UnityEngine::GCFreeClosure::SValue__Type (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValueType { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ValueType"; using Fn = Fn_get_ValueType; };
    ::UnityEngine::GCFreeClosure::SValue__Type get_ValueType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_GET_VALUETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue__Type (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_GET_VALUETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ValueType = ::System::Void (*)(void*, ::UnityEngine::GCFreeClosure::SValue__Type, const ::MethodInfo*);
    struct Hook_set_ValueType { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ValueType"; using Fn = Fn_set_ValueType; };
    ::System::Void set_ValueType(::UnityEngine::GCFreeClosure::SValue__Type a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_SET_VALUETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GCFreeClosure::SValue__Type, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_SET_VALUETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0C250u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToBoolean = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ToBoolean { static constexpr ::std::uintptr_t rva = 0x3F0C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToBoolean"; using Fn = Fn_ToBoolean; };
    ::System::Boolean ToBoolean(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOBOOLEAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToSByte = ::System::SByte (*)(void*, const ::MethodInfo*);
    struct Hook_ToSByte { static constexpr ::std::uintptr_t rva = 0x3F0C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSByte"; using Fn = Fn_ToSByte; };
    ::System::SByte ToSByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOSBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToByte = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_ToByte { static constexpr ::std::uintptr_t rva = 0x3F0C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToByte"; using Fn = Fn_ToByte; };
    ::System::Byte ToByte(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOBYTE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_ToChar { static constexpr ::std::uintptr_t rva = 0x3F0C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToChar"; using Fn = Fn_ToChar; };
    ::System::Char ToChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToInt16 = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_ToInt16 { static constexpr ::std::uintptr_t rva = 0x3F0C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt16"; using Fn = Fn_ToInt16; };
    ::System::Int16 ToInt16(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOINT16_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToUInt16 = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_ToUInt16 { static constexpr ::std::uintptr_t rva = 0x3F0C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt16"; using Fn = Fn_ToUInt16; };
    ::System::UInt16 ToUInt16(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOUINT16_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToInt32 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ToInt32 { static constexpr ::std::uintptr_t rva = 0x3F0C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt32"; using Fn = Fn_ToInt32; };
    ::System::Int32 ToInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToUInt32 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_ToUInt32 { static constexpr ::std::uintptr_t rva = 0x3F0C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt32"; using Fn = Fn_ToUInt32; };
    ::System::UInt32 ToUInt32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOUINT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToInt64 = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_ToInt64 { static constexpr ::std::uintptr_t rva = 0x3F0C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt64"; using Fn = Fn_ToInt64; };
    ::System::Int64 ToInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToUInt64 = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_ToUInt64 { static constexpr ::std::uintptr_t rva = 0x3F0C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUInt64"; using Fn = Fn_ToUInt64; };
    ::System::UInt64 ToUInt64(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOUINT64_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToSingle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ToSingle { static constexpr ::std::uintptr_t rva = 0x3F0C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToSingle"; using Fn = Fn_ToSingle; };
    ::System::Single ToSingle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOSINGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToDouble = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_ToDouble { static constexpr ::std::uintptr_t rva = 0x3F0C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToDouble"; using Fn = Fn_ToDouble; };
    ::System::Double ToDouble(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TODOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TODOUBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToObject = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ToObject { static constexpr ::std::uintptr_t rva = 0x3F0C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToObject"; using Fn = Fn_ToObject; };
    ::Il2CppObject* ToObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_TOOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_TOOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromObject = ::UnityEngine::GCFreeClosure::SValue (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FromObject { static constexpr ::std::uintptr_t rva = 0x21595880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromObject"; using Fn = Fn_FromObject; };
    static ::UnityEngine::GCFreeClosure::SValue FromObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_FROMOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_FROMOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor = ::UnityEngine::GCFreeClosure::SValue (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_Ctor { static constexpr ::std::uintptr_t rva = 0x215958A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_2 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_Ctor_2 { static constexpr ::std::uintptr_t rva = 0x215958C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_2; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_2(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_3 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::SByte, const ::MethodInfo*);
    struct Hook_Ctor_3 { static constexpr ::std::uintptr_t rva = 0x215958E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_3; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_3(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_4 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::Char, const ::MethodInfo*);
    struct Hook_Ctor_4 { static constexpr ::std::uintptr_t rva = 0x21595900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_4; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_4(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_5 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::Int16, const ::MethodInfo*);
    struct Hook_Ctor_5 { static constexpr ::std::uintptr_t rva = 0x21595920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_5; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_5(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_6 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::UInt16, const ::MethodInfo*);
    struct Hook_Ctor_6 { static constexpr ::std::uintptr_t rva = 0x21595940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_6; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_6(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_7 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Ctor_7 { static constexpr ::std::uintptr_t rva = 0x21595960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_7; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_7(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_8 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Ctor_8 { static constexpr ::std::uintptr_t rva = 0x21595980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_8; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_8(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_9 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::Int64*, const ::MethodInfo*);
    struct Hook_Ctor_9 { static constexpr ::std::uintptr_t rva = 0x215959A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_9; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_9(::System::Int64* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_10 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::UInt64*, const ::MethodInfo*);
    struct Hook_Ctor_10 { static constexpr ::std::uintptr_t rva = 0x215959C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_10; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_10(::System::UInt64* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_10 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_10);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_11 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Ctor_11 { static constexpr ::std::uintptr_t rva = 0x215959E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_11; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_11(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_11 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_11);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_12 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::Double*, const ::MethodInfo*);
    struct Hook_Ctor_12 { static constexpr ::std::uintptr_t rva = 0x21595A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_12; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_12(::System::Double* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_12 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::Double*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_12);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ctor_13 = ::UnityEngine::GCFreeClosure::SValue (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Ctor_13 { static constexpr ::std::uintptr_t rva = 0x21595A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ctor"; using Fn = Fn_Ctor_13; };
    static ::UnityEngine::GCFreeClosure::SValue Ctor_13(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_13 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GCFreeClosure::SValue (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_CTOR_OFFSET_13);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::GCFreeClosure::SValue, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0C8A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::GCFreeClosure::SValue a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GCFreeClosure::SValue, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::GCFreeClosure::SValue a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F0C8D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0C920u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GCFREECLOSURE_SVALUE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GCFREECLOSURE_SVALUE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SValue) == 0x18, "SValue size mismatch");
static_assert(offsetof(SValue, _val) == 0x0, "SValue._val offset mismatch");
static_assert(offsetof(SValue, _obj) == 0x8, "SValue._obj offset mismatch");
static_assert(offsetof(SValue, m_ValueType_k_u_BackingField) == 0x10, "SValue.m_ValueType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::GCFreeClosure
