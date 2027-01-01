#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53443_METHOD_511935_OFFSET UNITYSDK_OFFSET(0x1629D1B0)
#define TYPE_53443_METHOD_511936_OFFSET UNITYSDK_OFFSET(0x1629CF60)
#define TYPE_53443_METHOD_511937_OFFSET UNITYSDK_OFFSET(0x1629CB60)

namespace offsets {
struct Type_53443_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53443u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511935 = 0x1629D1B0u;
    static constexpr ::std::uintptr_t kRva_Method_511936 = 0x1629CF60u;
    static constexpr ::std::uintptr_t kRva_Method_511937 = 0x1629CB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53443_TypeDefinitionIndex = 53443u;
#pragma pack(push, 1)
class Type_53443 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511935 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511935 { static constexpr ::std::uintptr_t rva = 0x1629D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511935"; using Fn = Fn_Method_511935; };
    ::System::Void Method_511935(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53443_METHOD_511935_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53443_METHOD_511935_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511936 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511936 { static constexpr ::std::uintptr_t rva = 0x1629CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511936"; using Fn = Fn_Method_511936; };
    static ::System::Void Method_511936(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53443_METHOD_511936_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53443_METHOD_511936_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511937 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511937 { static constexpr ::std::uintptr_t rva = 0x1629CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511937"; using Fn = Fn_Method_511937; };
    static ::System::Int32 Method_511937(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53443_METHOD_511937_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53443_METHOD_511937_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53443) == 0x10, "Type_53443 size mismatch");
UNITYSDK_DIAG_POP
