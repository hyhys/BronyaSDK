#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52757_METHOD_504459_OFFSET UNITYSDK_OFFSET(0x1617E6A0)
#define TYPE_52757_METHOD_504460_OFFSET UNITYSDK_OFFSET(0x1617E450)
#define TYPE_52757_METHOD_504461_OFFSET UNITYSDK_OFFSET(0x1617E050)

namespace offsets {
struct Type_52757_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52757u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_504459 = 0x1617E6A0u;
    static constexpr ::std::uintptr_t kRva_Method_504460 = 0x1617E450u;
    static constexpr ::std::uintptr_t kRva_Method_504461 = 0x1617E050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52757_TypeDefinitionIndex = 52757u;
#pragma pack(push, 1)
class Type_52757 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_504459 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_504459 { static constexpr ::std::uintptr_t rva = 0x1617E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504459"; using Fn = Fn_Method_504459; };
    ::System::Void Method_504459(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52757_METHOD_504459_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52757_METHOD_504459_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_504460 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_504460 { static constexpr ::std::uintptr_t rva = 0x1617E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504460"; using Fn = Fn_Method_504460; };
    static ::System::Void Method_504460(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52757_METHOD_504460_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52757_METHOD_504460_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_504461 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_504461 { static constexpr ::std::uintptr_t rva = 0x1617E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_504461"; using Fn = Fn_Method_504461; };
    static ::System::Int32 Method_504461(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52757_METHOD_504461_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52757_METHOD_504461_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52757) == 0x10, "Type_52757 size mismatch");
UNITYSDK_DIAG_POP
