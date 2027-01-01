#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53574_METHOD_512328_OFFSET UNITYSDK_OFFSET(0x163150B0)
#define TYPE_53574_METHOD_512329_OFFSET UNITYSDK_OFFSET(0x16314E80)
#define TYPE_53574_METHOD_512330_OFFSET UNITYSDK_OFFSET(0x16314A80)

namespace offsets {
struct Type_53574_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53574u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512328 = 0x163150B0u;
    static constexpr ::std::uintptr_t kRva_Method_512329 = 0x16314E80u;
    static constexpr ::std::uintptr_t kRva_Method_512330 = 0x16314A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53574_TypeDefinitionIndex = 53574u;
#pragma pack(push, 1)
class Type_53574 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512328 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512328 { static constexpr ::std::uintptr_t rva = 0x163150B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512328"; using Fn = Fn_Method_512328; };
    ::System::Void Method_512328(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53574_METHOD_512328_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53574_METHOD_512328_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512329 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512329 { static constexpr ::std::uintptr_t rva = 0x16314E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512329"; using Fn = Fn_Method_512329; };
    static ::System::Void Method_512329(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53574_METHOD_512329_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53574_METHOD_512329_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512330 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512330 { static constexpr ::std::uintptr_t rva = 0x16314A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512330"; using Fn = Fn_Method_512330; };
    static ::System::Int32 Method_512330(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53574_METHOD_512330_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53574_METHOD_512330_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53574) == 0x10, "Type_53574 size mismatch");
UNITYSDK_DIAG_POP
