#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/te/TextWriter.h"

#define UNITYENGINE_UNITYLOGWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x215E1E40)
#define UNITYENGINE_UNITYLOGWRITER_WRITESTRINGTOUNITYLOG_OFFSET UNITYSDK_OFFSET(0x215E1D30)
#define UNITYENGINE_UNITYLOGWRITER_WRITESTRINGTOUNITYLOGIMPL_OFFSET UNITYSDK_OFFSET(0x215E1D40)
#define UNITYENGINE_UNITYLOGWRITER_INIT_OFFSET UNITYSDK_OFFSET(0x215E1D50)
#define UNITYENGINE_UNITYLOGWRITER_GET_ENCODING_OFFSET UNITYSDK_OFFSET(0x215E1E70)
#define UNITYENGINE_UNITYLOGWRITER_WRITE_OFFSET UNITYSDK_OFFSET(0x215E1E80)
#define UNITYENGINE_UNITYLOGWRITER_WRITE_OFFSET_2 UNITYSDK_OFFSET(0x215E1EF0)
#define UNITYENGINE_UNITYLOGWRITER_WRITE_OFFSET_3 UNITYSDK_OFFSET(0x215E1F00)

namespace UnityEngine {
namespace offsets {
struct UnityLogWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4217u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E1E40u;
    static constexpr ::std::uintptr_t kRva_WriteStringToUnityLog = 0x215E1D30u;
    static constexpr ::std::uintptr_t kRva_WriteStringToUnityLogImpl = 0x215E1D40u;
    static constexpr ::std::uintptr_t kRva_Init = 0x215E1D50u;
    static constexpr ::std::uintptr_t kRva_get_Encoding = 0x215E1E70u;
    static constexpr int kSlot_get_Encoding = 11;
    static constexpr ::std::uintptr_t kRva_Write = 0x215E1E80u;
    static constexpr int kSlot_Write = 12;
    static constexpr ::std::uintptr_t kRva_Write_2 = 0x215E1EF0u;
    static constexpr int kSlot_Write_2 = 16;
    static constexpr ::std::uintptr_t kRva_Write_3 = 0x215E1F00u;
    static constexpr int kSlot_Write_3 = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityLogWriter_TypeDefinitionIndex = 4217u;
#pragma pack(push, 1)
class UnityLogWriter : public ::System::IO::TextWriter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYLOGWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYLOGWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteStringToUnityLog = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_WriteStringToUnityLog { static constexpr ::std::uintptr_t rva = 0x215E1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStringToUnityLog"; using Fn = Fn_WriteStringToUnityLog; };
    static ::System::Void WriteStringToUnityLog(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYLOGWRITER_WRITESTRINGTOUNITYLOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYLOGWRITER_WRITESTRINGTOUNITYLOG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteStringToUnityLogImpl = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_WriteStringToUnityLogImpl { static constexpr ::std::uintptr_t rva = 0x215E1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStringToUnityLogImpl"; using Fn = Fn_WriteStringToUnityLogImpl; };
    static ::System::Void WriteStringToUnityLogImpl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYLOGWRITER_WRITESTRINGTOUNITYLOGIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYLOGWRITER_WRITESTRINGTOUNITYLOGIMPL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x215E1D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYLOGWRITER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYLOGWRITER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Encoding = ::System::Text::Encoding* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Encoding { static constexpr ::std::uintptr_t rva = 0x215E1E70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Encoding"; using Fn = Fn_get_Encoding; };
    ::System::Text::Encoding* get_Encoding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYLOGWRITER_GET_ENCODING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Text::Encoding* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYLOGWRITER_GET_ENCODING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Text::Encoding* CallVirtual_get_Encoding() {
        return ::unitysdk::invoke_virtual<::System::Text::Encoding*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x215E1E80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYLOGWRITER_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYLOGWRITER_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::Char a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Write_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Write_2 { static constexpr ::std::uintptr_t rva = 0x215E1EF0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_2; };
    ::System::Void Write_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYLOGWRITER_WRITE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYLOGWRITER_WRITE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_Write_3 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Write_3 { static constexpr ::std::uintptr_t rva = 0x215E1F00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write_3; };
    ::System::Void Write_3(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYLOGWRITER_WRITE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYLOGWRITER_WRITE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Write_3(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityLogWriter) == 0x28, "UnityLogWriter size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
