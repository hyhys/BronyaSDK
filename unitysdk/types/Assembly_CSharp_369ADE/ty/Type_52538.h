#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52538_METHOD_422095_OFFSET UNITYSDK_OFFSET(0xCCAC650)
#define TYPE_52538_METHOD_422096_OFFSET UNITYSDK_OFFSET(0xCCAC3C0)
#define TYPE_52538_METHOD_422097_OFFSET UNITYSDK_OFFSET(0xCCABF90)

namespace offsets {
struct Type_52538_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52538u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422095 = 0xCCAC650u;
    static constexpr ::std::uintptr_t kRva_Method_422096 = 0xCCAC3C0u;
    static constexpr ::std::uintptr_t kRva_Method_422097 = 0xCCABF90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52538_TypeDefinitionIndex = 52538u;
#pragma pack(push, 1)
class Type_52538 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422095 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422095 { static constexpr ::std::uintptr_t rva = 0xCCAC650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422095"; using Fn = Fn_Method_422095; };
    ::System::Void Method_422095(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52538_METHOD_422095_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52538_METHOD_422095_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422096 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422096 { static constexpr ::std::uintptr_t rva = 0xCCAC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422096"; using Fn = Fn_Method_422096; };
    static ::System::Void Method_422096(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52538_METHOD_422096_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52538_METHOD_422096_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422097 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422097 { static constexpr ::std::uintptr_t rva = 0xCCABF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422097"; using Fn = Fn_Method_422097; };
    static ::System::Int32 Method_422097(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52538_METHOD_422097_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52538_METHOD_422097_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52538) == 0x10, "Type_52538 size mismatch");
UNITYSDK_DIAG_POP
