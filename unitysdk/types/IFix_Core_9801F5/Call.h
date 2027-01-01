#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFIX_CORE_CALL_BEGIN_OFFSET UNITYSDK_OFFSET(0x1D95DA80)
#define IFIX_CORE_CALL_BEGINFORSTACK_OFFSET UNITYSDK_OFFSET(0x1D95E370)
#define IFIX_CORE_CALL_PUSHBOOLEAN_OFFSET UNITYSDK_OFFSET(0x325C4C0)
#define IFIX_CORE_CALL_GETBOOLEAN_OFFSET UNITYSDK_OFFSET(0x325C4F0)
#define IFIX_CORE_CALL_PUSHBYTE_OFFSET UNITYSDK_OFFSET(0x325C4C0)
#define IFIX_CORE_CALL_GETBYTE_OFFSET UNITYSDK_OFFSET(0x325C520)
#define IFIX_CORE_CALL_GETSBYTE_OFFSET UNITYSDK_OFFSET(0x325C520)
#define IFIX_CORE_CALL_PUSHINT16_OFFSET UNITYSDK_OFFSET(0x325C550)
#define IFIX_CORE_CALL_GETINT16_OFFSET UNITYSDK_OFFSET(0x325C580)
#define IFIX_CORE_CALL_PUSHCHAR_OFFSET UNITYSDK_OFFSET(0x325C5B0)
#define IFIX_CORE_CALL_GETCHAR_OFFSET UNITYSDK_OFFSET(0x325C580)
#define IFIX_CORE_CALL_PUSHUINT16_OFFSET UNITYSDK_OFFSET(0x325C5B0)
#define IFIX_CORE_CALL_GETUINT16_OFFSET UNITYSDK_OFFSET(0x325C580)
#define IFIX_CORE_CALL_PUSHINT32_OFFSET UNITYSDK_OFFSET(0x325C5E0)
#define IFIX_CORE_CALL_GETINT32_OFFSET UNITYSDK_OFFSET(0x325C610)
#define IFIX_CORE_CALL_PUSHUINT32_OFFSET UNITYSDK_OFFSET(0x325C5E0)
#define IFIX_CORE_CALL_GETUINT32_OFFSET UNITYSDK_OFFSET(0x325C610)
#define IFIX_CORE_CALL_PUSHINT64_OFFSET UNITYSDK_OFFSET(0x325C640)
#define IFIX_CORE_CALL_GETINT64_OFFSET UNITYSDK_OFFSET(0x325C670)
#define IFIX_CORE_CALL_PUSHUINT64_OFFSET UNITYSDK_OFFSET(0x325C640)
#define IFIX_CORE_CALL_GETUINT64_OFFSET UNITYSDK_OFFSET(0x325C670)
#define IFIX_CORE_CALL_PUSHSINGLE_OFFSET UNITYSDK_OFFSET(0x325C6A0)
#define IFIX_CORE_CALL_GETSINGLE_OFFSET UNITYSDK_OFFSET(0x325C6D0)
#define IFIX_CORE_CALL_PUSHDOUBLE_OFFSET UNITYSDK_OFFSET(0x325C700)
#define IFIX_CORE_CALL_GETDOUBLE_OFFSET UNITYSDK_OFFSET(0x325C730)
#define IFIX_CORE_CALL_PUSHINTPTR_OFFSET UNITYSDK_OFFSET(0x325C640)
#define IFIX_CORE_CALL_GETINTPTR_OFFSET UNITYSDK_OFFSET(0x325C670)
#define IFIX_CORE_CALL_PUSHUINTPTR_OFFSET UNITYSDK_OFFSET(0x325C640)
#define IFIX_CORE_CALL_GETUINTPTR_OFFSET UNITYSDK_OFFSET(0x325C760)
#define IFIX_CORE_CALL_PUSHOBJECT_OFFSET UNITYSDK_OFFSET(0x325C7B0)
#define IFIX_CORE_CALL_PUSHVALUETYPE_OFFSET UNITYSDK_OFFSET(0x325C7C0)
#define IFIX_CORE_CALL_GETOBJECT_OFFSET UNITYSDK_OFFSET(0x325C7D0)
#define IFIX_CORE_CALL_PUSHOBJECTASRESULT_OFFSET UNITYSDK_OFFSET(0x325C870)
#define IFIX_CORE_CALL_PUSHREF_OFFSET UNITYSDK_OFFSET(0x325C8B0)
#define IFIX_CORE_CALL_UPDATEREFERENCE_OFFSET UNITYSDK_OFFSET(0x325C8F0)

namespace IFix::Core {
namespace offsets {
struct Call_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7158u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_argumentBase = 0x0u;
    static constexpr ::std::size_t kField_evaluationStackBase = 0x8u;
    static constexpr ::std::size_t kField_managedStack = 0x10u;
    static constexpr ::std::size_t kField_currentTop = 0x18u;
    static constexpr ::std::size_t kField_topWriteBack = 0x20u;
    static constexpr ::std::uintptr_t kRva_Begin = 0x1D95DA80u;
    static constexpr ::std::uintptr_t kRva_BeginForStack = 0x1D95E370u;
    static constexpr ::std::uintptr_t kRva_PushBoolean = 0x325C4C0u;
    static constexpr ::std::uintptr_t kRva_GetBoolean = 0x325C4F0u;
    static constexpr ::std::uintptr_t kRva_PushByte = 0x325C4C0u;
    static constexpr ::std::uintptr_t kRva_GetByte = 0x325C520u;
    static constexpr ::std::uintptr_t kRva_GetSByte = 0x325C520u;
    static constexpr ::std::uintptr_t kRva_PushInt16 = 0x325C550u;
    static constexpr ::std::uintptr_t kRva_GetInt16 = 0x325C580u;
    static constexpr ::std::uintptr_t kRva_PushChar = 0x325C5B0u;
    static constexpr ::std::uintptr_t kRva_GetChar = 0x325C580u;
    static constexpr ::std::uintptr_t kRva_PushUInt16 = 0x325C5B0u;
    static constexpr ::std::uintptr_t kRva_GetUInt16 = 0x325C580u;
    static constexpr ::std::uintptr_t kRva_PushInt32 = 0x325C5E0u;
    static constexpr ::std::uintptr_t kRva_GetInt32 = 0x325C610u;
    static constexpr ::std::uintptr_t kRva_PushUInt32 = 0x325C5E0u;
    static constexpr ::std::uintptr_t kRva_GetUInt32 = 0x325C610u;
    static constexpr ::std::uintptr_t kRva_PushInt64 = 0x325C640u;
    static constexpr ::std::uintptr_t kRva_GetInt64 = 0x325C670u;
    static constexpr ::std::uintptr_t kRva_PushUInt64 = 0x325C640u;
    static constexpr ::std::uintptr_t kRva_GetUInt64 = 0x325C670u;
    static constexpr ::std::uintptr_t kRva_PushSingle = 0x325C6A0u;
    static constexpr ::std::uintptr_t kRva_GetSingle = 0x325C6D0u;
    static constexpr ::std::uintptr_t kRva_PushDouble = 0x325C700u;
    static constexpr ::std::uintptr_t kRva_GetDouble = 0x325C730u;
    static constexpr ::std::uintptr_t kRva_PushIntPtr = 0x325C640u;
    static constexpr ::std::uintptr_t kRva_GetIntPtr = 0x325C670u;
    static constexpr ::std::uintptr_t kRva_PushUIntPtr = 0x325C640u;
    static constexpr ::std::uintptr_t kRva_GetUIntPtr = 0x325C760u;
    static constexpr ::std::uintptr_t kRva_PushObject = 0x325C7B0u;
    static constexpr ::std::uintptr_t kRva_PushValueType = 0x325C7C0u;
    static constexpr ::std::uintptr_t kRva_GetObject_ = 0x325C7D0u;
    static constexpr ::std::uintptr_t kRva_PushObjectAsResult = 0x325C870u;
    static constexpr ::std::uintptr_t kRva_PushRef = 0x325C8B0u;
    static constexpr ::std::uintptr_t kRva_UpdateReference = 0x325C8F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Call_TypeDefinitionIndex = 7158u;
#pragma pack(push, 1)
struct Call {
    ::IFix::Core::Value* argumentBase; // 0x0
    ::IFix::Core::Value* evaluationStackBase; // 0x8
    ::Il2CppArray<::Il2CppObject*>* managedStack; // 0x10
    ::IFix::Core::Value* currentTop; // 0x18
    ::IFix::Core::Value** topWriteBack; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Begin = ::IFix::Core::Call (*)(const ::MethodInfo*);
    struct Hook_Begin { static constexpr ::std::uintptr_t rva = 0x1D95DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Begin"; using Fn = Fn_Begin; };
    static ::IFix::Core::Call Begin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_BEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFix::Core::Call (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_BEGIN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BeginForStack = ::IFix::Core::Call (*)(::IFix::Core::ThreadStackInfo*, const ::MethodInfo*);
    struct Hook_BeginForStack { static constexpr ::std::uintptr_t rva = 0x1D95E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginForStack"; using Fn = Fn_BeginForStack; };
    static ::IFix::Core::Call BeginForStack(::IFix::Core::ThreadStackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_BEGINFORSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IFix::Core::Call (*)(::IFix::Core::ThreadStackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_BEGINFORSTACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PushBoolean = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PushBoolean { static constexpr ::std::uintptr_t rva = 0x325C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushBoolean"; using Fn = Fn_PushBoolean; };
    ::System::Void PushBoolean(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHBOOLEAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHBOOLEAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBoolean = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBoolean { static constexpr ::std::uintptr_t rva = 0x325C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoolean"; using Fn = Fn_GetBoolean; };
    ::System::Boolean GetBoolean(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETBOOLEAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETBOOLEAN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushByte = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_PushByte { static constexpr ::std::uintptr_t rva = 0x325C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushByte"; using Fn = Fn_PushByte; };
    ::System::Void PushByte(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHBYTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHBYTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetByte = ::System::Byte (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetByte { static constexpr ::std::uintptr_t rva = 0x325C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByte"; using Fn = Fn_GetByte; };
    ::System::Byte GetByte(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSByte = ::System::SByte (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSByte { static constexpr ::std::uintptr_t rva = 0x325C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSByte"; using Fn = Fn_GetSByte; };
    ::System::SByte GetSByte(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETSBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETSBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushInt16 = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_PushInt16 { static constexpr ::std::uintptr_t rva = 0x325C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushInt16"; using Fn = Fn_PushInt16; };
    ::System::Void PushInt16(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHINT16_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHINT16_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInt16 = ::System::Int16 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInt16 { static constexpr ::std::uintptr_t rva = 0x325C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt16"; using Fn = Fn_GetInt16; };
    ::System::Int16 GetInt16(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushChar = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_PushChar { static constexpr ::std::uintptr_t rva = 0x325C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushChar"; using Fn = Fn_PushChar; };
    ::System::Void PushChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHCHAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChar = ::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChar { static constexpr ::std::uintptr_t rva = 0x325C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChar"; using Fn = Fn_GetChar; };
    ::System::Char GetChar(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETCHAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushUInt16 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_PushUInt16 { static constexpr ::std::uintptr_t rva = 0x325C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushUInt16"; using Fn = Fn_PushUInt16; };
    ::System::Void PushUInt16(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHUINT16_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHUINT16_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUInt16 = ::System::UInt16 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUInt16 { static constexpr ::std::uintptr_t rva = 0x325C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUInt16"; using Fn = Fn_GetUInt16; };
    ::System::UInt16 GetUInt16(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETUINT16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETUINT16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushInt32 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PushInt32 { static constexpr ::std::uintptr_t rva = 0x325C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushInt32"; using Fn = Fn_PushInt32; };
    ::System::Void PushInt32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHINT32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHINT32_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInt32 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInt32 { static constexpr ::std::uintptr_t rva = 0x325C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt32"; using Fn = Fn_GetInt32; };
    ::System::Int32 GetInt32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushUInt32 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PushUInt32 { static constexpr ::std::uintptr_t rva = 0x325C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushUInt32"; using Fn = Fn_PushUInt32; };
    ::System::Void PushUInt32(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHUINT32_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHUINT32_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUInt32 = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUInt32 { static constexpr ::std::uintptr_t rva = 0x325C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUInt32"; using Fn = Fn_GetUInt32; };
    ::System::UInt32 GetUInt32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETUINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETUINT32_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushInt64 = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_PushInt64 { static constexpr ::std::uintptr_t rva = 0x325C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushInt64"; using Fn = Fn_PushInt64; };
    ::System::Void PushInt64(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHINT64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInt64 = ::System::Int64 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInt64 { static constexpr ::std::uintptr_t rva = 0x325C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt64"; using Fn = Fn_GetInt64; };
    ::System::Int64 GetInt64(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushUInt64 = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_PushUInt64 { static constexpr ::std::uintptr_t rva = 0x325C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushUInt64"; using Fn = Fn_PushUInt64; };
    ::System::Void PushUInt64(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHUINT64_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHUINT64_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUInt64 = ::System::UInt64 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUInt64 { static constexpr ::std::uintptr_t rva = 0x325C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUInt64"; using Fn = Fn_GetUInt64; };
    ::System::UInt64 GetUInt64(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETUINT64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETUINT64_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushSingle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PushSingle { static constexpr ::std::uintptr_t rva = 0x325C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushSingle"; using Fn = Fn_PushSingle; };
    ::System::Void PushSingle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHSINGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHSINGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSingle = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSingle { static constexpr ::std::uintptr_t rva = 0x325C6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSingle"; using Fn = Fn_GetSingle; };
    ::System::Single GetSingle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETSINGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETSINGLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushDouble = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_PushDouble { static constexpr ::std::uintptr_t rva = 0x325C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushDouble"; using Fn = Fn_PushDouble; };
    ::System::Void PushDouble(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHDOUBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHDOUBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDouble = ::System::Double (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDouble { static constexpr ::std::uintptr_t rva = 0x325C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDouble"; using Fn = Fn_GetDouble; };
    ::System::Double GetDouble(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETDOUBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETDOUBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushIntPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_PushIntPtr { static constexpr ::std::uintptr_t rva = 0x325C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushIntPtr"; using Fn = Fn_PushIntPtr; };
    ::System::Void PushIntPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHINTPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHINTPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIntPtr = ::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIntPtr { static constexpr ::std::uintptr_t rva = 0x325C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIntPtr"; using Fn = Fn_GetIntPtr; };
    ::System::IntPtr GetIntPtr(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETINTPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETINTPTR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushUIntPtr = ::System::Void (*)(void*, ::System::UIntPtr, const ::MethodInfo*);
    struct Hook_PushUIntPtr { static constexpr ::std::uintptr_t rva = 0x325C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushUIntPtr"; using Fn = Fn_PushUIntPtr; };
    ::System::Void PushUIntPtr(::System::UIntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHUINTPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UIntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHUINTPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUIntPtr = ::System::UIntPtr (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUIntPtr { static constexpr ::std::uintptr_t rva = 0x325C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIntPtr"; using Fn = Fn_GetUIntPtr; };
    ::System::UIntPtr GetUIntPtr(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETUINTPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UIntPtr (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETUINTPTR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushObject = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PushObject { static constexpr ::std::uintptr_t rva = 0x325C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushObject"; using Fn = Fn_PushObject; };
    ::System::Void PushObject(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushValueType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PushValueType { static constexpr ::std::uintptr_t rva = 0x325C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushValueType"; using Fn = Fn_PushValueType; };
    ::System::Void PushValueType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHVALUETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHVALUETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetObject_ = ::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetObject_ { static constexpr ::std::uintptr_t rva = 0x325C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetObject"; using Fn = Fn_GetObject_; };
    ::Il2CppObject* GetObject_(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_GETOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_GETOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushObjectAsResult = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, ::IFix::Core::TypeInfo*, const ::MethodInfo*);
    struct Hook_PushObjectAsResult { static constexpr ::std::uintptr_t rva = 0x325C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushObjectAsResult"; using Fn = Fn_PushObjectAsResult; };
    ::System::Void PushObjectAsResult(::Il2CppObject* a1, ::System::Type* a2, ::IFix::Core::TypeInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHOBJECTASRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, ::IFix::Core::TypeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHOBJECTASRESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PushRef = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PushRef { static constexpr ::std::uintptr_t rva = 0x325C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushRef"; using Fn = Fn_PushRef; };
    ::System::Void PushRef(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_PUSHREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_PUSHREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateReference = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::IFix::Core::VirtualMachine*, ::System::Type*, const ::MethodInfo*);
    struct Hook_UpdateReference { static constexpr ::std::uintptr_t rva = 0x325C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateReference"; using Fn = Fn_UpdateReference; };
    ::System::Void UpdateReference(::System::Int32 a1, ::Il2CppObject* a2, ::IFix::Core::VirtualMachine* a3, ::System::Type* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFIX_CORE_CALL_UPDATEREFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, ::IFix::Core::VirtualMachine*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFIX_CORE_CALL_UPDATEREFERENCE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Call) == 0x28, "Call size mismatch");
static_assert(offsetof(Call, argumentBase) == 0x0, "Call.argumentBase offset mismatch");
static_assert(offsetof(Call, evaluationStackBase) == 0x8, "Call.evaluationStackBase offset mismatch");
static_assert(offsetof(Call, managedStack) == 0x10, "Call.managedStack offset mismatch");
static_assert(offsetof(Call, currentTop) == 0x18, "Call.currentTop offset mismatch");
static_assert(offsetof(Call, topWriteBack) == 0x20, "Call.topWriteBack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
