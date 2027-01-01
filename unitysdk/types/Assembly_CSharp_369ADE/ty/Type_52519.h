#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52519_METHOD_422038_OFFSET UNITYSDK_OFFSET(0x17559680)
#define TYPE_52519_METHOD_422039_OFFSET UNITYSDK_OFFSET(0x175593F0)
#define TYPE_52519_METHOD_422040_OFFSET UNITYSDK_OFFSET(0x17558FC0)

namespace offsets {
struct Type_52519_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52519u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422038 = 0x17559680u;
    static constexpr ::std::uintptr_t kRva_Method_422039 = 0x175593F0u;
    static constexpr ::std::uintptr_t kRva_Method_422040 = 0x17558FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52519_TypeDefinitionIndex = 52519u;
#pragma pack(push, 1)
class Type_52519 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422038 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422038 { static constexpr ::std::uintptr_t rva = 0x17559680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422038"; using Fn = Fn_Method_422038; };
    ::System::Void Method_422038(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52519_METHOD_422038_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52519_METHOD_422038_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422039 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422039 { static constexpr ::std::uintptr_t rva = 0x175593F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422039"; using Fn = Fn_Method_422039; };
    static ::System::Void Method_422039(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52519_METHOD_422039_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52519_METHOD_422039_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422040 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422040 { static constexpr ::std::uintptr_t rva = 0x17558FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422040"; using Fn = Fn_Method_422040; };
    static ::System::Int32 Method_422040(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52519_METHOD_422040_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52519_METHOD_422040_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52519) == 0x10, "Type_52519 size mismatch");
UNITYSDK_DIAG_POP
