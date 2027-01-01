#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53027_METHOD_510684_OFFSET UNITYSDK_OFFSET(0x161F78E0)
#define TYPE_53027_METHOD_510685_OFFSET UNITYSDK_OFFSET(0x161F76B0)
#define TYPE_53027_METHOD_510686_OFFSET UNITYSDK_OFFSET(0x161F72B0)

namespace offsets {
struct Type_53027_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53027u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510684 = 0x161F78E0u;
    static constexpr ::std::uintptr_t kRva_Method_510685 = 0x161F76B0u;
    static constexpr ::std::uintptr_t kRva_Method_510686 = 0x161F72B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53027_TypeDefinitionIndex = 53027u;
#pragma pack(push, 1)
class Type_53027 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510684 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510684 { static constexpr ::std::uintptr_t rva = 0x161F78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510684"; using Fn = Fn_Method_510684; };
    ::System::Void Method_510684(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53027_METHOD_510684_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53027_METHOD_510684_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510685 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510685 { static constexpr ::std::uintptr_t rva = 0x161F76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510685"; using Fn = Fn_Method_510685; };
    static ::System::Void Method_510685(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53027_METHOD_510685_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53027_METHOD_510685_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510686 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510686 { static constexpr ::std::uintptr_t rva = 0x161F72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510686"; using Fn = Fn_Method_510686; };
    static ::System::Int32 Method_510686(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53027_METHOD_510686_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53027_METHOD_510686_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53027) == 0x10, "Type_53027 size mismatch");
UNITYSDK_DIAG_POP
