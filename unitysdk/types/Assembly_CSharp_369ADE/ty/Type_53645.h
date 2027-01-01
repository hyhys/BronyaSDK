#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53645_METHOD_512541_OFFSET UNITYSDK_OFFSET(0x16331310)
#define TYPE_53645_METHOD_512542_OFFSET UNITYSDK_OFFSET(0x163310C0)
#define TYPE_53645_METHOD_512543_OFFSET UNITYSDK_OFFSET(0x16330CC0)

namespace offsets {
struct Type_53645_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53645u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512541 = 0x16331310u;
    static constexpr ::std::uintptr_t kRva_Method_512542 = 0x163310C0u;
    static constexpr ::std::uintptr_t kRva_Method_512543 = 0x16330CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53645_TypeDefinitionIndex = 53645u;
#pragma pack(push, 1)
class Type_53645 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512541 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512541 { static constexpr ::std::uintptr_t rva = 0x16331310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512541"; using Fn = Fn_Method_512541; };
    ::System::Void Method_512541(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53645_METHOD_512541_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53645_METHOD_512541_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512542 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512542 { static constexpr ::std::uintptr_t rva = 0x163310C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512542"; using Fn = Fn_Method_512542; };
    static ::System::Void Method_512542(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53645_METHOD_512542_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53645_METHOD_512542_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512543 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512543 { static constexpr ::std::uintptr_t rva = 0x16330CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512543"; using Fn = Fn_Method_512543; };
    static ::System::Int32 Method_512543(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53645_METHOD_512543_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53645_METHOD_512543_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53645) == 0x10, "Type_53645 size mismatch");
UNITYSDK_DIAG_POP
