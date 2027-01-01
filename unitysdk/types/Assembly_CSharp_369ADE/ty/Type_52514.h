#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52514_METHOD_422023_OFFSET UNITYSDK_OFFSET(0xCC1A1E0)
#define TYPE_52514_METHOD_422024_OFFSET UNITYSDK_OFFSET(0xCC19F50)
#define TYPE_52514_METHOD_422025_OFFSET UNITYSDK_OFFSET(0xCC19B20)

namespace offsets {
struct Type_52514_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52514u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422023 = 0xCC1A1E0u;
    static constexpr ::std::uintptr_t kRva_Method_422024 = 0xCC19F50u;
    static constexpr ::std::uintptr_t kRva_Method_422025 = 0xCC19B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52514_TypeDefinitionIndex = 52514u;
#pragma pack(push, 1)
class Type_52514 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422023 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422023 { static constexpr ::std::uintptr_t rva = 0xCC1A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422023"; using Fn = Fn_Method_422023; };
    ::System::Void Method_422023(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52514_METHOD_422023_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52514_METHOD_422023_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422024 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422024 { static constexpr ::std::uintptr_t rva = 0xCC19F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422024"; using Fn = Fn_Method_422024; };
    static ::System::Void Method_422024(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52514_METHOD_422024_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52514_METHOD_422024_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422025 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422025 { static constexpr ::std::uintptr_t rva = 0xCC19B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422025"; using Fn = Fn_Method_422025; };
    static ::System::Int32 Method_422025(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52514_METHOD_422025_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52514_METHOD_422025_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52514) == 0x10, "Type_52514 size mismatch");
UNITYSDK_DIAG_POP
