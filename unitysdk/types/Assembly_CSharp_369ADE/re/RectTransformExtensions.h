#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETLEFT_OFFSET UNITYSDK_OFFSET(0xF2813C0)
#define RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETRIGHT_OFFSET UNITYSDK_OFFSET(0xF281650)
#define RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETTOP_OFFSET UNITYSDK_OFFSET(0xF281930)
#define RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETBOTTOM_OFFSET UNITYSDK_OFFSET(0xF281C10)
#define RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETLEFT_OFFSET UNITYSDK_OFFSET(0xF281EA0)
#define RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETRIGHT_OFFSET UNITYSDK_OFFSET(0xF281F70)
#define RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETTOP_OFFSET UNITYSDK_OFFSET(0xF282070)
#define RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETBOTTOM_OFFSET UNITYSDK_OFFSET(0xF282170)
#define RPG_CLIENT_RECTTRANSFORMEXTENSIONS_ISPOOLABLE_OFFSET UNITYSDK_OFFSET(0xF282240)

namespace RPG::Client {
namespace offsets {
struct RectTransformExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76086u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetLeft = 0xF2813C0u;
    static constexpr ::std::uintptr_t kRva_SetRight = 0xF281650u;
    static constexpr ::std::uintptr_t kRva_SetTop = 0xF281930u;
    static constexpr ::std::uintptr_t kRva_SetBottom = 0xF281C10u;
    static constexpr ::std::uintptr_t kRva_GetLeft = 0xF281EA0u;
    static constexpr ::std::uintptr_t kRva_GetRight = 0xF281F70u;
    static constexpr ::std::uintptr_t kRva_GetTop = 0xF282070u;
    static constexpr ::std::uintptr_t kRva_GetBottom = 0xF282170u;
    static constexpr ::std::uintptr_t kRva_IsPoolable = 0xF282240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RectTransformExtensions_TypeDefinitionIndex = 76086u;
#pragma pack(push, 1)
class RectTransformExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetLeft = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetLeft { static constexpr ::std::uintptr_t rva = 0xF2813C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLeft"; using Fn = Fn_SetLeft; };
    static ::System::Void SetLeft(::UnityEngine::RectTransform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETLEFT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetRight = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRight { static constexpr ::std::uintptr_t rva = 0xF281650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRight"; using Fn = Fn_SetRight; };
    static ::System::Void SetRight(::UnityEngine::RectTransform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETRIGHT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetTop = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTop { static constexpr ::std::uintptr_t rva = 0xF281930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTop"; using Fn = Fn_SetTop; };
    static ::System::Void SetTop(::UnityEngine::RectTransform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETTOP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetBottom = ::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetBottom { static constexpr ::std::uintptr_t rva = 0xF281C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBottom"; using Fn = Fn_SetBottom; };
    static ::System::Void SetBottom(::UnityEngine::RectTransform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETBOTTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::RectTransform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECTTRANSFORMEXTENSIONS_SETBOTTOM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLeft = ::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetLeft { static constexpr ::std::uintptr_t rva = 0xF281EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeft"; using Fn = Fn_GetLeft; };
    static ::System::Single GetLeft(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETLEFT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRight = ::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetRight { static constexpr ::std::uintptr_t rva = 0xF281F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRight"; using Fn = Fn_GetRight; };
    static ::System::Single GetRight(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETRIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTop = ::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetTop { static constexpr ::std::uintptr_t rva = 0xF282070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTop"; using Fn = Fn_GetTop; };
    static ::System::Single GetTop(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETTOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBottom = ::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_GetBottom { static constexpr ::std::uintptr_t rva = 0xF282170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBottom"; using Fn = Fn_GetBottom; };
    static ::System::Single GetBottom(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETBOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECTTRANSFORMEXTENSIONS_GETBOTTOM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPoolable = ::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_IsPoolable { static constexpr ::std::uintptr_t rva = 0xF282240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPoolable"; using Fn = Fn_IsPoolable; };
    static ::System::Boolean IsPoolable(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECTTRANSFORMEXTENSIONS_ISPOOLABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECTTRANSFORMEXTENSIONS_ISPOOLABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RectTransformExtensions) == 0x10, "RectTransformExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
