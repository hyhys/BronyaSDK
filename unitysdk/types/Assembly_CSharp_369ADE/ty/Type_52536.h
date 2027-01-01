#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52536_METHOD_422089_OFFSET UNITYSDK_OFFSET(0xC334020)
#define TYPE_52536_METHOD_422090_OFFSET UNITYSDK_OFFSET(0xC333D90)
#define TYPE_52536_METHOD_422091_OFFSET UNITYSDK_OFFSET(0xC333960)

namespace offsets {
struct Type_52536_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52536u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422089 = 0xC334020u;
    static constexpr ::std::uintptr_t kRva_Method_422090 = 0xC333D90u;
    static constexpr ::std::uintptr_t kRva_Method_422091 = 0xC333960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52536_TypeDefinitionIndex = 52536u;
#pragma pack(push, 1)
class Type_52536 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422089 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422089 { static constexpr ::std::uintptr_t rva = 0xC334020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422089"; using Fn = Fn_Method_422089; };
    ::System::Void Method_422089(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52536_METHOD_422089_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52536_METHOD_422089_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422090 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422090 { static constexpr ::std::uintptr_t rva = 0xC333D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422090"; using Fn = Fn_Method_422090; };
    static ::System::Void Method_422090(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52536_METHOD_422090_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52536_METHOD_422090_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422091 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422091 { static constexpr ::std::uintptr_t rva = 0xC333960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422091"; using Fn = Fn_Method_422091; };
    static ::System::Int32 Method_422091(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52536_METHOD_422091_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52536_METHOD_422091_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52536) == 0x10, "Type_52536 size mismatch");
UNITYSDK_DIAG_POP
