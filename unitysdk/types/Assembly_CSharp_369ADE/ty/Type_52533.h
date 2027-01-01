#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52533_METHOD_422080_OFFSET UNITYSDK_OFFSET(0xBEC4AE0)
#define TYPE_52533_METHOD_422081_OFFSET UNITYSDK_OFFSET(0xBEC4850)
#define TYPE_52533_METHOD_422082_OFFSET UNITYSDK_OFFSET(0xBEC4420)

namespace offsets {
struct Type_52533_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52533u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422080 = 0xBEC4AE0u;
    static constexpr ::std::uintptr_t kRva_Method_422081 = 0xBEC4850u;
    static constexpr ::std::uintptr_t kRva_Method_422082 = 0xBEC4420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52533_TypeDefinitionIndex = 52533u;
#pragma pack(push, 1)
class Type_52533 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422080 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422080 { static constexpr ::std::uintptr_t rva = 0xBEC4AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422080"; using Fn = Fn_Method_422080; };
    ::System::Void Method_422080(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52533_METHOD_422080_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52533_METHOD_422080_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422081 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422081 { static constexpr ::std::uintptr_t rva = 0xBEC4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422081"; using Fn = Fn_Method_422081; };
    static ::System::Void Method_422081(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52533_METHOD_422081_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52533_METHOD_422081_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422082 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422082 { static constexpr ::std::uintptr_t rva = 0xBEC4420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422082"; using Fn = Fn_Method_422082; };
    static ::System::Int32 Method_422082(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52533_METHOD_422082_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52533_METHOD_422082_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52533) == 0x10, "Type_52533 size mismatch");
UNITYSDK_DIAG_POP
