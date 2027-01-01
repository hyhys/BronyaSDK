#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/bm/BMAGJGLPIIF.h"

#define RPG_VECTOR4CURVEFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x3EEC8E0)
#define RPG_VECTOR4CURVEFRAME_GETTIME_OFFSET UNITYSDK_OFFSET(0x1D00)
#define RPG_VECTOR4CURVEFRAME_GETVALUE_OFFSET UNITYSDK_OFFSET(0xFEFC0)
#define RPG_VECTOR4CURVEFRAME_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EEC880)

namespace RPG {
namespace offsets {
struct Vector4CurveFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6360u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimePoint = 0x0u;
    static constexpr ::std::size_t kField_Value = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EEC8E0u;
    static constexpr ::std::uintptr_t kRva_GetTime = 0x1D00u;
    static constexpr int kSlot_GetTime = 5;
    static constexpr ::std::uintptr_t kRva_GetValue = 0xFEFC0u;
    static constexpr int kSlot_GetValue = 6;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EEC880u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector4CurveFrame_TypeDefinitionIndex = 6360u;
#pragma pack(push, 1)
struct Vector4CurveFrame {
    ::System::Single TimePoint; // 0x0
    ::BMAGJGLPIIF Value; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::BMAGJGLPIIF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EEC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::BMAGJGLPIIF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_VECTOR4CURVEFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::BMAGJGLPIIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_VECTOR4CURVEFRAME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetTime { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTime"; using Fn = Fn_GetTime; };
    ::System::Single GetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_VECTOR4CURVEFRAME_GETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_VECTOR4CURVEFRAME_GETTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetValue = ::BMAGJGLPIIF (*)(void*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0xFEFC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::BMAGJGLPIIF GetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_VECTOR4CURVEFRAME_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BMAGJGLPIIF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_VECTOR4CURVEFRAME_GETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::BMAGJGLPIIF CallVirtual_GetValue() {
        return ::unitysdk::invoke_virtual<::BMAGJGLPIIF>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Vector4CurveFrame, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EEC880u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Vector4CurveFrame a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_VECTOR4CURVEFRAME_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Vector4CurveFrame, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_VECTOR4CURVEFRAME_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Vector4CurveFrame a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector4CurveFrame) == 0x14, "Vector4CurveFrame size mismatch");
static_assert(offsetof(Vector4CurveFrame, TimePoint) == 0x0, "Vector4CurveFrame.TimePoint offset mismatch");
static_assert(offsetof(Vector4CurveFrame, Value) == 0x4, "Vector4CurveFrame.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
