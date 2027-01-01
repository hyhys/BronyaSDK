#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53752_METHOD_512862_OFFSET UNITYSDK_OFFSET(0x1635B8F0)
#define TYPE_53752_METHOD_512863_OFFSET UNITYSDK_OFFSET(0x1635B6A0)
#define TYPE_53752_METHOD_512864_OFFSET UNITYSDK_OFFSET(0x1635B2A0)

namespace offsets {
struct Type_53752_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53752u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512862 = 0x1635B8F0u;
    static constexpr ::std::uintptr_t kRva_Method_512863 = 0x1635B6A0u;
    static constexpr ::std::uintptr_t kRva_Method_512864 = 0x1635B2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53752_TypeDefinitionIndex = 53752u;
#pragma pack(push, 1)
class Type_53752 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512862 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512862 { static constexpr ::std::uintptr_t rva = 0x1635B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512862"; using Fn = Fn_Method_512862; };
    ::System::Void Method_512862(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53752_METHOD_512862_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53752_METHOD_512862_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512863 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512863 { static constexpr ::std::uintptr_t rva = 0x1635B6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512863"; using Fn = Fn_Method_512863; };
    static ::System::Void Method_512863(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53752_METHOD_512863_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53752_METHOD_512863_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512864 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512864 { static constexpr ::std::uintptr_t rva = 0x1635B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512864"; using Fn = Fn_Method_512864; };
    static ::System::Int32 Method_512864(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53752_METHOD_512864_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53752_METHOD_512864_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53752) == 0x10, "Type_53752 size mismatch");
UNITYSDK_DIAG_POP
