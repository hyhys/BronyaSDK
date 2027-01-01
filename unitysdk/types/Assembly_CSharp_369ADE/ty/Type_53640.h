#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53640_METHOD_512526_OFFSET UNITYSDK_OFFSET(0x1632F350)
#define TYPE_53640_METHOD_512527_OFFSET UNITYSDK_OFFSET(0x1632F120)
#define TYPE_53640_METHOD_512528_OFFSET UNITYSDK_OFFSET(0x1632ED20)

namespace offsets {
struct Type_53640_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53640u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512526 = 0x1632F350u;
    static constexpr ::std::uintptr_t kRva_Method_512527 = 0x1632F120u;
    static constexpr ::std::uintptr_t kRva_Method_512528 = 0x1632ED20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53640_TypeDefinitionIndex = 53640u;
#pragma pack(push, 1)
class Type_53640 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512526 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512526 { static constexpr ::std::uintptr_t rva = 0x1632F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512526"; using Fn = Fn_Method_512526; };
    ::System::Void Method_512526(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53640_METHOD_512526_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53640_METHOD_512526_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512527 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512527 { static constexpr ::std::uintptr_t rva = 0x1632F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512527"; using Fn = Fn_Method_512527; };
    static ::System::Void Method_512527(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53640_METHOD_512527_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53640_METHOD_512527_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512528 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512528 { static constexpr ::std::uintptr_t rva = 0x1632ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512528"; using Fn = Fn_Method_512528; };
    static ::System::Int32 Method_512528(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53640_METHOD_512528_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53640_METHOD_512528_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53640) == 0x10, "Type_53640 size mismatch");
UNITYSDK_DIAG_POP
