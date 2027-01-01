#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/co/CompareOptions.h"

#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E021350)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_RESET_OFFSET UNITYSDK_OFFSET(0x1E029580)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E021360)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDCJKEXTENSION_OFFSET UNITYSDK_OFFSET(0x1E0224F0)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDKANA_OFFSET UNITYSDK_OFFSET(0x1E022630)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDNORMAL_OFFSET UNITYSDK_OFFSET(0x1E022360)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDLEVEL5_OFFSET UNITYSDK_OFFSET(0x1E029630)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDBUFFERPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1E0295B0)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETRESULTANDRESET_OFFSET UNITYSDK_OFFSET(0x1E021CC0)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETOPTIMIZEDLENGTH_OFFSET UNITYSDK_OFFSET(0x1E029F50)
#define MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETRESULT_OFFSET UNITYSDK_OFFSET(0x1E0296D0)

namespace Mono::Globalization::Unicode {
namespace offsets {
struct SortKeyBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_l4kb = 0x10u;
    static constexpr ::std::size_t kField_l4sb = 0x18u;
    static constexpr ::std::size_t kField_source = 0x20u;
    static constexpr ::std::size_t kField_l4wb = 0x28u;
    static constexpr ::std::size_t kField_l4tb = 0x30u;
    static constexpr ::std::size_t kField_l2b = 0x38u;
    static constexpr ::std::size_t kField_l1b = 0x40u;
    static constexpr ::std::size_t kField_l5b = 0x48u;
    static constexpr ::std::size_t kField_l3b = 0x50u;
    static constexpr ::std::size_t kField_l4s = 0x58u;
    static constexpr ::std::size_t kField_lcid = 0x5Cu;
    static constexpr ::std::size_t kField_options = 0x60u;
    static constexpr ::std::size_t kField_l4w = 0x64u;
    static constexpr ::std::size_t kField_frenchSort = 0x68u;
    static constexpr ::std::size_t kField_frenchSorted = 0x69u;
    static constexpr ::std::size_t kField_processLevel2 = 0x6Au;
    static constexpr ::std::size_t kField_l1 = 0x6Cu;
    static constexpr ::std::size_t kField_l4t = 0x70u;
    static constexpr ::std::size_t kField_l2 = 0x74u;
    static constexpr ::std::size_t kField_l3 = 0x78u;
    static constexpr ::std::size_t kField_l4k = 0x7Cu;
    static constexpr ::std::size_t kField_l5 = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E021350u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E029580u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E021360u;
    static constexpr ::std::uintptr_t kRva_AppendCJKExtension = 0x1E0224F0u;
    static constexpr ::std::uintptr_t kRva_AppendKana = 0x1E022630u;
    static constexpr ::std::uintptr_t kRva_AppendNormal = 0x1E022360u;
    static constexpr ::std::uintptr_t kRva_AppendLevel5 = 0x1E029630u;
    static constexpr ::std::uintptr_t kRva_AppendBufferPrimitive = 0x1E0295B0u;
    static constexpr ::std::uintptr_t kRva_GetResultAndReset = 0x1E021CC0u;
    static constexpr ::std::uintptr_t kRva_GetOptimizedLength = 0x1E029F50u;
    static constexpr ::std::uintptr_t kRva_GetResult = 0x1E0296D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SortKeyBuffer_TypeDefinitionIndex = 44u;
#pragma pack(push, 1)
class SortKeyBuffer : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* l4kb; // 0x10
    ::Il2CppArray<::System::Byte>* l4sb; // 0x18
    ::System::String* source; // 0x20
    ::Il2CppArray<::System::Byte>* l4wb; // 0x28
    ::Il2CppArray<::System::Byte>* l4tb; // 0x30
    ::Il2CppArray<::System::Byte>* l2b; // 0x38
    ::Il2CppArray<::System::Byte>* l1b; // 0x40
    ::Il2CppArray<::System::Byte>* l5b; // 0x48
    ::Il2CppArray<::System::Byte>* l3b; // 0x50
    ::System::Int32 l4s; // 0x58
    ::System::Int32 lcid; // 0x5C
    ::System::Globalization::CompareOptions options; // 0x60
    ::System::Int32 l4w; // 0x64
    ::System::Boolean frenchSort; // 0x68
    ::System::Boolean frenchSorted; // 0x69
    ::System::Boolean processLevel2; // 0x6A
    ::std::uint8_t _pad_0x6B[0x1];
    ::System::Int32 l1; // 0x6C
    ::System::Int32 l4t; // 0x70
    ::System::Int32 l2; // 0x74
    ::System::Int32 l3; // 0x78
    ::System::Int32 l4k; // 0x7C
    ::System::Int32 l5; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E021350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E029580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Globalization::CompareOptions, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E021360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Globalization::CompareOptions a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CompareOptions, ::System::Int32, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AppendCJKExtension = ::System::Void (*)(void*, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_AppendCJKExtension { static constexpr ::std::uintptr_t rva = 0x1E0224F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendCJKExtension"; using Fn = Fn_AppendCJKExtension; };
    ::System::Void AppendCJKExtension(::System::Byte a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDCJKEXTENSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDCJKEXTENSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendKana = ::System::Void (*)(void*, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Boolean, ::System::Byte, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AppendKana { static constexpr ::std::uintptr_t rva = 0x1E022630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendKana"; using Fn = Fn_AppendKana; };
    ::System::Void AppendKana(::System::Byte a1, ::System::Byte a2, ::System::Byte a3, ::System::Byte a4, ::System::Boolean a5, ::System::Byte a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDKANA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Boolean, ::System::Byte, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDKANA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_AppendNormal = ::System::Void (*)(void*, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_AppendNormal { static constexpr ::std::uintptr_t rva = 0x1E022360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendNormal"; using Fn = Fn_AppendNormal; };
    ::System::Void AppendNormal(::System::Byte a1, ::System::Byte a2, ::System::Byte a3, ::System::Byte a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDNORMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::System::Byte, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDNORMAL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AppendLevel5 = ::System::Void (*)(void*, ::System::Byte, ::System::Byte, const ::MethodInfo*);
    struct Hook_AppendLevel5 { static constexpr ::std::uintptr_t rva = 0x1E029630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendLevel5"; using Fn = Fn_AppendLevel5; };
    ::System::Void AppendLevel5(::System::Byte a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDLEVEL5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDLEVEL5_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AppendBufferPrimitive = ::System::Void (*)(void*, ::System::Byte, ::Il2CppArray<::System::Byte>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AppendBufferPrimitive { static constexpr ::std::uintptr_t rva = 0x1E0295B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendBufferPrimitive"; using Fn = Fn_AppendBufferPrimitive; };
    ::System::Void AppendBufferPrimitive(::System::Byte a1, ::Il2CppArray<::System::Byte>** a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDBUFFERPRIMITIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::Il2CppArray<::System::Byte>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_APPENDBUFFERPRIMITIVE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetResultAndReset = ::System::Globalization::SortKey* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResultAndReset { static constexpr ::std::uintptr_t rva = 0x1E021CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResultAndReset"; using Fn = Fn_GetResultAndReset; };
    ::System::Globalization::SortKey* GetResultAndReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETRESULTANDRESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::SortKey* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETRESULTANDRESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOptimizedLength = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Byte, const ::MethodInfo*);
    struct Hook_GetOptimizedLength { static constexpr ::std::uintptr_t rva = 0x1E029F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptimizedLength"; using Fn = Fn_GetOptimizedLength; };
    ::System::Int32 GetOptimizedLength(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Byte a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETOPTIMIZEDLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETOPTIMIZEDLENGTH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetResult = ::System::Globalization::SortKey* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResult { static constexpr ::std::uintptr_t rva = 0x1E0296D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResult"; using Fn = Fn_GetResult; };
    ::System::Globalization::SortKey* GetResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::SortKey* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_GLOBALIZATION_UNICODE_SORTKEYBUFFER_GETRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SortKeyBuffer) == 0x88, "SortKeyBuffer size mismatch");
static_assert(offsetof(SortKeyBuffer, l4kb) == 0x10, "SortKeyBuffer.l4kb offset mismatch");
static_assert(offsetof(SortKeyBuffer, l4sb) == 0x18, "SortKeyBuffer.l4sb offset mismatch");
static_assert(offsetof(SortKeyBuffer, source) == 0x20, "SortKeyBuffer.source offset mismatch");
static_assert(offsetof(SortKeyBuffer, l4wb) == 0x28, "SortKeyBuffer.l4wb offset mismatch");
static_assert(offsetof(SortKeyBuffer, l4tb) == 0x30, "SortKeyBuffer.l4tb offset mismatch");
static_assert(offsetof(SortKeyBuffer, l2b) == 0x38, "SortKeyBuffer.l2b offset mismatch");
static_assert(offsetof(SortKeyBuffer, l1b) == 0x40, "SortKeyBuffer.l1b offset mismatch");
static_assert(offsetof(SortKeyBuffer, l5b) == 0x48, "SortKeyBuffer.l5b offset mismatch");
static_assert(offsetof(SortKeyBuffer, l3b) == 0x50, "SortKeyBuffer.l3b offset mismatch");
static_assert(offsetof(SortKeyBuffer, l4s) == 0x58, "SortKeyBuffer.l4s offset mismatch");
static_assert(offsetof(SortKeyBuffer, lcid) == 0x5C, "SortKeyBuffer.lcid offset mismatch");
static_assert(offsetof(SortKeyBuffer, options) == 0x60, "SortKeyBuffer.options offset mismatch");
static_assert(offsetof(SortKeyBuffer, l4w) == 0x64, "SortKeyBuffer.l4w offset mismatch");
static_assert(offsetof(SortKeyBuffer, frenchSort) == 0x68, "SortKeyBuffer.frenchSort offset mismatch");
static_assert(offsetof(SortKeyBuffer, frenchSorted) == 0x69, "SortKeyBuffer.frenchSorted offset mismatch");
static_assert(offsetof(SortKeyBuffer, processLevel2) == 0x6A, "SortKeyBuffer.processLevel2 offset mismatch");
static_assert(offsetof(SortKeyBuffer, l1) == 0x6C, "SortKeyBuffer.l1 offset mismatch");
static_assert(offsetof(SortKeyBuffer, l4t) == 0x70, "SortKeyBuffer.l4t offset mismatch");
static_assert(offsetof(SortKeyBuffer, l2) == 0x74, "SortKeyBuffer.l2 offset mismatch");
static_assert(offsetof(SortKeyBuffer, l3) == 0x78, "SortKeyBuffer.l3 offset mismatch");
static_assert(offsetof(SortKeyBuffer, l4k) == 0x7C, "SortKeyBuffer.l4k offset mismatch");
static_assert(offsetof(SortKeyBuffer, l5) == 0x80, "SortKeyBuffer.l5 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
