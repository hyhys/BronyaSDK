#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53801_METHOD_513025_OFFSET UNITYSDK_OFFSET(0x16375AD0)
#define TYPE_53801_METHOD_513026_OFFSET UNITYSDK_OFFSET(0x16375880)
#define TYPE_53801_METHOD_513027_OFFSET UNITYSDK_OFFSET(0x16375480)

namespace offsets {
struct Type_53801_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53801u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513025 = 0x16375AD0u;
    static constexpr ::std::uintptr_t kRva_Method_513026 = 0x16375880u;
    static constexpr ::std::uintptr_t kRva_Method_513027 = 0x16375480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53801_TypeDefinitionIndex = 53801u;
#pragma pack(push, 1)
class Type_53801 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513025 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513025 { static constexpr ::std::uintptr_t rva = 0x16375AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513025"; using Fn = Fn_Method_513025; };
    ::System::Void Method_513025(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53801_METHOD_513025_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53801_METHOD_513025_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513026 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513026 { static constexpr ::std::uintptr_t rva = 0x16375880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513026"; using Fn = Fn_Method_513026; };
    static ::System::Void Method_513026(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53801_METHOD_513026_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53801_METHOD_513026_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513027 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513027 { static constexpr ::std::uintptr_t rva = 0x16375480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513027"; using Fn = Fn_Method_513027; };
    static ::System::Int32 Method_513027(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53801_METHOD_513027_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53801_METHOD_513027_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53801) == 0x10, "Type_53801 size mismatch");
UNITYSDK_DIAG_POP
