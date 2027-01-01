#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53756_METHOD_512874_OFFSET UNITYSDK_OFFSET(0x1635D270)
#define TYPE_53756_METHOD_512875_OFFSET UNITYSDK_OFFSET(0x1635D020)
#define TYPE_53756_METHOD_512876_OFFSET UNITYSDK_OFFSET(0x1635CC20)

namespace offsets {
struct Type_53756_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53756u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512874 = 0x1635D270u;
    static constexpr ::std::uintptr_t kRva_Method_512875 = 0x1635D020u;
    static constexpr ::std::uintptr_t kRva_Method_512876 = 0x1635CC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53756_TypeDefinitionIndex = 53756u;
#pragma pack(push, 1)
class Type_53756 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512874 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512874 { static constexpr ::std::uintptr_t rva = 0x1635D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512874"; using Fn = Fn_Method_512874; };
    ::System::Void Method_512874(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53756_METHOD_512874_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53756_METHOD_512874_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512875 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512875 { static constexpr ::std::uintptr_t rva = 0x1635D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512875"; using Fn = Fn_Method_512875; };
    static ::System::Void Method_512875(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53756_METHOD_512875_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53756_METHOD_512875_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512876 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512876 { static constexpr ::std::uintptr_t rva = 0x1635CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512876"; using Fn = Fn_Method_512876; };
    static ::System::Int32 Method_512876(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53756_METHOD_512876_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53756_METHOD_512876_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53756) == 0x10, "Type_53756 size mismatch");
UNITYSDK_DIAG_POP
