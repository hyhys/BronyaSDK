#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53862_METHOD_513208_OFFSET UNITYSDK_OFFSET(0x1638D470)
#define TYPE_53862_METHOD_513209_OFFSET UNITYSDK_OFFSET(0x1638D240)
#define TYPE_53862_METHOD_513210_OFFSET UNITYSDK_OFFSET(0x1638CE40)

namespace offsets {
struct Type_53862_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53862u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513208 = 0x1638D470u;
    static constexpr ::std::uintptr_t kRva_Method_513209 = 0x1638D240u;
    static constexpr ::std::uintptr_t kRva_Method_513210 = 0x1638CE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53862_TypeDefinitionIndex = 53862u;
#pragma pack(push, 1)
class Type_53862 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513208 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513208 { static constexpr ::std::uintptr_t rva = 0x1638D470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513208"; using Fn = Fn_Method_513208; };
    ::System::Void Method_513208(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53862_METHOD_513208_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53862_METHOD_513208_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513209 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513209 { static constexpr ::std::uintptr_t rva = 0x1638D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513209"; using Fn = Fn_Method_513209; };
    static ::System::Void Method_513209(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53862_METHOD_513209_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53862_METHOD_513209_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513210 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513210 { static constexpr ::std::uintptr_t rva = 0x1638CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513210"; using Fn = Fn_Method_513210; };
    static ::System::Int32 Method_513210(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53862_METHOD_513210_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53862_METHOD_513210_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53862) == 0x10, "Type_53862 size mismatch");
UNITYSDK_DIAG_POP
