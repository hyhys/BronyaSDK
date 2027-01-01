#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIAUDIOWRITESTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x17E4C450)
#define CRIWARE_CRIAUDIOWRITESTREAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17E4C460)
#define CRIWARE_CRIAUDIOWRITESTREAM_GET_CALLBACKFUNCTION_OFFSET UNITYSDK_OFFSET(0x17E4C410)
#define CRIWARE_CRIAUDIOWRITESTREAM_SET_CALLBACKFUNCTION_OFFSET UNITYSDK_OFFSET(0x17E4C420)
#define CRIWARE_CRIAUDIOWRITESTREAM_GET_CALLBACKPOINTER_OFFSET UNITYSDK_OFFSET(0x17E4C430)
#define CRIWARE_CRIAUDIOWRITESTREAM_SET_CALLBACKPOINTER_OFFSET UNITYSDK_OFFSET(0x17E4C440)

namespace CriWare {
namespace offsets {
struct CriAudioWriteStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41724u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_internalDelegate = 0x10u;
    static constexpr ::std::size_t kField__callbackPointer_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__callbackFunction_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E4C450u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17E4C460u;
    static constexpr ::std::uintptr_t kRva_get_callbackFunction = 0x17E4C410u;
    static constexpr ::std::uintptr_t kRva_set_callbackFunction = 0x17E4C420u;
    static constexpr ::std::uintptr_t kRva_get_callbackPointer = 0x17E4C430u;
    static constexpr ::std::uintptr_t kRva_set_callbackPointer = 0x17E4C440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAudioWriteStream_TypeDefinitionIndex = 41724u;
#pragma pack(push, 1)
class CriAudioWriteStream : public ::Il2CppObject {
public:
    using InternalDelegate = ::CriWare::CriAudioWriteStream__InternalDelegate;
    using Delegate = ::CriWare::CriAudioWriteStream__Delegate;
    using u_u_c_u_DisplayClass12_0 = ::CriWare::CriAudioWriteStream__u_u_c_u_DisplayClass12_0;
    ::CriWare::CriAudioWriteStream__InternalDelegate* internalDelegate; // 0x10
    ::System::IntPtr _callbackPointer_k_u_BackingField; // 0x18
    ::System::IntPtr _callbackFunction_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E4C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOWRITESTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOWRITESTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CriWare::CriAudioWriteStream__Delegate*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17E4C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CriWare::CriAudioWriteStream__Delegate* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOWRITESTREAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAudioWriteStream__Delegate*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOWRITESTREAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_callbackFunction = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_callbackFunction { static constexpr ::std::uintptr_t rva = 0x17E4C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_callbackFunction"; using Fn = Fn_get_callbackFunction; };
    ::System::IntPtr get_callbackFunction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOWRITESTREAM_GET_CALLBACKFUNCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOWRITESTREAM_GET_CALLBACKFUNCTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_callbackFunction = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_callbackFunction { static constexpr ::std::uintptr_t rva = 0x17E4C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_callbackFunction"; using Fn = Fn_set_callbackFunction; };
    ::System::Void set_callbackFunction(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOWRITESTREAM_SET_CALLBACKFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOWRITESTREAM_SET_CALLBACKFUNCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_callbackPointer = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_callbackPointer { static constexpr ::std::uintptr_t rva = 0x17E4C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_callbackPointer"; using Fn = Fn_get_callbackPointer; };
    ::System::IntPtr get_callbackPointer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOWRITESTREAM_GET_CALLBACKPOINTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOWRITESTREAM_GET_CALLBACKPOINTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_callbackPointer = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_callbackPointer { static constexpr ::std::uintptr_t rva = 0x17E4C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_callbackPointer"; using Fn = Fn_set_callbackPointer; };
    ::System::Void set_callbackPointer(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOWRITESTREAM_SET_CALLBACKPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOWRITESTREAM_SET_CALLBACKPOINTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAudioWriteStream) == 0x28, "CriAudioWriteStream size mismatch");
static_assert(offsetof(CriAudioWriteStream, internalDelegate) == 0x10, "CriAudioWriteStream.internalDelegate offset mismatch");
static_assert(offsetof(CriAudioWriteStream, _callbackPointer_k_u_BackingField) == 0x18, "CriAudioWriteStream._callbackPointer_k_u_BackingField offset mismatch");
static_assert(offsetof(CriAudioWriteStream, _callbackFunction_k_u_BackingField) == 0x20, "CriAudioWriteStream._callbackFunction_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
