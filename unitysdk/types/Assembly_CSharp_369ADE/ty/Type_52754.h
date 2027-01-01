#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52754_METHOD_504450_OFFSET UNITYSDK_OFFSET(0x1617D380)
#define TYPE_52754_METHOD_504451_OFFSET UNITYSDK_OFFSET(0x1617D130)
#define TYPE_52754_METHOD_504452_OFFSET UNITYSDK_OFFSET(0x1617CD30)

namespace offsets {
struct Type_52754_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52754u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_504450 = 0x1617D380u;
    static constexpr ::std::uintptr_t kRva_Method_504451 = 0x1617D130u;
    static constexpr ::std::uintptr_t kRva_Method_504452 = 0x1617CD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52754_TypeDefinitionIndex = 52754u;
#pragma pack(push, 1)
class Type_52754 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_504450 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_504450 { static constexpr ::std::uintptr_t rva = 0x1617D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504450"; using Fn = Fn_Method_504450; };
    ::System::Void Method_504450(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52754_METHOD_504450_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52754_METHOD_504450_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_504451 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_504451 { static constexpr ::std::uintptr_t rva = 0x1617D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504451"; using Fn = Fn_Method_504451; };
    static ::System::Void Method_504451(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52754_METHOD_504451_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52754_METHOD_504451_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_504452 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_504452 { static constexpr ::std::uintptr_t rva = 0x1617CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504452"; using Fn = Fn_Method_504452; };
    static ::System::Int32 Method_504452(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52754_METHOD_504452_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52754_METHOD_504452_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52754) == 0x10, "Type_52754 size mismatch");
UNITYSDK_DIAG_POP
