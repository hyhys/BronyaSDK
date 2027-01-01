#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53534_METHOD_512208_OFFSET UNITYSDK_OFFSET(0x162C1440)
#define TYPE_53534_METHOD_512209_OFFSET UNITYSDK_OFFSET(0x162C11F0)
#define TYPE_53534_METHOD_512210_OFFSET UNITYSDK_OFFSET(0x162C0DF0)

namespace offsets {
struct Type_53534_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53534u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512208 = 0x162C1440u;
    static constexpr ::std::uintptr_t kRva_Method_512209 = 0x162C11F0u;
    static constexpr ::std::uintptr_t kRva_Method_512210 = 0x162C0DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53534_TypeDefinitionIndex = 53534u;
#pragma pack(push, 1)
class Type_53534 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512208 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512208 { static constexpr ::std::uintptr_t rva = 0x162C1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512208"; using Fn = Fn_Method_512208; };
    ::System::Void Method_512208(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53534_METHOD_512208_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53534_METHOD_512208_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512209 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512209 { static constexpr ::std::uintptr_t rva = 0x162C11F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512209"; using Fn = Fn_Method_512209; };
    static ::System::Void Method_512209(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53534_METHOD_512209_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53534_METHOD_512209_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512210 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512210 { static constexpr ::std::uintptr_t rva = 0x162C0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512210"; using Fn = Fn_Method_512210; };
    static ::System::Int32 Method_512210(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53534_METHOD_512210_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53534_METHOD_512210_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53534) == 0x10, "Type_53534 size mismatch");
UNITYSDK_DIAG_POP
