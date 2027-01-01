#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53744_METHOD_512838_OFFSET UNITYSDK_OFFSET(0x16358650)
#define TYPE_53744_METHOD_512839_OFFSET UNITYSDK_OFFSET(0x16358420)
#define TYPE_53744_METHOD_512840_OFFSET UNITYSDK_OFFSET(0x16358020)

namespace offsets {
struct Type_53744_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53744u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512838 = 0x16358650u;
    static constexpr ::std::uintptr_t kRva_Method_512839 = 0x16358420u;
    static constexpr ::std::uintptr_t kRva_Method_512840 = 0x16358020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53744_TypeDefinitionIndex = 53744u;
#pragma pack(push, 1)
class Type_53744 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512838 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512838 { static constexpr ::std::uintptr_t rva = 0x16358650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512838"; using Fn = Fn_Method_512838; };
    ::System::Void Method_512838(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53744_METHOD_512838_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53744_METHOD_512838_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512839 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512839 { static constexpr ::std::uintptr_t rva = 0x16358420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512839"; using Fn = Fn_Method_512839; };
    static ::System::Void Method_512839(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53744_METHOD_512839_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53744_METHOD_512839_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512840 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512840 { static constexpr ::std::uintptr_t rva = 0x16358020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512840"; using Fn = Fn_Method_512840; };
    static ::System::Int32 Method_512840(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53744_METHOD_512840_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53744_METHOD_512840_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53744) == 0x10, "Type_53744 size mismatch");
UNITYSDK_DIAG_POP
