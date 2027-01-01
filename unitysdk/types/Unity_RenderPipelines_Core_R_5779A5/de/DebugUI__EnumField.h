#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x214527C0)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_GET_GETINDEX_OFFSET UNITYSDK_OFFSET(0x214679F0)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_GETINDEX_OFFSET UNITYSDK_OFFSET(0x21467A00)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_GET_SETINDEX_OFFSET UNITYSDK_OFFSET(0x21467A10)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_SETINDEX_OFFSET UNITYSDK_OFFSET(0x21467A20)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_GET_CURRENTINDEX_OFFSET UNITYSDK_OFFSET(0x21467A30)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_CURRENTINDEX_OFFSET UNITYSDK_OFFSET(0x21467A60)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_AUTOENUM_OFFSET UNITYSDK_OFFSET(0x21467A90)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_INITQUICKSEPARATORS_OFFSET UNITYSDK_OFFSET(0x214680A0)
#define UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_INITINDEXES_OFFSET UNITYSDK_OFFSET(0x21467FA0)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__EnumField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37220u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__setIndex_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_enumValues = 0x58u;
    static constexpr ::std::size_t kField_quickSeparators = 0x60u;
    static constexpr ::std::size_t kField__getIndex_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_enumNames = 0x70u;
    static constexpr ::std::size_t kField_indexes = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214527C0u;
    static constexpr ::std::uintptr_t kRva_get_getIndex = 0x214679F0u;
    static constexpr ::std::uintptr_t kRva_set_getIndex = 0x21467A00u;
    static constexpr ::std::uintptr_t kRva_get_setIndex = 0x21467A10u;
    static constexpr ::std::uintptr_t kRva_set_setIndex = 0x21467A20u;
    static constexpr ::std::uintptr_t kRva_get_currentIndex = 0x21467A30u;
    static constexpr ::std::uintptr_t kRva_set_currentIndex = 0x21467A60u;
    static constexpr ::std::uintptr_t kRva_set_autoEnum = 0x21467A90u;
    static constexpr ::std::uintptr_t kRva_InitQuickSeparators = 0x214680A0u;
    static constexpr ::std::uintptr_t kRva_InitIndexes = 0x21467FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__EnumField_TypeDefinitionIndex = 37220u;
#pragma pack(push, 1)
class DebugUI__EnumField : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::Rendering::DebugUI__EnumField__u_u_c;
    ::std::uint8_t _pad_0x10[0x40];
    ::Il2CppObject* _setIndex_k_u_BackingField; // 0x50
    ::Il2CppArray<::System::Int32>* enumValues; // 0x58
    ::Il2CppArray<::System::Int32>* quickSeparators; // 0x60
    ::Il2CppObject* _getIndex_k_u_BackingField; // 0x68
    ::Il2CppArray<::UnityEngine::GUIContent*>* enumNames; // 0x70
    ::Il2CppArray<::System::Int32>* indexes; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214527C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_getIndex = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_getIndex { static constexpr ::std::uintptr_t rva = 0x214679F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_getIndex"; using Fn = Fn_get_getIndex; };
    ::Il2CppObject* get_getIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_GET_GETINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_GET_GETINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_getIndex = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_getIndex { static constexpr ::std::uintptr_t rva = 0x21467A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_getIndex"; using Fn = Fn_set_getIndex; };
    ::System::Void set_getIndex(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_GETINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_GETINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_setIndex = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_setIndex { static constexpr ::std::uintptr_t rva = 0x21467A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_setIndex"; using Fn = Fn_get_setIndex; };
    ::Il2CppObject* get_setIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_GET_SETINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_GET_SETINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_setIndex = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_setIndex { static constexpr ::std::uintptr_t rva = 0x21467A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_setIndex"; using Fn = Fn_set_setIndex; };
    ::System::Void set_setIndex(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_SETINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_SETINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_currentIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentIndex { static constexpr ::std::uintptr_t rva = 0x21467A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentIndex"; using Fn = Fn_get_currentIndex; };
    ::System::Int32 get_currentIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_GET_CURRENTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_GET_CURRENTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_currentIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_currentIndex { static constexpr ::std::uintptr_t rva = 0x21467A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_currentIndex"; using Fn = Fn_set_currentIndex; };
    ::System::Void set_currentIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_CURRENTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_CURRENTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_autoEnum = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_set_autoEnum { static constexpr ::std::uintptr_t rva = 0x21467A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autoEnum"; using Fn = Fn_set_autoEnum; };
    ::System::Void set_autoEnum(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_AUTOENUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_SET_AUTOENUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitQuickSeparators = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitQuickSeparators { static constexpr ::std::uintptr_t rva = 0x214680A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitQuickSeparators"; using Fn = Fn_InitQuickSeparators; };
    ::System::Void InitQuickSeparators(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_INITQUICKSEPARATORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_INITQUICKSEPARATORS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitIndexes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitIndexes { static constexpr ::std::uintptr_t rva = 0x21467FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitIndexes"; using Fn = Fn_InitIndexes; };
    ::System::Void InitIndexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_INITINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_ENUMFIELD_INITINDEXES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__EnumField) == 0x80, "DebugUI__EnumField size mismatch");
static_assert(offsetof(DebugUI__EnumField, _setIndex_k_u_BackingField) == 0x50, "DebugUI__EnumField._setIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugUI__EnumField, enumValues) == 0x58, "DebugUI__EnumField.enumValues offset mismatch");
static_assert(offsetof(DebugUI__EnumField, quickSeparators) == 0x60, "DebugUI__EnumField.quickSeparators offset mismatch");
static_assert(offsetof(DebugUI__EnumField, _getIndex_k_u_BackingField) == 0x68, "DebugUI__EnumField._getIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(DebugUI__EnumField, enumNames) == 0x70, "DebugUI__EnumField.enumNames offset mismatch");
static_assert(offsetof(DebugUI__EnumField, indexes) == 0x78, "DebugUI__EnumField.indexes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
