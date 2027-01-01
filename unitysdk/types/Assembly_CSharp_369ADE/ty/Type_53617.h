#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53617_METHOD_512457_OFFSET UNITYSDK_OFFSET(0x16326170)
#define TYPE_53617_METHOD_512458_OFFSET UNITYSDK_OFFSET(0x16325F40)
#define TYPE_53617_METHOD_512459_OFFSET UNITYSDK_OFFSET(0x16325B40)

namespace offsets {
struct Type_53617_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53617u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512457 = 0x16326170u;
    static constexpr ::std::uintptr_t kRva_Method_512458 = 0x16325F40u;
    static constexpr ::std::uintptr_t kRva_Method_512459 = 0x16325B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53617_TypeDefinitionIndex = 53617u;
#pragma pack(push, 1)
class Type_53617 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512457 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512457 { static constexpr ::std::uintptr_t rva = 0x16326170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512457"; using Fn = Fn_Method_512457; };
    ::System::Void Method_512457(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53617_METHOD_512457_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53617_METHOD_512457_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512458 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512458 { static constexpr ::std::uintptr_t rva = 0x16325F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512458"; using Fn = Fn_Method_512458; };
    static ::System::Void Method_512458(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53617_METHOD_512458_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53617_METHOD_512458_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512459 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512459 { static constexpr ::std::uintptr_t rva = 0x16325B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512459"; using Fn = Fn_Method_512459; };
    static ::System::Int32 Method_512459(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53617_METHOD_512459_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53617_METHOD_512459_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53617) == 0x10, "Type_53617 size mismatch");
UNITYSDK_DIAG_POP
