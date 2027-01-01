#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53734_METHOD_512808_OFFSET UNITYSDK_OFFSET(0x163546D0)
#define TYPE_53734_METHOD_512809_OFFSET UNITYSDK_OFFSET(0x163544A0)
#define TYPE_53734_METHOD_512810_OFFSET UNITYSDK_OFFSET(0x163540A0)

namespace offsets {
struct Type_53734_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53734u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512808 = 0x163546D0u;
    static constexpr ::std::uintptr_t kRva_Method_512809 = 0x163544A0u;
    static constexpr ::std::uintptr_t kRva_Method_512810 = 0x163540A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53734_TypeDefinitionIndex = 53734u;
#pragma pack(push, 1)
class Type_53734 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512808 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512808 { static constexpr ::std::uintptr_t rva = 0x163546D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512808"; using Fn = Fn_Method_512808; };
    ::System::Void Method_512808(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53734_METHOD_512808_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53734_METHOD_512808_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512809 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512809 { static constexpr ::std::uintptr_t rva = 0x163544A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512809"; using Fn = Fn_Method_512809; };
    static ::System::Void Method_512809(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53734_METHOD_512809_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53734_METHOD_512809_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512810 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512810 { static constexpr ::std::uintptr_t rva = 0x163540A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512810"; using Fn = Fn_Method_512810; };
    static ::System::Int32 Method_512810(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53734_METHOD_512810_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53734_METHOD_512810_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53734) == 0x10, "Type_53734 size mismatch");
UNITYSDK_DIAG_POP
