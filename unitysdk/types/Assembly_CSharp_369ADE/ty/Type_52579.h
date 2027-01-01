#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52579_METHOD_422218_OFFSET UNITYSDK_OFFSET(0xCE3FF00)
#define TYPE_52579_METHOD_422219_OFFSET UNITYSDK_OFFSET(0xCE3FC70)
#define TYPE_52579_METHOD_422220_OFFSET UNITYSDK_OFFSET(0xCE3F840)

namespace offsets {
struct Type_52579_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52579u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422218 = 0xCE3FF00u;
    static constexpr ::std::uintptr_t kRva_Method_422219 = 0xCE3FC70u;
    static constexpr ::std::uintptr_t kRva_Method_422220 = 0xCE3F840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52579_TypeDefinitionIndex = 52579u;
#pragma pack(push, 1)
class Type_52579 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422218 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422218 { static constexpr ::std::uintptr_t rva = 0xCE3FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422218"; using Fn = Fn_Method_422218; };
    ::System::Void Method_422218(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52579_METHOD_422218_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52579_METHOD_422218_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422219 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422219 { static constexpr ::std::uintptr_t rva = 0xCE3FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422219"; using Fn = Fn_Method_422219; };
    static ::System::Void Method_422219(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52579_METHOD_422219_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52579_METHOD_422219_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422220 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422220 { static constexpr ::std::uintptr_t rva = 0xCE3F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422220"; using Fn = Fn_Method_422220; };
    static ::System::Int32 Method_422220(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52579_METHOD_422220_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52579_METHOD_422220_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52579) == 0x10, "Type_52579 size mismatch");
UNITYSDK_DIAG_POP
