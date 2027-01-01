#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53583_METHOD_512355_OFFSET UNITYSDK_OFFSET(0x163189B0)
#define TYPE_53583_METHOD_512356_OFFSET UNITYSDK_OFFSET(0x16318780)
#define TYPE_53583_METHOD_512357_OFFSET UNITYSDK_OFFSET(0x16318380)

namespace offsets {
struct Type_53583_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53583u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512355 = 0x163189B0u;
    static constexpr ::std::uintptr_t kRva_Method_512356 = 0x16318780u;
    static constexpr ::std::uintptr_t kRva_Method_512357 = 0x16318380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53583_TypeDefinitionIndex = 53583u;
#pragma pack(push, 1)
class Type_53583 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512355 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512355 { static constexpr ::std::uintptr_t rva = 0x163189B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512355"; using Fn = Fn_Method_512355; };
    ::System::Void Method_512355(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53583_METHOD_512355_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53583_METHOD_512355_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512356 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512356 { static constexpr ::std::uintptr_t rva = 0x16318780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512356"; using Fn = Fn_Method_512356; };
    static ::System::Void Method_512356(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53583_METHOD_512356_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53583_METHOD_512356_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512357 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512357 { static constexpr ::std::uintptr_t rva = 0x16318380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512357"; using Fn = Fn_Method_512357; };
    static ::System::Int32 Method_512357(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53583_METHOD_512357_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53583_METHOD_512357_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53583) == 0x10, "Type_53583 size mismatch");
UNITYSDK_DIAG_POP
