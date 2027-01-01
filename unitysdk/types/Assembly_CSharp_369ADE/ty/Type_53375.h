#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53375_METHOD_511731_OFFSET UNITYSDK_OFFSET(0x16282170)
#define TYPE_53375_METHOD_511732_OFFSET UNITYSDK_OFFSET(0x16281F20)
#define TYPE_53375_METHOD_511733_OFFSET UNITYSDK_OFFSET(0x16281B20)

namespace offsets {
struct Type_53375_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53375u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511731 = 0x16282170u;
    static constexpr ::std::uintptr_t kRva_Method_511732 = 0x16281F20u;
    static constexpr ::std::uintptr_t kRva_Method_511733 = 0x16281B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53375_TypeDefinitionIndex = 53375u;
#pragma pack(push, 1)
class Type_53375 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511731 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511731 { static constexpr ::std::uintptr_t rva = 0x16282170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511731"; using Fn = Fn_Method_511731; };
    ::System::Void Method_511731(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53375_METHOD_511731_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53375_METHOD_511731_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511732 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511732 { static constexpr ::std::uintptr_t rva = 0x16281F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511732"; using Fn = Fn_Method_511732; };
    static ::System::Void Method_511732(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53375_METHOD_511732_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53375_METHOD_511732_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511733 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511733 { static constexpr ::std::uintptr_t rva = 0x16281B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511733"; using Fn = Fn_Method_511733; };
    static ::System::Int32 Method_511733(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53375_METHOD_511733_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53375_METHOD_511733_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53375) == 0x10, "Type_53375 size mismatch");
UNITYSDK_DIAG_POP
