#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52542_METHOD_422107_OFFSET UNITYSDK_OFFSET(0xD544AE0)
#define TYPE_52542_METHOD_422108_OFFSET UNITYSDK_OFFSET(0xD544850)
#define TYPE_52542_METHOD_422109_OFFSET UNITYSDK_OFFSET(0xD544420)

namespace offsets {
struct Type_52542_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52542u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422107 = 0xD544AE0u;
    static constexpr ::std::uintptr_t kRva_Method_422108 = 0xD544850u;
    static constexpr ::std::uintptr_t kRva_Method_422109 = 0xD544420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52542_TypeDefinitionIndex = 52542u;
#pragma pack(push, 1)
class Type_52542 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422107 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422107 { static constexpr ::std::uintptr_t rva = 0xD544AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422107"; using Fn = Fn_Method_422107; };
    ::System::Void Method_422107(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52542_METHOD_422107_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52542_METHOD_422107_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422108 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422108 { static constexpr ::std::uintptr_t rva = 0xD544850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422108"; using Fn = Fn_Method_422108; };
    static ::System::Void Method_422108(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52542_METHOD_422108_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52542_METHOD_422108_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422109 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422109 { static constexpr ::std::uintptr_t rva = 0xD544420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422109"; using Fn = Fn_Method_422109; };
    static ::System::Int32 Method_422109(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52542_METHOD_422109_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52542_METHOD_422109_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52542) == 0x10, "Type_52542 size mismatch");
UNITYSDK_DIAG_POP
