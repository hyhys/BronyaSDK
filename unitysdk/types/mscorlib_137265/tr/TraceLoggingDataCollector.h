#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1C5F80)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1C6690)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_BEGINBUFFEREDARRAY_OFFSET UNITYSDK_OFFSET(0x1E1C5F90)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ENDBUFFEREDARRAY_OFFSET UNITYSDK_OFFSET(0x1E1C6070)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET UNITYSDK_OFFSET(0x1E19D630)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_2 UNITYSDK_OFFSET(0x1E1C4710)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_3 UNITYSDK_OFFSET(0x1E19DD80)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_4 UNITYSDK_OFFSET(0x1E1BE030)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_5 UNITYSDK_OFFSET(0x1E1C60F0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_6 UNITYSDK_OFFSET(0x1E1BE630)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_7 UNITYSDK_OFFSET(0x1E1C6170)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_8 UNITYSDK_OFFSET(0x1E19F1C0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_9 UNITYSDK_OFFSET(0x1E1C61F0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_10 UNITYSDK_OFFSET(0x1E1BEED0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_11 UNITYSDK_OFFSET(0x1E1C6270)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_12 UNITYSDK_OFFSET(0x1E1C4C80)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_13 UNITYSDK_OFFSET(0x1E19F560)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_14 UNITYSDK_OFFSET(0x1E19E290)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_15 UNITYSDK_OFFSET(0x1E1BDB70)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDBINARY_OFFSET UNITYSDK_OFFSET(0x1E1C5C20)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDBINARY_OFFSET_2 UNITYSDK_OFFSET(0x1E19DB00)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET UNITYSDK_OFFSET(0x1E19D230)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_2 UNITYSDK_OFFSET(0x1E1C4490)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_3 UNITYSDK_OFFSET(0x1E1BDDB0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_4 UNITYSDK_OFFSET(0x1E1C6310)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_5 UNITYSDK_OFFSET(0x1E1BE360)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_6 UNITYSDK_OFFSET(0x1E1C63E0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_7 UNITYSDK_OFFSET(0x1E1BE860)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_8 UNITYSDK_OFFSET(0x1E1C64B0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_9 UNITYSDK_OFFSET(0x1E1BEC40)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_10 UNITYSDK_OFFSET(0x1E1C6580)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_11 UNITYSDK_OFFSET(0x1E1C49B0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_12 UNITYSDK_OFFSET(0x1E19F7E0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_13 UNITYSDK_OFFSET(0x1E19E010)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_14 UNITYSDK_OFFSET(0x1E1BD930)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct TraceLoggingDataCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1660u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Instance = 0xCCF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1C5F80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1C6690u;
    static constexpr ::std::uintptr_t kRva_BeginBufferedArray = 0x1E1C5F90u;
    static constexpr ::std::uintptr_t kRva_EndBufferedArray = 0x1E1C6070u;
    static constexpr ::std::uintptr_t kRva_AddScalar = 0x1E19D630u;
    static constexpr ::std::uintptr_t kRva_AddScalar_2 = 0x1E1C4710u;
    static constexpr ::std::uintptr_t kRva_AddScalar_3 = 0x1E19DD80u;
    static constexpr ::std::uintptr_t kRva_AddScalar_4 = 0x1E1BE030u;
    static constexpr ::std::uintptr_t kRva_AddScalar_5 = 0x1E1C60F0u;
    static constexpr ::std::uintptr_t kRva_AddScalar_6 = 0x1E1BE630u;
    static constexpr ::std::uintptr_t kRva_AddScalar_7 = 0x1E1C6170u;
    static constexpr ::std::uintptr_t kRva_AddScalar_8 = 0x1E19F1C0u;
    static constexpr ::std::uintptr_t kRva_AddScalar_9 = 0x1E1C61F0u;
    static constexpr ::std::uintptr_t kRva_AddScalar_10 = 0x1E1BEED0u;
    static constexpr ::std::uintptr_t kRva_AddScalar_11 = 0x1E1C6270u;
    static constexpr ::std::uintptr_t kRva_AddScalar_12 = 0x1E1C4C80u;
    static constexpr ::std::uintptr_t kRva_AddScalar_13 = 0x1E19F560u;
    static constexpr ::std::uintptr_t kRva_AddScalar_14 = 0x1E19E290u;
    static constexpr ::std::uintptr_t kRva_AddScalar_15 = 0x1E1BDB70u;
    static constexpr ::std::uintptr_t kRva_AddBinary = 0x1E1C5C20u;
    static constexpr ::std::uintptr_t kRva_AddBinary_2 = 0x1E19DB00u;
    static constexpr ::std::uintptr_t kRva_AddArray = 0x1E19D230u;
    static constexpr ::std::uintptr_t kRva_AddArray_2 = 0x1E1C4490u;
    static constexpr ::std::uintptr_t kRva_AddArray_3 = 0x1E1BDDB0u;
    static constexpr ::std::uintptr_t kRva_AddArray_4 = 0x1E1C6310u;
    static constexpr ::std::uintptr_t kRva_AddArray_5 = 0x1E1BE360u;
    static constexpr ::std::uintptr_t kRva_AddArray_6 = 0x1E1C63E0u;
    static constexpr ::std::uintptr_t kRva_AddArray_7 = 0x1E1BE860u;
    static constexpr ::std::uintptr_t kRva_AddArray_8 = 0x1E1C64B0u;
    static constexpr ::std::uintptr_t kRva_AddArray_9 = 0x1E1BEC40u;
    static constexpr ::std::uintptr_t kRva_AddArray_10 = 0x1E1C6580u;
    static constexpr ::std::uintptr_t kRva_AddArray_11 = 0x1E1C49B0u;
    static constexpr ::std::uintptr_t kRva_AddArray_12 = 0x1E19F7E0u;
    static constexpr ::std::uintptr_t kRva_AddArray_13 = 0x1E19E010u;
    static constexpr ::std::uintptr_t kRva_AddArray_14 = 0x1E1BD930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceLoggingDataCollector_TypeDefinitionIndex = 1660u;
#pragma pack(push, 1)
class TraceLoggingDataCollector : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Diagnostics::Tracing::TraceLoggingDataCollector** StaticGet_Instance() noexcept {
        return reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingDataCollector**>(::Il2CppClass::GetStaticFieldFromIndex(TraceLoggingDataCollector_TypeDefinitionIndex, 0xCCF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1C5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1C6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BeginBufferedArray = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BeginBufferedArray { static constexpr ::std::uintptr_t rva = 0x1E1C5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginBufferedArray"; using Fn = Fn_BeginBufferedArray; };
    ::System::Int32 BeginBufferedArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_BEGINBUFFEREDARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_BEGINBUFFEREDARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EndBufferedArray = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EndBufferedArray { static constexpr ::std::uintptr_t rva = 0x1E1C6070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndBufferedArray"; using Fn = Fn_EndBufferedArray; };
    ::System::Void EndBufferedArray(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ENDBUFFEREDARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ENDBUFFEREDARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddScalar = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddScalar { static constexpr ::std::uintptr_t rva = 0x1E19D630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar; };
    ::System::Void AddScalar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_2 = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_AddScalar_2 { static constexpr ::std::uintptr_t rva = 0x1E1C4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_2; };
    ::System::Void AddScalar_2(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_3 = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_AddScalar_3 { static constexpr ::std::uintptr_t rva = 0x1E19DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_3; };
    ::System::Void AddScalar_3(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_4 = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_AddScalar_4 { static constexpr ::std::uintptr_t rva = 0x1E1BE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_4; };
    ::System::Void AddScalar_4(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_5 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_AddScalar_5 { static constexpr ::std::uintptr_t rva = 0x1E1C60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_5; };
    ::System::Void AddScalar_5(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_6 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddScalar_6 { static constexpr ::std::uintptr_t rva = 0x1E1BE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_6; };
    ::System::Void AddScalar_6(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_7 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddScalar_7 { static constexpr ::std::uintptr_t rva = 0x1E1C6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_7; };
    ::System::Void AddScalar_7(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_8 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_AddScalar_8 { static constexpr ::std::uintptr_t rva = 0x1E19F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_8; };
    ::System::Void AddScalar_8(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_8);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_9 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_AddScalar_9 { static constexpr ::std::uintptr_t rva = 0x1E1C61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_9; };
    ::System::Void AddScalar_9(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_9);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_10 = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_AddScalar_10 { static constexpr ::std::uintptr_t rva = 0x1E1BEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_10; };
    ::System::Void AddScalar_10(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_10);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_11 = ::System::Void (*)(void*, ::System::UIntPtr, const ::MethodInfo*);
    struct Hook_AddScalar_11 { static constexpr ::std::uintptr_t rva = 0x1E1C6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_11; };
    ::System::Void AddScalar_11(::System::UIntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_11);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_12 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddScalar_12 { static constexpr ::std::uintptr_t rva = 0x1E1C4C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_12; };
    ::System::Void AddScalar_12(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_12);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_13 = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_AddScalar_13 { static constexpr ::std::uintptr_t rva = 0x1E19F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_13; };
    ::System::Void AddScalar_13(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_13);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_14 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_AddScalar_14 { static constexpr ::std::uintptr_t rva = 0x1E19E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_14; };
    ::System::Void AddScalar_14(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_14);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar_15 = ::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*);
    struct Hook_AddScalar_15 { static constexpr ::std::uintptr_t rva = 0x1E1BDB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar_15; };
    ::System::Void AddScalar_15(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_15 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDSCALAR_OFFSET_15);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBinary = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddBinary { static constexpr ::std::uintptr_t rva = 0x1E1C5C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBinary"; using Fn = Fn_AddBinary; };
    ::System::Void AddBinary(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDBINARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBinary_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_AddBinary_2 { static constexpr ::std::uintptr_t rva = 0x1E19DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBinary"; using Fn = Fn_AddBinary_2; };
    ::System::Void AddBinary_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDBINARY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDBINARY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray = ::System::Void (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_AddArray { static constexpr ::std::uintptr_t rva = 0x1E19D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray; };
    ::System::Void AddArray(::Il2CppArray<::System::Boolean>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::SByte>*, const ::MethodInfo*);
    struct Hook_AddArray_2 { static constexpr ::std::uintptr_t rva = 0x1E1C4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_2; };
    ::System::Void AddArray_2(::Il2CppArray<::System::SByte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::SByte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int16>*, const ::MethodInfo*);
    struct Hook_AddArray_3 { static constexpr ::std::uintptr_t rva = 0x1E1BDDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_3; };
    ::System::Void AddArray_3(::Il2CppArray<::System::Int16>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int16>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_4 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt16>*, const ::MethodInfo*);
    struct Hook_AddArray_4 { static constexpr ::std::uintptr_t rva = 0x1E1C6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_4; };
    ::System::Void AddArray_4(::Il2CppArray<::System::UInt16>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt16>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_5 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_AddArray_5 { static constexpr ::std::uintptr_t rva = 0x1E1BE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_5; };
    ::System::Void AddArray_5(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_6 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_AddArray_6 { static constexpr ::std::uintptr_t rva = 0x1E1C63E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_6; };
    ::System::Void AddArray_6(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_7 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int64>*, const ::MethodInfo*);
    struct Hook_AddArray_7 { static constexpr ::std::uintptr_t rva = 0x1E1BE860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_7; };
    ::System::Void AddArray_7(::Il2CppArray<::System::Int64>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_8 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt64>*, const ::MethodInfo*);
    struct Hook_AddArray_8 { static constexpr ::std::uintptr_t rva = 0x1E1C64B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_8; };
    ::System::Void AddArray_8(::Il2CppArray<::System::UInt64>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_8);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_9 = ::System::Void (*)(void*, ::Il2CppArray<::System::IntPtr>*, const ::MethodInfo*);
    struct Hook_AddArray_9 { static constexpr ::std::uintptr_t rva = 0x1E1BEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_9; };
    ::System::Void AddArray_9(::Il2CppArray<::System::IntPtr>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::IntPtr>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_9);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_10 = ::System::Void (*)(void*, ::Il2CppArray<::System::UIntPtr>*, const ::MethodInfo*);
    struct Hook_AddArray_10 { static constexpr ::std::uintptr_t rva = 0x1E1C6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_10; };
    ::System::Void AddArray_10(::Il2CppArray<::System::UIntPtr>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UIntPtr>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_10);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_11 = ::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_AddArray_11 { static constexpr ::std::uintptr_t rva = 0x1E1C49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_11; };
    ::System::Void AddArray_11(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_11);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_12 = ::System::Void (*)(void*, ::Il2CppArray<::System::Double>*, const ::MethodInfo*);
    struct Hook_AddArray_12 { static constexpr ::std::uintptr_t rva = 0x1E19F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_12; };
    ::System::Void AddArray_12(::Il2CppArray<::System::Double>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Double>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_12);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_13 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_AddArray_13 { static constexpr ::std::uintptr_t rva = 0x1E19E010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_13; };
    ::System::Void AddArray_13(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_13);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddArray_14 = ::System::Void (*)(void*, ::Il2CppArray<::System::Guid>*, const ::MethodInfo*);
    struct Hook_AddArray_14 { static constexpr ::std::uintptr_t rva = 0x1E1BD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray_14; };
    ::System::Void AddArray_14(::Il2CppArray<::System::Guid>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_14 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Guid>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGDATACOLLECTOR_ADDARRAY_OFFSET_14);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceLoggingDataCollector) == 0x10, "TraceLoggingDataCollector size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
