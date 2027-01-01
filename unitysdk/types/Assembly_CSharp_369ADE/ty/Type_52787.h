#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52787_METHOD_509919_OFFSET UNITYSDK_OFFSET(0x16189860)
#define TYPE_52787_METHOD_509920_OFFSET UNITYSDK_OFFSET(0x16189610)
#define TYPE_52787_METHOD_509921_OFFSET UNITYSDK_OFFSET(0x16189210)

namespace offsets {
struct Type_52787_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52787u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509919 = 0x16189860u;
    static constexpr ::std::uintptr_t kRva_Method_509920 = 0x16189610u;
    static constexpr ::std::uintptr_t kRva_Method_509921 = 0x16189210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52787_TypeDefinitionIndex = 52787u;
#pragma pack(push, 1)
class Type_52787 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509919 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509919 { static constexpr ::std::uintptr_t rva = 0x16189860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509919"; using Fn = Fn_Method_509919; };
    ::System::Void Method_509919(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52787_METHOD_509919_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52787_METHOD_509919_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509920 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509920 { static constexpr ::std::uintptr_t rva = 0x16189610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509920"; using Fn = Fn_Method_509920; };
    static ::System::Void Method_509920(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52787_METHOD_509920_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52787_METHOD_509920_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509921 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509921 { static constexpr ::std::uintptr_t rva = 0x16189210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509921"; using Fn = Fn_Method_509921; };
    static ::System::Int32 Method_509921(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52787_METHOD_509921_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52787_METHOD_509921_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52787) == 0x10, "Type_52787 size mismatch");
UNITYSDK_DIAG_POP
