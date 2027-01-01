#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8FBAA0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1D8FBAB0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1D8FBAC0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1D8FBAD0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x1D8FBAE0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x1D8FBAF0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_7 UNITYSDK_OFFSET(0x1D8FBB00)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_BOOLVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FB9E0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_BOOLVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FB9F0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_INTVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FBA00)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_INTVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FBA10)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_FLOATVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FBA20)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_FLOATVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FBA30)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_STRINGVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FBA40)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_STRINGVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FBA50)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_FLOATRAMPVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FBA60)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_FLOATRAMPVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FBA70)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_COLORRAMPVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FBA80)
#define HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_COLORRAMPVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FBA90)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ParameterTupleWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42207u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__floatRampValues = 0x10u;
    static constexpr ::std::size_t kField__colorRampValues = 0x18u;
    static constexpr ::std::size_t kField__stringValues = 0x20u;
    static constexpr ::std::size_t kField__intValues = 0x28u;
    static constexpr ::std::size_t kField__floatValues = 0x30u;
    static constexpr ::std::size_t kField__boolValues = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8FBAA0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1D8FBAB0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1D8FBAC0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1D8FBAD0u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x1D8FBAE0u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x1D8FBAF0u;
    static constexpr ::std::uintptr_t kRva__ctor_7 = 0x1D8FBB00u;
    static constexpr ::std::uintptr_t kRva_get_BoolValues = 0x1D8FB9E0u;
    static constexpr ::std::uintptr_t kRva_set_BoolValues = 0x1D8FB9F0u;
    static constexpr ::std::uintptr_t kRva_get_IntValues = 0x1D8FBA00u;
    static constexpr ::std::uintptr_t kRva_set_IntValues = 0x1D8FBA10u;
    static constexpr ::std::uintptr_t kRva_get_FloatValues = 0x1D8FBA20u;
    static constexpr ::std::uintptr_t kRva_set_FloatValues = 0x1D8FBA30u;
    static constexpr ::std::uintptr_t kRva_get_StringValues = 0x1D8FBA40u;
    static constexpr ::std::uintptr_t kRva_set_StringValues = 0x1D8FBA50u;
    static constexpr ::std::uintptr_t kRva_get_FloatRampValues = 0x1D8FBA60u;
    static constexpr ::std::uintptr_t kRva_set_FloatRampValues = 0x1D8FBA70u;
    static constexpr ::std::uintptr_t kRva_get_ColorRampValues = 0x1D8FBA80u;
    static constexpr ::std::uintptr_t kRva_set_ColorRampValues = 0x1D8FBA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ParameterTupleWrapper_TypeDefinitionIndex = 42207u;
#pragma pack(push, 1)
class HEU_ParameterTupleWrapper : public ::Il2CppObject {
public:
    ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>* _floatRampValues; // 0x10
    ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>* _colorRampValues; // 0x18
    ::Il2CppArray<::System::String*>* _stringValues; // 0x20
    ::Il2CppArray<::System::Int32>* _intValues; // 0x28
    ::Il2CppArray<::System::Single>* _floatValues; // 0x30
    ::Il2CppArray<::System::Boolean>* _boolValues; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8FBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1D8FBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1D8FBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1D8FBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x1D8FBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>*, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x1D8FBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_7 = ::System::Void (*)(void*, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>*, const ::MethodInfo*);
    struct Hook__ctor_7 { static constexpr ::std::uintptr_t rva = 0x1D8FBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_7; };
    ::System::Void _ctor_7(::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_CTOR_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BoolValues = ::Il2CppArray<::System::Boolean>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoolValues { static constexpr ::std::uintptr_t rva = 0x1D8FB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoolValues"; using Fn = Fn_get_BoolValues; };
    ::Il2CppArray<::System::Boolean>* get_BoolValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_BOOLVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Boolean>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_BOOLVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BoolValues = ::System::Void (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_set_BoolValues { static constexpr ::std::uintptr_t rva = 0x1D8FB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoolValues"; using Fn = Fn_set_BoolValues; };
    ::System::Void set_BoolValues(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_BOOLVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_BOOLVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IntValues = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntValues { static constexpr ::std::uintptr_t rva = 0x1D8FBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntValues"; using Fn = Fn_get_IntValues; };
    ::Il2CppArray<::System::Int32>* get_IntValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_INTVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_INTVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IntValues = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_set_IntValues { static constexpr ::std::uintptr_t rva = 0x1D8FBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntValues"; using Fn = Fn_set_IntValues; };
    ::System::Void set_IntValues(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_INTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_INTVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloatValues = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatValues { static constexpr ::std::uintptr_t rva = 0x1D8FBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatValues"; using Fn = Fn_get_FloatValues; };
    ::Il2CppArray<::System::Single>* get_FloatValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_FLOATVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_FLOATVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloatValues = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_set_FloatValues { static constexpr ::std::uintptr_t rva = 0x1D8FBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloatValues"; using Fn = Fn_set_FloatValues; };
    ::System::Void set_FloatValues(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_FLOATVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_FLOATVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StringValues = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StringValues { static constexpr ::std::uintptr_t rva = 0x1D8FBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StringValues"; using Fn = Fn_get_StringValues; };
    ::Il2CppArray<::System::String*>* get_StringValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_STRINGVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_STRINGVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StringValues = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_StringValues { static constexpr ::std::uintptr_t rva = 0x1D8FBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StringValues"; using Fn = Fn_set_StringValues; };
    ::System::Void set_StringValues(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_STRINGVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_STRINGVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloatRampValues = ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloatRampValues { static constexpr ::std::uintptr_t rva = 0x1D8FBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloatRampValues"; using Fn = Fn_get_FloatRampValues; };
    ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>* get_FloatRampValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_FLOATRAMPVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_FLOATRAMPVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloatRampValues = ::System::Void (*)(void*, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>*, const ::MethodInfo*);
    struct Hook_set_FloatRampValues { static constexpr ::std::uintptr_t rva = 0x1D8FBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloatRampValues"; using Fn = Fn_set_FloatRampValues; };
    ::System::Void set_FloatRampValues(::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_FLOATRAMPVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_FLOATRAMPVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ColorRampValues = ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ColorRampValues { static constexpr ::std::uintptr_t rva = 0x1D8FBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ColorRampValues"; using Fn = Fn_get_ColorRampValues; };
    ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>* get_ColorRampValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_COLORRAMPVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_GET_COLORRAMPVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ColorRampValues = ::System::Void (*)(void*, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>*, const ::MethodInfo*);
    struct Hook_set_ColorRampValues { static constexpr ::std::uintptr_t rva = 0x1D8FBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ColorRampValues"; using Fn = Fn_set_ColorRampValues; };
    ::System::Void set_ColorRampValues(::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_COLORRAMPVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERTUPLEWRAPPER_SET_COLORRAMPVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ParameterTupleWrapper) == 0x40, "HEU_ParameterTupleWrapper size mismatch");
static_assert(offsetof(HEU_ParameterTupleWrapper, _floatRampValues) == 0x10, "HEU_ParameterTupleWrapper._floatRampValues offset mismatch");
static_assert(offsetof(HEU_ParameterTupleWrapper, _colorRampValues) == 0x18, "HEU_ParameterTupleWrapper._colorRampValues offset mismatch");
static_assert(offsetof(HEU_ParameterTupleWrapper, _stringValues) == 0x20, "HEU_ParameterTupleWrapper._stringValues offset mismatch");
static_assert(offsetof(HEU_ParameterTupleWrapper, _intValues) == 0x28, "HEU_ParameterTupleWrapper._intValues offset mismatch");
static_assert(offsetof(HEU_ParameterTupleWrapper, _floatValues) == 0x30, "HEU_ParameterTupleWrapper._floatValues offset mismatch");
static_assert(offsetof(HEU_ParameterTupleWrapper, _boolValues) == 0x38, "HEU_ParameterTupleWrapper._boolValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
