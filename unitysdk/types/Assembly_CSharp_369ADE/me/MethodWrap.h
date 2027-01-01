#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define XLUA_METHODWRAP_CTOR_OFFSET UNITYSDK_OFFSET(0x16680E20)
#define XLUA_METHODWRAP_CALL_OFFSET UNITYSDK_OFFSET(0x16680E90)

namespace XLua {
namespace offsets {
struct MethodWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52345u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_methodName = 0x10u;
    static constexpr ::std::size_t kField_overloads = 0x18u;
    static constexpr ::std::size_t kField_TypeName = 0x20u;
    static constexpr ::std::size_t kField_TriggeredError = 0x28u;
    static constexpr ::std::size_t kField_forceCheck = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16680E20u;
    static constexpr ::std::uintptr_t kRva_Call = 0x16680E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodWrap_TypeDefinitionIndex = 52345u;
#pragma pack(push, 1)
class MethodWrap : public ::Il2CppObject {
public:
    ::System::String* methodName; // 0x10
    ::Il2CppList<::XLua::OverloadMethodWrap*>* overloads; // 0x18
    ::System::String* TypeName; // 0x20
    ::System::Boolean TriggeredError; // 0x28
    ::System::Boolean forceCheck; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::XLua::OverloadMethodWrap*>*, ::System::Boolean, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16680E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::Il2CppList<::XLua::OverloadMethodWrap*>* a2, ::System::Boolean a3, ::System::Type* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::XLua::OverloadMethodWrap*>*, ::System::Boolean, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Call = ::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Call { static constexpr ::std::uintptr_t rva = 0x16680E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Call"; using Fn = Fn_Call; };
    ::System::Int32 Call(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || XLUA_METHODWRAP_CALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + XLUA_METHODWRAP_CALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodWrap) == 0x30, "MethodWrap size mismatch");
static_assert(offsetof(MethodWrap, methodName) == 0x10, "MethodWrap.methodName offset mismatch");
static_assert(offsetof(MethodWrap, overloads) == 0x18, "MethodWrap.overloads offset mismatch");
static_assert(offsetof(MethodWrap, TypeName) == 0x20, "MethodWrap.TypeName offset mismatch");
static_assert(offsetof(MethodWrap, TriggeredError) == 0x28, "MethodWrap.TriggeredError offset mismatch");
static_assert(offsetof(MethodWrap, forceCheck) == 0x29, "MethodWrap.forceCheck offset mismatch");
UNITYSDK_DIAG_POP
} // namespace XLua
