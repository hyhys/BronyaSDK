#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/de/DebugUI__EnumField.h"

#define UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x214687B0)
#define UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_GET_HISTORYINDEXGETTER_OFFSET UNITYSDK_OFFSET(0x21468720)
#define UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_SET_HISTORYINDEXGETTER_OFFSET UNITYSDK_OFFSET(0x21468730)
#define UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_GET_HISTORYDEPTH_OFFSET UNITYSDK_OFFSET(0x21468740)
#define UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_GETHISTORYVALUE_OFFSET UNITYSDK_OFFSET(0x21468760)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__HistoryEnumField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37222u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__historyIndexGetter_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214687B0u;
    static constexpr ::std::uintptr_t kRva_get_historyIndexGetter = 0x21468720u;
    static constexpr ::std::uintptr_t kRva_set_historyIndexGetter = 0x21468730u;
    static constexpr ::std::uintptr_t kRva_get_historyDepth = 0x21468740u;
    static constexpr ::std::uintptr_t kRva_GetHistoryValue = 0x21468760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__HistoryEnumField_TypeDefinitionIndex = 37222u;
#pragma pack(push, 1)
class DebugUI__HistoryEnumField : public ::UnityEngine::Rendering::DebugUI__EnumField {
public:
    ::Il2CppArray<::Il2CppObject*>* _historyIndexGetter_k_u_BackingField; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214687B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_historyIndexGetter = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_historyIndexGetter { static constexpr ::std::uintptr_t rva = 0x21468720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_historyIndexGetter"; using Fn = Fn_get_historyIndexGetter; };
    ::Il2CppArray<::Il2CppObject*>* get_historyIndexGetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_GET_HISTORYINDEXGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_GET_HISTORYINDEXGETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_historyIndexGetter = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_set_historyIndexGetter { static constexpr ::std::uintptr_t rva = 0x21468730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_historyIndexGetter"; using Fn = Fn_set_historyIndexGetter; };
    ::System::Void set_historyIndexGetter(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_SET_HISTORYINDEXGETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_SET_HISTORYINDEXGETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_historyDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_historyDepth { static constexpr ::std::uintptr_t rva = 0x21468740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_historyDepth"; using Fn = Fn_get_historyDepth; };
    ::System::Int32 get_historyDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_GET_HISTORYDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_GET_HISTORYDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHistoryValue = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetHistoryValue { static constexpr ::std::uintptr_t rva = 0x21468760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHistoryValue"; using Fn = Fn_GetHistoryValue; };
    ::System::Int32 GetHistoryValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_GETHISTORYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_HISTORYENUMFIELD_GETHISTORYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__HistoryEnumField) == 0x88, "DebugUI__HistoryEnumField size mismatch");
static_assert(offsetof(DebugUI__HistoryEnumField, _historyIndexGetter_k_u_BackingField) == 0x80, "DebugUI__HistoryEnumField._historyIndexGetter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
