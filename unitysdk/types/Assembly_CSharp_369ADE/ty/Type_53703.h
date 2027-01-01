#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53703_METHOD_512715_OFFSET UNITYSDK_OFFSET(0x16348250)
#define TYPE_53703_METHOD_512716_OFFSET UNITYSDK_OFFSET(0x16348020)
#define TYPE_53703_METHOD_512717_OFFSET UNITYSDK_OFFSET(0x16347C20)

namespace offsets {
struct Type_53703_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53703u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512715 = 0x16348250u;
    static constexpr ::std::uintptr_t kRva_Method_512716 = 0x16348020u;
    static constexpr ::std::uintptr_t kRva_Method_512717 = 0x16347C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53703_TypeDefinitionIndex = 53703u;
#pragma pack(push, 1)
class Type_53703 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512715 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512715 { static constexpr ::std::uintptr_t rva = 0x16348250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512715"; using Fn = Fn_Method_512715; };
    ::System::Void Method_512715(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53703_METHOD_512715_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53703_METHOD_512715_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512716 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512716 { static constexpr ::std::uintptr_t rva = 0x16348020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512716"; using Fn = Fn_Method_512716; };
    static ::System::Void Method_512716(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53703_METHOD_512716_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53703_METHOD_512716_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512717 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512717 { static constexpr ::std::uintptr_t rva = 0x16347C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512717"; using Fn = Fn_Method_512717; };
    static ::System::Int32 Method_512717(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53703_METHOD_512717_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53703_METHOD_512717_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53703) == 0x10, "Type_53703 size mismatch");
UNITYSDK_DIAG_POP
