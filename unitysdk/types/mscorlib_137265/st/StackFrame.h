#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_STACKFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1E197530)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E197610)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GET_FRAME_INFO_OFFSET UNITYSDK_OFFSET(0x1E197440)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETFILELINENUMBER_OFFSET UNITYSDK_OFFSET(0x1E1976E0)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETFILENAME_OFFSET UNITYSDK_OFFSET(0x1E1976F0)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETSECUREFILENAME_OFFSET UNITYSDK_OFFSET(0x1E197700)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETILOFFSET_OFFSET UNITYSDK_OFFSET(0x1E197800)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHOD_OFFSET UNITYSDK_OFFSET(0x1E197810)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETNATIVEOFFSET_OFFSET UNITYSDK_OFFSET(0x1E197820)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHODADDRESS_OFFSET UNITYSDK_OFFSET(0x1E197830)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHODINDEX_OFFSET UNITYSDK_OFFSET(0x1E197840)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_GETINTERNALMETHODNAME_OFFSET UNITYSDK_OFFSET(0x1E197850)
#define SYSTEM_DIAGNOSTICS_STACKFRAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E197860)

namespace System::Diagnostics {
namespace offsets {
struct StackFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1583u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ilOffset = 0x10u;
    static constexpr ::std::size_t kField_nativeOffset = 0x14u;
    static constexpr ::std::size_t kField_methodAddress = 0x18u;
    static constexpr ::std::size_t kField_methodIndex = 0x20u;
    static constexpr ::std::size_t kField_methodBase = 0x28u;
    static constexpr ::std::size_t kField_fileName = 0x30u;
    static constexpr ::std::size_t kField_lineNumber = 0x38u;
    static constexpr ::std::size_t kField_columnNumber = 0x3Cu;
    static constexpr ::std::size_t kField_internalMethodName = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E197530u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E197610u;
    static constexpr ::std::uintptr_t kRva_get_frame_info = 0x1E197440u;
    static constexpr ::std::uintptr_t kRva_GetFileLineNumber = 0x1E1976E0u;
    static constexpr int kSlot_GetFileLineNumber = 4;
    static constexpr ::std::uintptr_t kRva_GetFileName = 0x1E1976F0u;
    static constexpr int kSlot_GetFileName = 5;
    static constexpr ::std::uintptr_t kRva_GetSecureFileName = 0x1E197700u;
    static constexpr ::std::uintptr_t kRva_GetILOffset = 0x1E197800u;
    static constexpr int kSlot_GetILOffset = 6;
    static constexpr ::std::uintptr_t kRva_GetMethod = 0x1E197810u;
    static constexpr int kSlot_GetMethod = 7;
    static constexpr ::std::uintptr_t kRva_GetNativeOffset = 0x1E197820u;
    static constexpr int kSlot_GetNativeOffset = 8;
    static constexpr ::std::uintptr_t kRva_GetMethodAddress = 0x1E197830u;
    static constexpr ::std::uintptr_t kRva_GetMethodIndex = 0x1E197840u;
    static constexpr ::std::uintptr_t kRva_GetInternalMethodName = 0x1E197850u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E197860u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackFrame_TypeDefinitionIndex = 1583u;
#pragma pack(push, 1)
class StackFrame : public ::Il2CppObject {
public:
    ::System::Int32 ilOffset; // 0x10
    ::System::Int32 nativeOffset; // 0x14
    ::System::Int64 methodAddress; // 0x18
    ::System::UInt32 methodIndex; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::Reflection::MethodBase* methodBase; // 0x28
    ::System::String* fileName; // 0x30
    ::System::Int32 lineNumber; // 0x38
    ::System::Int32 columnNumber; // 0x3C
    ::System::String* internalMethodName; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E197530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E197610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_frame_info = ::System::Boolean (*)(::System::Int32, ::System::Boolean, ::System::Reflection::MethodBase**, ::System::Int32*, ::System::Int32*, ::System::String**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_get_frame_info { static constexpr ::std::uintptr_t rva = 0x1E197440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frame_info"; using Fn = Fn_get_frame_info; };
    static ::System::Boolean get_frame_info(::System::Int32 a1, ::System::Boolean a2, ::System::Reflection::MethodBase** a3, ::System::Int32* a4, ::System::Int32* a5, ::System::String** a6, ::System::Int32* a7, ::System::Int32* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_GET_FRAME_INFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Boolean, ::System::Reflection::MethodBase**, ::System::Int32*, ::System::Int32*, ::System::String**, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_GET_FRAME_INFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetFileLineNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileLineNumber { static constexpr ::std::uintptr_t rva = 0x1E1976E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetFileLineNumber"; using Fn = Fn_GetFileLineNumber; };
    ::System::Int32 GetFileLineNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_GETFILELINENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_GETFILELINENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetFileLineNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetFileName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFileName { static constexpr ::std::uintptr_t rva = 0x1E1976F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetFileName"; using Fn = Fn_GetFileName; };
    ::System::String* GetFileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_GETFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_GETFILENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetFileName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetSecureFileName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSecureFileName { static constexpr ::std::uintptr_t rva = 0x1E197700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecureFileName"; using Fn = Fn_GetSecureFileName; };
    ::System::String* GetSecureFileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_GETSECUREFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_GETSECUREFILENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetILOffset = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetILOffset { static constexpr ::std::uintptr_t rva = 0x1E197800u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetILOffset"; using Fn = Fn_GetILOffset; };
    ::System::Int32 GetILOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_GETILOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_GETILOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetILOffset() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetMethod = ::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethod { static constexpr ::std::uintptr_t rva = 0x1E197810u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod; };
    ::System::Reflection::MethodBase* GetMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBase* CallVirtual_GetMethod() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBase*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetNativeOffset = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetNativeOffset { static constexpr ::std::uintptr_t rva = 0x1E197820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetNativeOffset"; using Fn = Fn_GetNativeOffset; };
    ::System::Int32 GetNativeOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_GETNATIVEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_GETNATIVEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetNativeOffset() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetMethodAddress = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethodAddress { static constexpr ::std::uintptr_t rva = 0x1E197830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodAddress"; using Fn = Fn_GetMethodAddress; };
    ::System::Int64 GetMethodAddress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHODADDRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHODADDRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMethodIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethodIndex { static constexpr ::std::uintptr_t rva = 0x1E197840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodIndex"; using Fn = Fn_GetMethodIndex; };
    ::System::UInt32 GetMethodIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHODINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_GETMETHODINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInternalMethodName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInternalMethodName { static constexpr ::std::uintptr_t rva = 0x1E197850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInternalMethodName"; using Fn = Fn_GetInternalMethodName; };
    ::System::String* GetInternalMethodName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_GETINTERNALMETHODNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_GETINTERNALMETHODNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E197860u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_STACKFRAME_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_STACKFRAME_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackFrame) == 0x48, "StackFrame size mismatch");
static_assert(offsetof(StackFrame, ilOffset) == 0x10, "StackFrame.ilOffset offset mismatch");
static_assert(offsetof(StackFrame, nativeOffset) == 0x14, "StackFrame.nativeOffset offset mismatch");
static_assert(offsetof(StackFrame, methodAddress) == 0x18, "StackFrame.methodAddress offset mismatch");
static_assert(offsetof(StackFrame, methodIndex) == 0x20, "StackFrame.methodIndex offset mismatch");
static_assert(offsetof(StackFrame, methodBase) == 0x28, "StackFrame.methodBase offset mismatch");
static_assert(offsetof(StackFrame, fileName) == 0x30, "StackFrame.fileName offset mismatch");
static_assert(offsetof(StackFrame, lineNumber) == 0x38, "StackFrame.lineNumber offset mismatch");
static_assert(offsetof(StackFrame, columnNumber) == 0x3C, "StackFrame.columnNumber offset mismatch");
static_assert(offsetof(StackFrame, internalMethodName) == 0x40, "StackFrame.internalMethodName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
