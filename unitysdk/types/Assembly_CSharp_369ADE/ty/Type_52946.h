#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52946_METHOD_510396_OFFSET UNITYSDK_OFFSET(0x161C8A80)
#define TYPE_52946_METHOD_510397_OFFSET UNITYSDK_OFFSET(0x161C8830)
#define TYPE_52946_METHOD_510398_OFFSET UNITYSDK_OFFSET(0x161C8430)

namespace offsets {
struct Type_52946_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52946u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510396 = 0x161C8A80u;
    static constexpr ::std::uintptr_t kRva_Method_510397 = 0x161C8830u;
    static constexpr ::std::uintptr_t kRva_Method_510398 = 0x161C8430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52946_TypeDefinitionIndex = 52946u;
#pragma pack(push, 1)
class Type_52946 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510396 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510396 { static constexpr ::std::uintptr_t rva = 0x161C8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510396"; using Fn = Fn_Method_510396; };
    ::System::Void Method_510396(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52946_METHOD_510396_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52946_METHOD_510396_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510397 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510397 { static constexpr ::std::uintptr_t rva = 0x161C8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510397"; using Fn = Fn_Method_510397; };
    static ::System::Void Method_510397(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52946_METHOD_510397_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52946_METHOD_510397_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510398 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510398 { static constexpr ::std::uintptr_t rva = 0x161C8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510398"; using Fn = Fn_Method_510398; };
    static ::System::Int32 Method_510398(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52946_METHOD_510398_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52946_METHOD_510398_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52946) == 0x10, "Type_52946 size mismatch");
UNITYSDK_DIAG_POP
