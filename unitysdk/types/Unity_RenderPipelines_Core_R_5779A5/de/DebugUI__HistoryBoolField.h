#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x21468700)
#define UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_GET_HISTORYGETTER_OFFSET UNITYSDK_OFFSET(0x21468680)
#define UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_SET_HISTORYGETTER_OFFSET UNITYSDK_OFFSET(0x21468690)
#define UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_GET_HISTORYDEPTH_OFFSET UNITYSDK_OFFSET(0x214686A0)
#define UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_GETHISTORYVALUE_OFFSET UNITYSDK_OFFSET(0x214686B0)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__HistoryBoolField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37216u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__historyGetter_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21468700u;
    static constexpr ::std::uintptr_t kRva_get_historyGetter = 0x21468680u;
    static constexpr ::std::uintptr_t kRva_set_historyGetter = 0x21468690u;
    static constexpr ::std::uintptr_t kRva_get_historyDepth = 0x214686A0u;
    static constexpr ::std::uintptr_t kRva_GetHistoryValue = 0x214686B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__HistoryBoolField_TypeDefinitionIndex = 37216u;
#pragma pack(push, 1)
class DebugUI__HistoryBoolField : public ::Il2CppObject {
public:
    [[nodiscard]] ::UnityEngine::Rendering::DebugUI__BoolField* as_base() noexcept { return reinterpret_cast<::UnityEngine::Rendering::DebugUI__BoolField*>(this); }
    [[nodiscard]] const ::UnityEngine::Rendering::DebugUI__BoolField* as_base() const noexcept { return reinterpret_cast<const ::UnityEngine::Rendering::DebugUI__BoolField*>(this); }
    ::std::uint8_t _pad_0x10[0x40];
    ::Il2CppArray<::Il2CppObject*>* _historyGetter_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21468700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_historyGetter = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_historyGetter { static constexpr ::std::uintptr_t rva = 0x21468680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_historyGetter"; using Fn = Fn_get_historyGetter; };
    ::Il2CppArray<::Il2CppObject*>* get_historyGetter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_GET_HISTORYGETTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_GET_HISTORYGETTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_historyGetter = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_set_historyGetter { static constexpr ::std::uintptr_t rva = 0x21468690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_historyGetter"; using Fn = Fn_set_historyGetter; };
    ::System::Void set_historyGetter(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_SET_HISTORYGETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_SET_HISTORYGETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_historyDepth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_historyDepth { static constexpr ::std::uintptr_t rva = 0x214686A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_historyDepth"; using Fn = Fn_get_historyDepth; };
    ::System::Int32 get_historyDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_GET_HISTORYDEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_GET_HISTORYDEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHistoryValue = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetHistoryValue { static constexpr ::std::uintptr_t rva = 0x214686B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHistoryValue"; using Fn = Fn_GetHistoryValue; };
    ::System::Boolean GetHistoryValue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_GETHISTORYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_HISTORYBOOLFIELD_GETHISTORYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__HistoryBoolField) == 0x58, "DebugUI__HistoryBoolField size mismatch");
static_assert(offsetof(DebugUI__HistoryBoolField, _historyGetter_k_u_BackingField) == 0x50, "DebugUI__HistoryBoolField._historyGetter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
