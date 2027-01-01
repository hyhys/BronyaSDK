#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define UNITYENGINE_RECTOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0x215BD130)
#define UNITYENGINE_RECTOFFSET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x215BD160)
#define UNITYENGINE_RECTOFFSET_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x215BD220)
#define UNITYENGINE_RECTOFFSET_FINALIZE_OFFSET UNITYSDK_OFFSET(0x215BD170)
#define UNITYENGINE_RECTOFFSET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x215BD2C0)
#define UNITYENGINE_RECTOFFSET_DESTROY_OFFSET UNITYSDK_OFFSET(0x215BD1F0)
#define UNITYENGINE_RECTOFFSET_INTERNALCREATE_OFFSET UNITYSDK_OFFSET(0x215BD150)
#define UNITYENGINE_RECTOFFSET_INTERNALDESTROY_OFFSET UNITYSDK_OFFSET(0x215BD530)
#define UNITYENGINE_RECTOFFSET_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x215BD4F0)
#define UNITYENGINE_RECTOFFSET_SET_LEFT_OFFSET UNITYSDK_OFFSET(0x215BD280)
#define UNITYENGINE_RECTOFFSET_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x215BD500)
#define UNITYENGINE_RECTOFFSET_SET_RIGHT_OFFSET UNITYSDK_OFFSET(0x215BD290)
#define UNITYENGINE_RECTOFFSET_GET_TOP_OFFSET UNITYSDK_OFFSET(0x215BD510)
#define UNITYENGINE_RECTOFFSET_SET_TOP_OFFSET UNITYSDK_OFFSET(0x215BD2A0)
#define UNITYENGINE_RECTOFFSET_GET_BOTTOM_OFFSET UNITYSDK_OFFSET(0x215BD520)
#define UNITYENGINE_RECTOFFSET_SET_BOTTOM_OFFSET UNITYSDK_OFFSET(0x215BD2B0)
#define UNITYENGINE_RECTOFFSET_GET_HORIZONTAL_OFFSET UNITYSDK_OFFSET(0x215BD540)
#define UNITYENGINE_RECTOFFSET_GET_VERTICAL_OFFSET UNITYSDK_OFFSET(0x215BD550)
#define UNITYENGINE_RECTOFFSET_ADD_OFFSET UNITYSDK_OFFSET(0x215BD560)
#define UNITYENGINE_RECTOFFSET_REMOVE_OFFSET UNITYSDK_OFFSET(0x215BD5B0)
#define UNITYENGINE_RECTOFFSET_ADD_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD5A0)
#define UNITYENGINE_RECTOFFSET_REMOVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215BD5F0)

namespace UnityEngine {
namespace offsets {
struct RectOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4083u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_m_SourceStyle = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215BD130u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x215BD160u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x215BD220u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x215BD170u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_ToString = 0x215BD2C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x215BD1F0u;
    static constexpr ::std::uintptr_t kRva_InternalCreate = 0x215BD150u;
    static constexpr ::std::uintptr_t kRva_InternalDestroy = 0x215BD530u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x215BD4F0u;
    static constexpr ::std::uintptr_t kRva_set_left = 0x215BD280u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x215BD500u;
    static constexpr ::std::uintptr_t kRva_set_right = 0x215BD290u;
    static constexpr ::std::uintptr_t kRva_get_top = 0x215BD510u;
    static constexpr ::std::uintptr_t kRva_set_top = 0x215BD2A0u;
    static constexpr ::std::uintptr_t kRva_get_bottom = 0x215BD520u;
    static constexpr ::std::uintptr_t kRva_set_bottom = 0x215BD2B0u;
    static constexpr ::std::uintptr_t kRva_get_horizontal = 0x215BD540u;
    static constexpr ::std::uintptr_t kRva_get_vertical = 0x215BD550u;
    static constexpr ::std::uintptr_t kRva_Add = 0x215BD560u;
    static constexpr ::std::uintptr_t kRva_Remove = 0x215BD5B0u;
    static constexpr ::std::uintptr_t kRva_Add_Injected = 0x215BD5A0u;
    static constexpr ::std::uintptr_t kRva_Remove_Injected = 0x215BD5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RectOffset_TypeDefinitionIndex = 4083u;
#pragma pack(push, 1)
class RectOffset : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
    ::Il2CppObject* m_SourceStyle; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215BD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x215BD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x215BD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x215BD170u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x215BD2C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x215BD1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalCreate = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_InternalCreate { static constexpr ::std::uintptr_t rva = 0x215BD150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCreate"; using Fn = Fn_InternalCreate; };
    static ::System::IntPtr InternalCreate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_INTERNALCREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_INTERNALCREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_InternalDestroy = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_InternalDestroy { static constexpr ::std::uintptr_t rva = 0x215BD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalDestroy"; using Fn = Fn_InternalDestroy; };
    static ::System::Void InternalDestroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_INTERNALDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_INTERNALDESTROY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_left = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x215BD4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    ::System::Int32 get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_GET_LEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_left = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_left { static constexpr ::std::uintptr_t rva = 0x215BD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_left"; using Fn = Fn_set_left; };
    ::System::Void set_left(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_SET_LEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_SET_LEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_right = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x215BD500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    ::System::Int32 get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_right = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_right { static constexpr ::std::uintptr_t rva = 0x215BD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_right"; using Fn = Fn_set_right; };
    ::System::Void set_right(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_SET_RIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_SET_RIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_top = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_top { static constexpr ::std::uintptr_t rva = 0x215BD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_top"; using Fn = Fn_get_top; };
    ::System::Int32 get_top(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_GET_TOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_GET_TOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_top = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_top { static constexpr ::std::uintptr_t rva = 0x215BD2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_top"; using Fn = Fn_set_top; };
    ::System::Void set_top(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_SET_TOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_SET_TOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bottom = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_bottom { static constexpr ::std::uintptr_t rva = 0x215BD520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bottom"; using Fn = Fn_get_bottom; };
    ::System::Int32 get_bottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_GET_BOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_GET_BOTTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bottom = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_bottom { static constexpr ::std::uintptr_t rva = 0x215BD2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bottom"; using Fn = Fn_set_bottom; };
    ::System::Void set_bottom(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_SET_BOTTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_SET_BOTTOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontal { static constexpr ::std::uintptr_t rva = 0x215BD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontal"; using Fn = Fn_get_horizontal; };
    ::System::Int32 get_horizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_GET_HORIZONTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_GET_HORIZONTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_vertical = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertical { static constexpr ::std::uintptr_t rva = 0x215BD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertical"; using Fn = Fn_get_vertical; };
    ::System::Int32 get_vertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_GET_VERTICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_GET_VERTICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x215BD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::UnityEngine::Rect Add(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Remove = ::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_Remove { static constexpr ::std::uintptr_t rva = 0x215BD5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove"; using Fn = Fn_Remove; };
    ::UnityEngine::Rect Remove(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_REMOVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_REMOVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Add_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_Add_Injected { static constexpr ::std::uintptr_t rva = 0x215BD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add_Injected"; using Fn = Fn_Add_Injected; };
    ::System::Void Add_Injected(::UnityEngine::Rect* a1, ::UnityEngine::Rect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_ADD_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_ADD_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Remove_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_Remove_Injected { static constexpr ::std::uintptr_t rva = 0x215BD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remove_Injected"; using Fn = Fn_Remove_Injected; };
    ::System::Void Remove_Injected(::UnityEngine::Rect* a1, ::UnityEngine::Rect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RECTOFFSET_REMOVE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RECTOFFSET_REMOVE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RectOffset) == 0x20, "RectOffset size mismatch");
static_assert(offsetof(RectOffset, m_Ptr) == 0x10, "RectOffset.m_Ptr offset mismatch");
static_assert(offsetof(RectOffset, m_SourceStyle) == 0x18, "RectOffset.m_SourceStyle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
