#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53192_METHOD_511182_OFFSET UNITYSDK_OFFSET(0x162398E0)
#define TYPE_53192_METHOD_511183_OFFSET UNITYSDK_OFFSET(0x16239690)
#define TYPE_53192_METHOD_511184_OFFSET UNITYSDK_OFFSET(0x16239290)

namespace offsets {
struct Type_53192_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53192u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511182 = 0x162398E0u;
    static constexpr ::std::uintptr_t kRva_Method_511183 = 0x16239690u;
    static constexpr ::std::uintptr_t kRva_Method_511184 = 0x16239290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53192_TypeDefinitionIndex = 53192u;
#pragma pack(push, 1)
class Type_53192 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511182 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511182 { static constexpr ::std::uintptr_t rva = 0x162398E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511182"; using Fn = Fn_Method_511182; };
    ::System::Void Method_511182(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53192_METHOD_511182_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53192_METHOD_511182_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511183 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511183 { static constexpr ::std::uintptr_t rva = 0x16239690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511183"; using Fn = Fn_Method_511183; };
    static ::System::Void Method_511183(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53192_METHOD_511183_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53192_METHOD_511183_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511184 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511184 { static constexpr ::std::uintptr_t rva = 0x16239290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511184"; using Fn = Fn_Method_511184; };
    static ::System::Int32 Method_511184(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53192_METHOD_511184_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53192_METHOD_511184_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53192) == 0x10, "Type_53192 size mismatch");
UNITYSDK_DIAG_POP
