#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52539_METHOD_422098_OFFSET UNITYSDK_OFFSET(0xCE72890)
#define TYPE_52539_METHOD_422099_OFFSET UNITYSDK_OFFSET(0xCE72600)
#define TYPE_52539_METHOD_422100_OFFSET UNITYSDK_OFFSET(0xCE721D0)

namespace offsets {
struct Type_52539_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52539u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422098 = 0xCE72890u;
    static constexpr ::std::uintptr_t kRva_Method_422099 = 0xCE72600u;
    static constexpr ::std::uintptr_t kRva_Method_422100 = 0xCE721D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52539_TypeDefinitionIndex = 52539u;
#pragma pack(push, 1)
class Type_52539 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422098 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422098 { static constexpr ::std::uintptr_t rva = 0xCE72890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422098"; using Fn = Fn_Method_422098; };
    ::System::Void Method_422098(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52539_METHOD_422098_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52539_METHOD_422098_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422099 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422099 { static constexpr ::std::uintptr_t rva = 0xCE72600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422099"; using Fn = Fn_Method_422099; };
    static ::System::Void Method_422099(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52539_METHOD_422099_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52539_METHOD_422099_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422100 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422100 { static constexpr ::std::uintptr_t rva = 0xCE721D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422100"; using Fn = Fn_Method_422100; };
    static ::System::Int32 Method_422100(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52539_METHOD_422100_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52539_METHOD_422100_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52539) == 0x10, "Type_52539 size mismatch");
UNITYSDK_DIAG_POP
