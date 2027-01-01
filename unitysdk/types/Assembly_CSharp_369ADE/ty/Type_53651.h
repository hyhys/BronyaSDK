#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53651_METHOD_512559_OFFSET UNITYSDK_OFFSET(0x16333910)
#define TYPE_53651_METHOD_512560_OFFSET UNITYSDK_OFFSET(0x163336C0)
#define TYPE_53651_METHOD_512561_OFFSET UNITYSDK_OFFSET(0x163332C0)

namespace offsets {
struct Type_53651_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53651u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512559 = 0x16333910u;
    static constexpr ::std::uintptr_t kRva_Method_512560 = 0x163336C0u;
    static constexpr ::std::uintptr_t kRva_Method_512561 = 0x163332C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53651_TypeDefinitionIndex = 53651u;
#pragma pack(push, 1)
class Type_53651 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512559 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512559 { static constexpr ::std::uintptr_t rva = 0x16333910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512559"; using Fn = Fn_Method_512559; };
    ::System::Void Method_512559(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53651_METHOD_512559_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53651_METHOD_512559_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512560 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512560 { static constexpr ::std::uintptr_t rva = 0x163336C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512560"; using Fn = Fn_Method_512560; };
    static ::System::Void Method_512560(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53651_METHOD_512560_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53651_METHOD_512560_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512561 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512561 { static constexpr ::std::uintptr_t rva = 0x163332C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512561"; using Fn = Fn_Method_512561; };
    static ::System::Int32 Method_512561(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53651_METHOD_512561_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53651_METHOD_512561_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53651) == 0x10, "Type_53651 size mismatch");
UNITYSDK_DIAG_POP
