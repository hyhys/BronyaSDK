#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53473_METHOD_512025_OFFSET UNITYSDK_OFFSET(0x162A9070)
#define TYPE_53473_METHOD_512026_OFFSET UNITYSDK_OFFSET(0x162A8E20)
#define TYPE_53473_METHOD_512027_OFFSET UNITYSDK_OFFSET(0x162A8A20)

namespace offsets {
struct Type_53473_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53473u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512025 = 0x162A9070u;
    static constexpr ::std::uintptr_t kRva_Method_512026 = 0x162A8E20u;
    static constexpr ::std::uintptr_t kRva_Method_512027 = 0x162A8A20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53473_TypeDefinitionIndex = 53473u;
#pragma pack(push, 1)
class Type_53473 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512025 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512025 { static constexpr ::std::uintptr_t rva = 0x162A9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512025"; using Fn = Fn_Method_512025; };
    ::System::Void Method_512025(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53473_METHOD_512025_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53473_METHOD_512025_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512026 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512026 { static constexpr ::std::uintptr_t rva = 0x162A8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512026"; using Fn = Fn_Method_512026; };
    static ::System::Void Method_512026(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53473_METHOD_512026_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53473_METHOD_512026_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512027 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512027 { static constexpr ::std::uintptr_t rva = 0x162A8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512027"; using Fn = Fn_Method_512027; };
    static ::System::Int32 Method_512027(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53473_METHOD_512027_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53473_METHOD_512027_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53473) == 0x10, "Type_53473 size mismatch");
UNITYSDK_DIAG_POP
