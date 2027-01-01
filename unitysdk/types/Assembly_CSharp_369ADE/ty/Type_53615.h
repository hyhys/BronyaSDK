#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53615_METHOD_512451_OFFSET UNITYSDK_OFFSET(0x163254F0)
#define TYPE_53615_METHOD_512452_OFFSET UNITYSDK_OFFSET(0x163252A0)
#define TYPE_53615_METHOD_512453_OFFSET UNITYSDK_OFFSET(0x16324EA0)

namespace offsets {
struct Type_53615_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53615u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512451 = 0x163254F0u;
    static constexpr ::std::uintptr_t kRva_Method_512452 = 0x163252A0u;
    static constexpr ::std::uintptr_t kRva_Method_512453 = 0x16324EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53615_TypeDefinitionIndex = 53615u;
#pragma pack(push, 1)
class Type_53615 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512451 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512451 { static constexpr ::std::uintptr_t rva = 0x163254F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512451"; using Fn = Fn_Method_512451; };
    ::System::Void Method_512451(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53615_METHOD_512451_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53615_METHOD_512451_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512452 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512452 { static constexpr ::std::uintptr_t rva = 0x163252A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512452"; using Fn = Fn_Method_512452; };
    static ::System::Void Method_512452(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53615_METHOD_512452_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53615_METHOD_512452_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512453 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512453 { static constexpr ::std::uintptr_t rva = 0x16324EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512453"; using Fn = Fn_Method_512453; };
    static ::System::Int32 Method_512453(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53615_METHOD_512453_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53615_METHOD_512453_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53615) == 0x10, "Type_53615 size mismatch");
UNITYSDK_DIAG_POP
