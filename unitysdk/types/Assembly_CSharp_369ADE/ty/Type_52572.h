#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52572_METHOD_422197_OFFSET UNITYSDK_OFFSET(0xC5B32D0)
#define TYPE_52572_METHOD_422198_OFFSET UNITYSDK_OFFSET(0xC5B3040)
#define TYPE_52572_METHOD_422199_OFFSET UNITYSDK_OFFSET(0xC5B2C10)

namespace offsets {
struct Type_52572_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52572u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422197 = 0xC5B32D0u;
    static constexpr ::std::uintptr_t kRva_Method_422198 = 0xC5B3040u;
    static constexpr ::std::uintptr_t kRva_Method_422199 = 0xC5B2C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52572_TypeDefinitionIndex = 52572u;
#pragma pack(push, 1)
class Type_52572 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422197 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422197 { static constexpr ::std::uintptr_t rva = 0xC5B32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422197"; using Fn = Fn_Method_422197; };
    ::System::Void Method_422197(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52572_METHOD_422197_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52572_METHOD_422197_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422198 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422198 { static constexpr ::std::uintptr_t rva = 0xC5B3040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422198"; using Fn = Fn_Method_422198; };
    static ::System::Void Method_422198(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52572_METHOD_422198_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52572_METHOD_422198_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422199 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422199 { static constexpr ::std::uintptr_t rva = 0xC5B2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422199"; using Fn = Fn_Method_422199; };
    static ::System::Int32 Method_422199(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52572_METHOD_422199_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52572_METHOD_422199_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52572) == 0x10, "Type_52572 size mismatch");
UNITYSDK_DIAG_POP
