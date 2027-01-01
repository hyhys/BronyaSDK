#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53424_METHOD_511878_OFFSET UNITYSDK_OFFSET(0x16295930)
#define TYPE_53424_METHOD_511879_OFFSET UNITYSDK_OFFSET(0x16295700)
#define TYPE_53424_METHOD_511880_OFFSET UNITYSDK_OFFSET(0x16295300)

namespace offsets {
struct Type_53424_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53424u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511878 = 0x16295930u;
    static constexpr ::std::uintptr_t kRva_Method_511879 = 0x16295700u;
    static constexpr ::std::uintptr_t kRva_Method_511880 = 0x16295300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53424_TypeDefinitionIndex = 53424u;
#pragma pack(push, 1)
class Type_53424 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511878 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511878 { static constexpr ::std::uintptr_t rva = 0x16295930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511878"; using Fn = Fn_Method_511878; };
    ::System::Void Method_511878(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53424_METHOD_511878_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53424_METHOD_511878_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511879 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511879 { static constexpr ::std::uintptr_t rva = 0x16295700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511879"; using Fn = Fn_Method_511879; };
    static ::System::Void Method_511879(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53424_METHOD_511879_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53424_METHOD_511879_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511880 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511880 { static constexpr ::std::uintptr_t rva = 0x16295300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511880"; using Fn = Fn_Method_511880; };
    static ::System::Int32 Method_511880(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53424_METHOD_511880_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53424_METHOD_511880_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53424) == 0x10, "Type_53424 size mismatch");
UNITYSDK_DIAG_POP
