#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_BansheeGz_BGCurve_8921E1/BGCc.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4AE2B0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GET_CURSOR_OFFSET UNITYSDK_OFFSET(0x1E4AB740)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_SET_CURSOR_OFFSET UNITYSDK_OFFSET(0x1E4BFC90)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x1E4BFCB0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_LERPQUATERNION_OFFSET UNITYSDK_OFFSET(0x1E4AFCC0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_LERPVECTOR_OFFSET UNITYSDK_OFFSET(0x1E4B0BA0)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GETT_OFFSET UNITYSDK_OFFSET(0x1E4B0100)
#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GETFROMTOINDEXES_OFFSET UNITYSDK_OFFSET(0x1E4BFD50)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcWithCursor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37649u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cursor = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4AE2B0u;
    static constexpr ::std::uintptr_t kRva_get_Cursor = 0x1E4AB740u;
    static constexpr ::std::uintptr_t kRva_set_Cursor = 0x1E4BFC90u;
    static constexpr ::std::uintptr_t kRva_get_Error = 0x1E4BFCB0u;
    static constexpr int kSlot_get_Error = 6;
    static constexpr ::std::uintptr_t kRva_LerpQuaternion = 0x1E4AFCC0u;
    static constexpr ::std::uintptr_t kRva_LerpVector = 0x1E4B0BA0u;
    static constexpr ::std::uintptr_t kRva_GetT = 0x1E4B0100u;
    static constexpr ::std::uintptr_t kRva_GetFromToIndexes = 0x1E4BFD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcWithCursor_TypeDefinitionIndex = 37649u;
#pragma pack(push, 1)
class BGCcWithCursor : public ::BansheeGz::BGSpline::Curve::BGCc {
public:
    ::BansheeGz::BGSpline::Components::BGCcCursor* cursor; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4AE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cursor = ::BansheeGz::BGSpline::Components::BGCcCursor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cursor { static constexpr ::std::uintptr_t rva = 0x1E4AB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cursor"; using Fn = Fn_get_Cursor; };
    ::BansheeGz::BGSpline::Components::BGCcCursor* get_Cursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GET_CURSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcCursor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GET_CURSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cursor = ::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcCursor*, const ::MethodInfo*);
    struct Hook_set_Cursor { static constexpr ::std::uintptr_t rva = 0x1E4BFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cursor"; using Fn = Fn_set_Cursor; };
    ::System::Void set_Cursor(::BansheeGz::BGSpline::Components::BGCcCursor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_SET_CURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BansheeGz::BGSpline::Components::BGCcCursor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_SET_CURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Error { static constexpr ::std::uintptr_t rva = 0x1E4BFCB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Error"; using Fn = Fn_get_Error; };
    ::System::String* get_Error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Error() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_LerpQuaternion = ::UnityEngine::Quaternion (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LerpQuaternion { static constexpr ::std::uintptr_t rva = 0x1E4AFCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpQuaternion"; using Fn = Fn_LerpQuaternion; };
    ::UnityEngine::Quaternion LerpQuaternion(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_LERPQUATERNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_LERPQUATERNION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LerpVector = ::UnityEngine::Vector3 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LerpVector { static constexpr ::std::uintptr_t rva = 0x1E4B0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpVector"; using Fn = Fn_LerpVector; };
    ::UnityEngine::Vector3 LerpVector(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_LERPVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_LERPVECTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetT = ::System::Single (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetT { static constexpr ::std::uintptr_t rva = 0x1E4B0100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetT"; using Fn = Fn_GetT; };
    ::System::Single GetT(::System::Int32* a1, ::System::Int32* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GETT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GETT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFromToIndexes = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFromToIndexes { static constexpr ::std::uintptr_t rva = 0x1E4BFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFromToIndexes"; using Fn = Fn_GetFromToIndexes; };
    ::System::Void GetFromToIndexes(::System::Int32* a1, ::System::Int32* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GETFROMTOINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCWITHCURSOR_GETFROMTOINDEXES_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcWithCursor) == 0x58, "BGCcWithCursor size mismatch");
static_assert(offsetof(BGCcWithCursor, cursor) == 0x50, "BGCcWithCursor.cursor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
