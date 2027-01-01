#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53266_METHOD_511404_OFFSET UNITYSDK_OFFSET(0x16256D70)
#define TYPE_53266_METHOD_511405_OFFSET UNITYSDK_OFFSET(0x16256B20)
#define TYPE_53266_METHOD_511406_OFFSET UNITYSDK_OFFSET(0x16256720)

namespace offsets {
struct Type_53266_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53266u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511404 = 0x16256D70u;
    static constexpr ::std::uintptr_t kRva_Method_511405 = 0x16256B20u;
    static constexpr ::std::uintptr_t kRva_Method_511406 = 0x16256720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53266_TypeDefinitionIndex = 53266u;
#pragma pack(push, 1)
class Type_53266 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511404 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511404 { static constexpr ::std::uintptr_t rva = 0x16256D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511404"; using Fn = Fn_Method_511404; };
    ::System::Void Method_511404(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53266_METHOD_511404_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53266_METHOD_511404_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511405 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511405 { static constexpr ::std::uintptr_t rva = 0x16256B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511405"; using Fn = Fn_Method_511405; };
    static ::System::Void Method_511405(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53266_METHOD_511405_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53266_METHOD_511405_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511406 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511406 { static constexpr ::std::uintptr_t rva = 0x16256720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511406"; using Fn = Fn_Method_511406; };
    static ::System::Int32 Method_511406(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53266_METHOD_511406_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53266_METHOD_511406_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53266) == 0x10, "Type_53266 size mismatch");
UNITYSDK_DIAG_POP
