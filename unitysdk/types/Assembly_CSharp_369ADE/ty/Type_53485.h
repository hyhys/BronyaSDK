#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53485_METHOD_512061_OFFSET UNITYSDK_OFFSET(0x162ADCD0)
#define TYPE_53485_METHOD_512062_OFFSET UNITYSDK_OFFSET(0x162ADA80)
#define TYPE_53485_METHOD_512063_OFFSET UNITYSDK_OFFSET(0x162AD680)

namespace offsets {
struct Type_53485_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53485u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512061 = 0x162ADCD0u;
    static constexpr ::std::uintptr_t kRva_Method_512062 = 0x162ADA80u;
    static constexpr ::std::uintptr_t kRva_Method_512063 = 0x162AD680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53485_TypeDefinitionIndex = 53485u;
#pragma pack(push, 1)
class Type_53485 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512061 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512061 { static constexpr ::std::uintptr_t rva = 0x162ADCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512061"; using Fn = Fn_Method_512061; };
    ::System::Void Method_512061(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53485_METHOD_512061_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53485_METHOD_512061_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512062 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512062 { static constexpr ::std::uintptr_t rva = 0x162ADA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512062"; using Fn = Fn_Method_512062; };
    static ::System::Void Method_512062(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53485_METHOD_512062_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53485_METHOD_512062_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512063 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512063 { static constexpr ::std::uintptr_t rva = 0x162AD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512063"; using Fn = Fn_Method_512063; };
    static ::System::Int32 Method_512063(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53485_METHOD_512063_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53485_METHOD_512063_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53485) == 0x10, "Type_53485 size mismatch");
UNITYSDK_DIAG_POP
