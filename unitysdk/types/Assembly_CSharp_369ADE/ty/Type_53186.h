#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53186_METHOD_511164_OFFSET UNITYSDK_OFFSET(0x162372C0)
#define TYPE_53186_METHOD_511165_OFFSET UNITYSDK_OFFSET(0x16237070)
#define TYPE_53186_METHOD_511166_OFFSET UNITYSDK_OFFSET(0x16236C70)

namespace offsets {
struct Type_53186_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53186u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511164 = 0x162372C0u;
    static constexpr ::std::uintptr_t kRva_Method_511165 = 0x16237070u;
    static constexpr ::std::uintptr_t kRva_Method_511166 = 0x16236C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53186_TypeDefinitionIndex = 53186u;
#pragma pack(push, 1)
class Type_53186 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511164 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511164 { static constexpr ::std::uintptr_t rva = 0x162372C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511164"; using Fn = Fn_Method_511164; };
    ::System::Void Method_511164(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53186_METHOD_511164_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53186_METHOD_511164_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511165 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511165 { static constexpr ::std::uintptr_t rva = 0x16237070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511165"; using Fn = Fn_Method_511165; };
    static ::System::Void Method_511165(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53186_METHOD_511165_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53186_METHOD_511165_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511166 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511166 { static constexpr ::std::uintptr_t rva = 0x16236C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511166"; using Fn = Fn_Method_511166; };
    static ::System::Int32 Method_511166(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53186_METHOD_511166_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53186_METHOD_511166_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53186) == 0x10, "Type_53186 size mismatch");
UNITYSDK_DIAG_POP
