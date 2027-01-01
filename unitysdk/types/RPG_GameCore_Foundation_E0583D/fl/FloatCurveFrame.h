#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_FLOATCURVEFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0xC030)
#define RPG_FLOATCURVEFRAME_GETTIME_OFFSET UNITYSDK_OFFSET(0x1D00)
#define RPG_FLOATCURVEFRAME_GETVALUE_OFFSET UNITYSDK_OFFSET(0x1D10)
#define RPG_FLOATCURVEFRAME_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EEACD0)

namespace RPG {
namespace offsets {
struct FloatCurveFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6358u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimePoint = 0x0u;
    static constexpr ::std::size_t kField_Value = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC030u;
    static constexpr ::std::uintptr_t kRva_GetTime = 0x1D00u;
    static constexpr int kSlot_GetTime = 5;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x1D10u;
    static constexpr int kSlot_GetValue = 6;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EEACD0u;
    static constexpr int kSlot_CompareTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatCurveFrame_TypeDefinitionIndex = 6358u;
#pragma pack(push, 1)
struct FloatCurveFrame {
    ::System::Single TimePoint; // 0x0
    ::System::Single Value; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_FLOATCURVEFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_FLOATCURVEFRAME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetTime { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTime"; using Fn = Fn_GetTime; };
    ::System::Single GetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_FLOATCURVEFRAME_GETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_FLOATCURVEFRAME_GETTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::Single GetValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_FLOATCURVEFRAME_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_FLOATCURVEFRAME_GETVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetValue() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::FloatCurveFrame, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EEACD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::FloatCurveFrame a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_FLOATCURVEFRAME_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::FloatCurveFrame, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_FLOATCURVEFRAME_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::FloatCurveFrame a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatCurveFrame) == 0x8, "FloatCurveFrame size mismatch");
static_assert(offsetof(FloatCurveFrame, TimePoint) == 0x0, "FloatCurveFrame.TimePoint offset mismatch");
static_assert(offsetof(FloatCurveFrame, Value) == 0x4, "FloatCurveFrame.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
