#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENABLE_OFFSET UNITYSDK_OFFSET(0x3EBB930)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_DISABLE_OFFSET UNITYSDK_OFFSET(0x3EBB980)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_FINISH_OFFSET UNITYSDK_OFFSET(0x3EBB9A0)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDSCALAR_OFFSET UNITYSDK_OFFSET(0x3EBBA20)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDBINARY_OFFSET UNITYSDK_OFFSET(0x3EBBA30)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDBINARY_OFFSET_2 UNITYSDK_OFFSET(0x3EBBA40)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDARRAY_OFFSET UNITYSDK_OFFSET(0x3EBBA50)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_BEGINBUFFEREDARRAY_OFFSET UNITYSDK_OFFSET(0x3EBBA60)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENDBUFFEREDARRAY_OFFSET UNITYSDK_OFFSET(0x3EBBAF0)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_BEGINBUFFERED_OFFSET UNITYSDK_OFFSET(0x3EBBB00)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENDBUFFERED_OFFSET UNITYSDK_OFFSET(0x3EBBB80)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENSUREBUFFER_OFFSET UNITYSDK_OFFSET(0x3EBBC00)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENSUREBUFFER_OFFSET_2 UNITYSDK_OFFSET(0x3EBBC30)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_GROWBUFFER_OFFSET UNITYSDK_OFFSET(0x3EBBC60)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_PINARRAY_OFFSET UNITYSDK_OFFSET(0x3EBBC90)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_SCALARSBEGIN_OFFSET UNITYSDK_OFFSET(0x3EBBCA0)
#define SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_SCALARSEND_OFFSET UNITYSDK_OFFSET(0x3EBBCB0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct DataCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1591u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_scratchEnd = 0x0u;
    static constexpr ::std::size_t kField_datasEnd = 0x8u;
    static constexpr ::std::size_t kField_pinsEnd = 0x10u;
    static constexpr ::std::size_t kField_datasStart = 0x18u;
    static constexpr ::std::size_t kField_scratch = 0x20u;
    static constexpr ::std::size_t kField_datas = 0x28u;
    static constexpr ::std::size_t kField_pins = 0x30u;
    static constexpr ::std::size_t kField_buffer = 0x38u;
    static constexpr ::std::size_t kField_bufferPos = 0x40u;
    static constexpr ::std::size_t kField_bufferNesting = 0x44u;
    static constexpr ::std::size_t kField_writingScalars = 0x48u;
    static constexpr ::std::uint32_t kStatic_ThreadInstance = 0x0u;
    static constexpr ::std::uintptr_t kRva_Enable = 0x3EBB930u;
    static constexpr ::std::uintptr_t kRva_Disable = 0x3EBB980u;
    static constexpr ::std::uintptr_t kRva_Finish = 0x3EBB9A0u;
    static constexpr ::std::uintptr_t kRva_AddScalar = 0x3EBBA20u;
    static constexpr ::std::uintptr_t kRva_AddBinary = 0x3EBBA30u;
    static constexpr ::std::uintptr_t kRva_AddBinary_2 = 0x3EBBA40u;
    static constexpr ::std::uintptr_t kRva_AddArray = 0x3EBBA50u;
    static constexpr ::std::uintptr_t kRva_BeginBufferedArray = 0x3EBBA60u;
    static constexpr ::std::uintptr_t kRva_EndBufferedArray = 0x3EBBAF0u;
    static constexpr ::std::uintptr_t kRva_BeginBuffered = 0x3EBBB00u;
    static constexpr ::std::uintptr_t kRva_EndBuffered = 0x3EBBB80u;
    static constexpr ::std::uintptr_t kRva_EnsureBuffer = 0x3EBBC00u;
    static constexpr ::std::uintptr_t kRva_EnsureBuffer_2 = 0x3EBBC30u;
    static constexpr ::std::uintptr_t kRva_GrowBuffer = 0x3EBBC60u;
    static constexpr ::std::uintptr_t kRva_PinArray = 0x3EBBC90u;
    static constexpr ::std::uintptr_t kRva_ScalarsBegin = 0x3EBBCA0u;
    static constexpr ::std::uintptr_t kRva_ScalarsEnd = 0x3EBBCB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DataCollector_TypeDefinitionIndex = 1591u;
#pragma pack(push, 1)
struct DataCollector {
    ::System::Byte* scratchEnd; // 0x0
    ::System::Diagnostics::Tracing::EventSource__EventData* datasEnd; // 0x8
    ::System::Runtime::InteropServices::GCHandle* pinsEnd; // 0x10
    ::System::Diagnostics::Tracing::EventSource__EventData* datasStart; // 0x18
    ::System::Byte* scratch; // 0x20
    ::System::Diagnostics::Tracing::EventSource__EventData* datas; // 0x28
    ::System::Runtime::InteropServices::GCHandle* pins; // 0x30
    ::Il2CppArray<::System::Byte>* buffer; // 0x38
    ::System::Int32 bufferPos; // 0x40
    ::System::Int32 bufferNesting; // 0x44
    ::System::Boolean writingScalars; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Diagnostics::Tracing::DataCollector* StaticGet_ThreadInstance() noexcept {
        return reinterpret_cast<::System::Diagnostics::Tracing::DataCollector*>(::Il2CppClass::GetStaticFieldFromIndex(DataCollector_TypeDefinitionIndex, 0x0u));
    }
    using Fn_Enable = ::System::Void (*)(void*, ::System::Byte*, ::System::Int32, ::System::Diagnostics::Tracing::EventSource__EventData*, ::System::Int32, ::System::Runtime::InteropServices::GCHandle*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Enable { static constexpr ::std::uintptr_t rva = 0x3EBB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enable"; using Fn = Fn_Enable; };
    ::System::Void Enable(::System::Byte* a1, ::System::Int32 a2, ::System::Diagnostics::Tracing::EventSource__EventData* a3, ::System::Int32 a4, ::System::Runtime::InteropServices::GCHandle* a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte*, ::System::Int32, ::System::Diagnostics::Tracing::EventSource__EventData*, ::System::Int32, ::System::Runtime::InteropServices::GCHandle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENABLE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Disable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Disable { static constexpr ::std::uintptr_t rva = 0x3EBB980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Disable"; using Fn = Fn_Disable; };
    ::System::Void Disable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_DISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_DISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finish = ::System::Diagnostics::Tracing::EventSource__EventData* (*)(void*, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0x3EBB9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Diagnostics::Tracing::EventSource__EventData* Finish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_FINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventSource__EventData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_FINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddScalar = ::System::Void (*)(void*, void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddScalar { static constexpr ::std::uintptr_t rva = 0x3EBBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar; };
    ::System::Void AddScalar(void* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDSCALAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDSCALAR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddBinary = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddBinary { static constexpr ::std::uintptr_t rva = 0x3EBBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBinary"; using Fn = Fn_AddBinary; };
    ::System::Void AddBinary(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDBINARY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddBinary_2 = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddBinary_2 { static constexpr ::std::uintptr_t rva = 0x3EBBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBinary"; using Fn = Fn_AddBinary_2; };
    ::System::Void AddBinary_2(::System::Array* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDBINARY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDBINARY_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddArray = ::System::Void (*)(void*, ::System::Array*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddArray { static constexpr ::std::uintptr_t rva = 0x3EBBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray; };
    ::System::Void AddArray(::System::Array* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Array*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ADDARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginBufferedArray = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BeginBufferedArray { static constexpr ::std::uintptr_t rva = 0x3EBBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginBufferedArray"; using Fn = Fn_BeginBufferedArray; };
    ::System::Int32 BeginBufferedArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_BEGINBUFFEREDARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_BEGINBUFFEREDARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EndBufferedArray = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EndBufferedArray { static constexpr ::std::uintptr_t rva = 0x3EBBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndBufferedArray"; using Fn = Fn_EndBufferedArray; };
    ::System::Void EndBufferedArray(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENDBUFFEREDARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENDBUFFEREDARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BeginBuffered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginBuffered { static constexpr ::std::uintptr_t rva = 0x3EBBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginBuffered"; using Fn = Fn_BeginBuffered; };
    ::System::Void BeginBuffered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_BEGINBUFFERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_BEGINBUFFERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndBuffered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndBuffered { static constexpr ::std::uintptr_t rva = 0x3EBBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndBuffered"; using Fn = Fn_EndBuffered; };
    ::System::Void EndBuffered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENDBUFFERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENDBUFFERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureBuffer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureBuffer { static constexpr ::std::uintptr_t rva = 0x3EBBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureBuffer"; using Fn = Fn_EnsureBuffer; };
    ::System::Void EnsureBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENSUREBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENSUREBUFFER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureBuffer_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnsureBuffer_2 { static constexpr ::std::uintptr_t rva = 0x3EBBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureBuffer"; using Fn = Fn_EnsureBuffer_2; };
    ::System::Void EnsureBuffer_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENSUREBUFFER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_ENSUREBUFFER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GrowBuffer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GrowBuffer { static constexpr ::std::uintptr_t rva = 0x3EBBC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrowBuffer"; using Fn = Fn_GrowBuffer; };
    ::System::Void GrowBuffer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_GROWBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_GROWBUFFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PinArray = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PinArray { static constexpr ::std::uintptr_t rva = 0x3EBBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinArray"; using Fn = Fn_PinArray; };
    ::System::Void PinArray(::Il2CppObject* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_PINARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_PINARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ScalarsBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ScalarsBegin { static constexpr ::std::uintptr_t rva = 0x3EBBCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScalarsBegin"; using Fn = Fn_ScalarsBegin; };
    ::System::Void ScalarsBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_SCALARSBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_SCALARSBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ScalarsEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ScalarsEnd { static constexpr ::std::uintptr_t rva = 0x3EBBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScalarsEnd"; using Fn = Fn_ScalarsEnd; };
    ::System::Void ScalarsEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_SCALARSEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_DATACOLLECTOR_SCALARSEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DataCollector) == 0x50, "DataCollector size mismatch");
static_assert(offsetof(DataCollector, scratchEnd) == 0x0, "DataCollector.scratchEnd offset mismatch");
static_assert(offsetof(DataCollector, datasEnd) == 0x8, "DataCollector.datasEnd offset mismatch");
static_assert(offsetof(DataCollector, pinsEnd) == 0x10, "DataCollector.pinsEnd offset mismatch");
static_assert(offsetof(DataCollector, datasStart) == 0x18, "DataCollector.datasStart offset mismatch");
static_assert(offsetof(DataCollector, scratch) == 0x20, "DataCollector.scratch offset mismatch");
static_assert(offsetof(DataCollector, datas) == 0x28, "DataCollector.datas offset mismatch");
static_assert(offsetof(DataCollector, pins) == 0x30, "DataCollector.pins offset mismatch");
static_assert(offsetof(DataCollector, buffer) == 0x38, "DataCollector.buffer offset mismatch");
static_assert(offsetof(DataCollector, bufferPos) == 0x40, "DataCollector.bufferPos offset mismatch");
static_assert(offsetof(DataCollector, bufferNesting) == 0x44, "DataCollector.bufferNesting offset mismatch");
static_assert(offsetof(DataCollector, writingScalars) == 0x48, "DataCollector.writingScalars offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
