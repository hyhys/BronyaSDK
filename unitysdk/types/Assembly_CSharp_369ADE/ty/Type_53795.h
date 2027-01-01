#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53795_METHOD_513007_OFFSET UNITYSDK_OFFSET(0x163734B0)
#define TYPE_53795_METHOD_513008_OFFSET UNITYSDK_OFFSET(0x16373260)
#define TYPE_53795_METHOD_513009_OFFSET UNITYSDK_OFFSET(0x16372E60)

namespace offsets {
struct Type_53795_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513007 = 0x163734B0u;
    static constexpr ::std::uintptr_t kRva_Method_513008 = 0x16373260u;
    static constexpr ::std::uintptr_t kRva_Method_513009 = 0x16372E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53795_TypeDefinitionIndex = 53795u;
#pragma pack(push, 1)
class Type_53795 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513007 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513007 { static constexpr ::std::uintptr_t rva = 0x163734B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513007"; using Fn = Fn_Method_513007; };
    ::System::Void Method_513007(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53795_METHOD_513007_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53795_METHOD_513007_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513008 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513008 { static constexpr ::std::uintptr_t rva = 0x16373260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513008"; using Fn = Fn_Method_513008; };
    static ::System::Void Method_513008(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53795_METHOD_513008_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53795_METHOD_513008_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513009 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513009 { static constexpr ::std::uintptr_t rva = 0x16372E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513009"; using Fn = Fn_Method_513009; };
    static ::System::Int32 Method_513009(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53795_METHOD_513009_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53795_METHOD_513009_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53795) == 0x10, "Type_53795 size mismatch");
UNITYSDK_DIAG_POP
