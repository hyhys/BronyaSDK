#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53622_METHOD_512472_OFFSET UNITYSDK_OFFSET(0x16328150)
#define TYPE_53622_METHOD_512473_OFFSET UNITYSDK_OFFSET(0x16327F00)
#define TYPE_53622_METHOD_512474_OFFSET UNITYSDK_OFFSET(0x16327B00)

namespace offsets {
struct Type_53622_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53622u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512472 = 0x16328150u;
    static constexpr ::std::uintptr_t kRva_Method_512473 = 0x16327F00u;
    static constexpr ::std::uintptr_t kRva_Method_512474 = 0x16327B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53622_TypeDefinitionIndex = 53622u;
#pragma pack(push, 1)
class Type_53622 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512472 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512472 { static constexpr ::std::uintptr_t rva = 0x16328150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512472"; using Fn = Fn_Method_512472; };
    ::System::Void Method_512472(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53622_METHOD_512472_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53622_METHOD_512472_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512473 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512473 { static constexpr ::std::uintptr_t rva = 0x16327F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512473"; using Fn = Fn_Method_512473; };
    static ::System::Void Method_512473(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53622_METHOD_512473_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53622_METHOD_512473_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512474 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512474 { static constexpr ::std::uintptr_t rva = 0x16327B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512474"; using Fn = Fn_Method_512474; };
    static ::System::Int32 Method_512474(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53622_METHOD_512474_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53622_METHOD_512474_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53622) == 0x10, "Type_53622 size mismatch");
UNITYSDK_DIAG_POP
