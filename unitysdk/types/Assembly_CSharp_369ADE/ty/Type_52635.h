#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52635_METHOD_422386_OFFSET UNITYSDK_OFFSET(0x16ED76A0)
#define TYPE_52635_METHOD_422387_OFFSET UNITYSDK_OFFSET(0x16ED7410)
#define TYPE_52635_METHOD_422388_OFFSET UNITYSDK_OFFSET(0x16ED6FE0)

namespace offsets {
struct Type_52635_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52635u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422386 = 0x16ED76A0u;
    static constexpr ::std::uintptr_t kRva_Method_422387 = 0x16ED7410u;
    static constexpr ::std::uintptr_t kRva_Method_422388 = 0x16ED6FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52635_TypeDefinitionIndex = 52635u;
#pragma pack(push, 1)
class Type_52635 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422386 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422386 { static constexpr ::std::uintptr_t rva = 0x16ED76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422386"; using Fn = Fn_Method_422386; };
    ::System::Void Method_422386(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52635_METHOD_422386_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52635_METHOD_422386_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422387 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422387 { static constexpr ::std::uintptr_t rva = 0x16ED7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422387"; using Fn = Fn_Method_422387; };
    static ::System::Void Method_422387(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52635_METHOD_422387_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52635_METHOD_422387_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422388 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422388 { static constexpr ::std::uintptr_t rva = 0x16ED6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422388"; using Fn = Fn_Method_422388; };
    static ::System::Int32 Method_422388(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52635_METHOD_422388_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52635_METHOD_422388_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52635) == 0x10, "Type_52635 size mismatch");
UNITYSDK_DIAG_POP
