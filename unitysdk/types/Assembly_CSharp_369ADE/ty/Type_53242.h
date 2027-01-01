#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53242_METHOD_511332_OFFSET UNITYSDK_OFFSET(0x1624D590)
#define TYPE_53242_METHOD_511333_OFFSET UNITYSDK_OFFSET(0x1624D340)
#define TYPE_53242_METHOD_511334_OFFSET UNITYSDK_OFFSET(0x1624CF40)

namespace offsets {
struct Type_53242_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53242u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511332 = 0x1624D590u;
    static constexpr ::std::uintptr_t kRva_Method_511333 = 0x1624D340u;
    static constexpr ::std::uintptr_t kRva_Method_511334 = 0x1624CF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53242_TypeDefinitionIndex = 53242u;
#pragma pack(push, 1)
class Type_53242 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511332 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511332 { static constexpr ::std::uintptr_t rva = 0x1624D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511332"; using Fn = Fn_Method_511332; };
    ::System::Void Method_511332(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53242_METHOD_511332_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53242_METHOD_511332_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511333 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511333 { static constexpr ::std::uintptr_t rva = 0x1624D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511333"; using Fn = Fn_Method_511333; };
    static ::System::Void Method_511333(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53242_METHOD_511333_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53242_METHOD_511333_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511334 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511334 { static constexpr ::std::uintptr_t rva = 0x1624CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511334"; using Fn = Fn_Method_511334; };
    static ::System::Int32 Method_511334(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53242_METHOD_511334_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53242_METHOD_511334_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53242) == 0x10, "Type_53242 size mismatch");
UNITYSDK_DIAG_POP
