#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIAUDIOREADSTREAM_CTOR_OFFSET UNITYSDK_OFFSET(0x17E4BF10)
#define CRIWARE_CRIAUDIOREADSTREAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x17E4BF20)
#define CRIWARE_CRIAUDIOREADSTREAM_GET_CALLBACKFUNCTION_OFFSET UNITYSDK_OFFSET(0x17E4BED0)
#define CRIWARE_CRIAUDIOREADSTREAM_SET_CALLBACKFUNCTION_OFFSET UNITYSDK_OFFSET(0x17E4BEE0)
#define CRIWARE_CRIAUDIOREADSTREAM_GET_CALLBACKPOINTER_OFFSET UNITYSDK_OFFSET(0x17E4BEF0)
#define CRIWARE_CRIAUDIOREADSTREAM_SET_CALLBACKPOINTER_OFFSET UNITYSDK_OFFSET(0x17E4BF00)

namespace CriWare {
namespace offsets {
struct CriAudioReadStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41720u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_internalDelegate = 0x10u;
    static constexpr ::std::size_t kField__callbackPointer_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__callbackFunction_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E4BF10u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x17E4BF20u;
    static constexpr ::std::uintptr_t kRva_get_callbackFunction = 0x17E4BED0u;
    static constexpr ::std::uintptr_t kRva_set_callbackFunction = 0x17E4BEE0u;
    static constexpr ::std::uintptr_t kRva_get_callbackPointer = 0x17E4BEF0u;
    static constexpr ::std::uintptr_t kRva_set_callbackPointer = 0x17E4BF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAudioReadStream_TypeDefinitionIndex = 41720u;
#pragma pack(push, 1)
class CriAudioReadStream : public ::Il2CppObject {
public:
    using InternalDelegate = ::CriWare::CriAudioReadStream__InternalDelegate;
    using Delegate = ::CriWare::CriAudioReadStream__Delegate;
    using u_u_c_u_DisplayClass12_0 = ::CriWare::CriAudioReadStream__u_u_c_u_DisplayClass12_0;
    ::CriWare::CriAudioReadStream__InternalDelegate* internalDelegate; // 0x10
    ::System::IntPtr _callbackPointer_k_u_BackingField; // 0x18
    ::System::IntPtr _callbackFunction_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E4BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOREADSTREAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOREADSTREAM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::CriWare::CriAudioReadStream__Delegate*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x17E4BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::CriWare::CriAudioReadStream__Delegate* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOREADSTREAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriAudioReadStream__Delegate*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOREADSTREAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_callbackFunction = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_callbackFunction { static constexpr ::std::uintptr_t rva = 0x17E4BED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_callbackFunction"; using Fn = Fn_get_callbackFunction; };
    ::System::IntPtr get_callbackFunction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOREADSTREAM_GET_CALLBACKFUNCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOREADSTREAM_GET_CALLBACKFUNCTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_callbackFunction = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_callbackFunction { static constexpr ::std::uintptr_t rva = 0x17E4BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_callbackFunction"; using Fn = Fn_set_callbackFunction; };
    ::System::Void set_callbackFunction(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOREADSTREAM_SET_CALLBACKFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOREADSTREAM_SET_CALLBACKFUNCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_callbackPointer = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_callbackPointer { static constexpr ::std::uintptr_t rva = 0x17E4BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_callbackPointer"; using Fn = Fn_get_callbackPointer; };
    ::System::IntPtr get_callbackPointer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOREADSTREAM_GET_CALLBACKPOINTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOREADSTREAM_GET_CALLBACKPOINTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_callbackPointer = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_callbackPointer { static constexpr ::std::uintptr_t rva = 0x17E4BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_callbackPointer"; using Fn = Fn_set_callbackPointer; };
    ::System::Void set_callbackPointer(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIAUDIOREADSTREAM_SET_CALLBACKPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIAUDIOREADSTREAM_SET_CALLBACKPOINTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAudioReadStream) == 0x28, "CriAudioReadStream size mismatch");
static_assert(offsetof(CriAudioReadStream, internalDelegate) == 0x10, "CriAudioReadStream.internalDelegate offset mismatch");
static_assert(offsetof(CriAudioReadStream, _callbackPointer_k_u_BackingField) == 0x18, "CriAudioReadStream._callbackPointer_k_u_BackingField offset mismatch");
static_assert(offsetof(CriAudioReadStream, _callbackFunction_k_u_BackingField) == 0x20, "CriAudioReadStream._callbackFunction_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
