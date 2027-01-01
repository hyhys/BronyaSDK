#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53609_METHOD_512433_OFFSET UNITYSDK_OFFSET(0x16322EB0)
#define TYPE_53609_METHOD_512434_OFFSET UNITYSDK_OFFSET(0x16322C60)
#define TYPE_53609_METHOD_512435_OFFSET UNITYSDK_OFFSET(0x16322860)

namespace offsets {
struct Type_53609_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53609u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512433 = 0x16322EB0u;
    static constexpr ::std::uintptr_t kRva_Method_512434 = 0x16322C60u;
    static constexpr ::std::uintptr_t kRva_Method_512435 = 0x16322860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53609_TypeDefinitionIndex = 53609u;
#pragma pack(push, 1)
class Type_53609 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512433 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512433 { static constexpr ::std::uintptr_t rva = 0x16322EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512433"; using Fn = Fn_Method_512433; };
    ::System::Void Method_512433(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53609_METHOD_512433_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53609_METHOD_512433_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512434 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512434 { static constexpr ::std::uintptr_t rva = 0x16322C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512434"; using Fn = Fn_Method_512434; };
    static ::System::Void Method_512434(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53609_METHOD_512434_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53609_METHOD_512434_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512435 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512435 { static constexpr ::std::uintptr_t rva = 0x16322860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512435"; using Fn = Fn_Method_512435; };
    static ::System::Int32 Method_512435(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53609_METHOD_512435_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53609_METHOD_512435_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53609) == 0x10, "Type_53609 size mismatch");
UNITYSDK_DIAG_POP
