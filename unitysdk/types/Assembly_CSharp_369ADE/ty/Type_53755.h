#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53755_METHOD_512871_OFFSET UNITYSDK_OFFSET(0x1635CC10)
#define TYPE_53755_METHOD_512872_OFFSET UNITYSDK_OFFSET(0x1635C9C0)
#define TYPE_53755_METHOD_512873_OFFSET UNITYSDK_OFFSET(0x1635C5C0)

namespace offsets {
struct Type_53755_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53755u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512871 = 0x1635CC10u;
    static constexpr ::std::uintptr_t kRva_Method_512872 = 0x1635C9C0u;
    static constexpr ::std::uintptr_t kRva_Method_512873 = 0x1635C5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53755_TypeDefinitionIndex = 53755u;
#pragma pack(push, 1)
class Type_53755 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512871 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512871 { static constexpr ::std::uintptr_t rva = 0x1635CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512871"; using Fn = Fn_Method_512871; };
    ::System::Void Method_512871(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53755_METHOD_512871_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53755_METHOD_512871_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512872 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512872 { static constexpr ::std::uintptr_t rva = 0x1635C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512872"; using Fn = Fn_Method_512872; };
    static ::System::Void Method_512872(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53755_METHOD_512872_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53755_METHOD_512872_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512873 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512873 { static constexpr ::std::uintptr_t rva = 0x1635C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512873"; using Fn = Fn_Method_512873; };
    static ::System::Int32 Method_512873(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53755_METHOD_512873_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53755_METHOD_512873_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53755) == 0x10, "Type_53755 size mismatch");
UNITYSDK_DIAG_POP
