#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53558_METHOD_512280_OFFSET UNITYSDK_OFFSET(0x162CACE0)
#define TYPE_53558_METHOD_512281_OFFSET UNITYSDK_OFFSET(0x162CAA90)
#define TYPE_53558_METHOD_512282_OFFSET UNITYSDK_OFFSET(0x162CA690)

namespace offsets {
struct Type_53558_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53558u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512280 = 0x162CACE0u;
    static constexpr ::std::uintptr_t kRva_Method_512281 = 0x162CAA90u;
    static constexpr ::std::uintptr_t kRva_Method_512282 = 0x162CA690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53558_TypeDefinitionIndex = 53558u;
#pragma pack(push, 1)
class Type_53558 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512280 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512280 { static constexpr ::std::uintptr_t rva = 0x162CACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512280"; using Fn = Fn_Method_512280; };
    ::System::Void Method_512280(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53558_METHOD_512280_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53558_METHOD_512280_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512281 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512281 { static constexpr ::std::uintptr_t rva = 0x162CAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512281"; using Fn = Fn_Method_512281; };
    static ::System::Void Method_512281(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53558_METHOD_512281_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53558_METHOD_512281_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512282 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512282 { static constexpr ::std::uintptr_t rva = 0x162CA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512282"; using Fn = Fn_Method_512282; };
    static ::System::Int32 Method_512282(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53558_METHOD_512282_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53558_METHOD_512282_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53558) == 0x10, "Type_53558 size mismatch");
UNITYSDK_DIAG_POP
