#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53178_METHOD_511140_OFFSET UNITYSDK_OFFSET(0x16233FE0)
#define TYPE_53178_METHOD_511141_OFFSET UNITYSDK_OFFSET(0x16233D90)
#define TYPE_53178_METHOD_511142_OFFSET UNITYSDK_OFFSET(0x16233990)

namespace offsets {
struct Type_53178_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53178u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511140 = 0x16233FE0u;
    static constexpr ::std::uintptr_t kRva_Method_511141 = 0x16233D90u;
    static constexpr ::std::uintptr_t kRva_Method_511142 = 0x16233990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53178_TypeDefinitionIndex = 53178u;
#pragma pack(push, 1)
class Type_53178 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511140 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511140 { static constexpr ::std::uintptr_t rva = 0x16233FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511140"; using Fn = Fn_Method_511140; };
    ::System::Void Method_511140(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53178_METHOD_511140_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53178_METHOD_511140_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511141 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511141 { static constexpr ::std::uintptr_t rva = 0x16233D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511141"; using Fn = Fn_Method_511141; };
    static ::System::Void Method_511141(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53178_METHOD_511141_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53178_METHOD_511141_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511142 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511142 { static constexpr ::std::uintptr_t rva = 0x16233990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511142"; using Fn = Fn_Method_511142; };
    static ::System::Int32 Method_511142(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53178_METHOD_511142_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53178_METHOD_511142_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53178) == 0x10, "Type_53178 size mismatch");
UNITYSDK_DIAG_POP
