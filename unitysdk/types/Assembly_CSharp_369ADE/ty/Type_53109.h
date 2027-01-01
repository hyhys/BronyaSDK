#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53109_METHOD_510933_OFFSET UNITYSDK_OFFSET(0x162189E0)
#define TYPE_53109_METHOD_510934_OFFSET UNITYSDK_OFFSET(0x162187B0)
#define TYPE_53109_METHOD_510935_OFFSET UNITYSDK_OFFSET(0x162183B0)

namespace offsets {
struct Type_53109_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53109u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510933 = 0x162189E0u;
    static constexpr ::std::uintptr_t kRva_Method_510934 = 0x162187B0u;
    static constexpr ::std::uintptr_t kRva_Method_510935 = 0x162183B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53109_TypeDefinitionIndex = 53109u;
#pragma pack(push, 1)
class Type_53109 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510933 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510933 { static constexpr ::std::uintptr_t rva = 0x162189E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510933"; using Fn = Fn_Method_510933; };
    ::System::Void Method_510933(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53109_METHOD_510933_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53109_METHOD_510933_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510934 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510934 { static constexpr ::std::uintptr_t rva = 0x162187B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510934"; using Fn = Fn_Method_510934; };
    static ::System::Void Method_510934(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53109_METHOD_510934_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53109_METHOD_510934_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510935 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510935 { static constexpr ::std::uintptr_t rva = 0x162183B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510935"; using Fn = Fn_Method_510935; };
    static ::System::Int32 Method_510935(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53109_METHOD_510935_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53109_METHOD_510935_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53109) == 0x10, "Type_53109 size mismatch");
UNITYSDK_DIAG_POP
