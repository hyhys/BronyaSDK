#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52759_METHOD_507252_OFFSET UNITYSDK_OFFSET(0x1617ED00)
#define TYPE_52759_METHOD_507253_OFFSET UNITYSDK_OFFSET(0x1617EAB0)
#define TYPE_52759_METHOD_507254_OFFSET UNITYSDK_OFFSET(0x1617E6B0)

namespace offsets {
struct Type_52759_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52759u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_507252 = 0x1617ED00u;
    static constexpr ::std::uintptr_t kRva_Method_507253 = 0x1617EAB0u;
    static constexpr ::std::uintptr_t kRva_Method_507254 = 0x1617E6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52759_TypeDefinitionIndex = 52759u;
#pragma pack(push, 1)
class Type_52759 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_507252 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_507252 { static constexpr ::std::uintptr_t rva = 0x1617ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_507252"; using Fn = Fn_Method_507252; };
    ::System::Void Method_507252(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52759_METHOD_507252_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52759_METHOD_507252_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_507253 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_507253 { static constexpr ::std::uintptr_t rva = 0x1617EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_507253"; using Fn = Fn_Method_507253; };
    static ::System::Void Method_507253(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52759_METHOD_507253_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52759_METHOD_507253_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_507254 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_507254 { static constexpr ::std::uintptr_t rva = 0x1617E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_507254"; using Fn = Fn_Method_507254; };
    static ::System::Int32 Method_507254(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52759_METHOD_507254_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52759_METHOD_507254_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52759) == 0x10, "Type_52759 size mismatch");
UNITYSDK_DIAG_POP
