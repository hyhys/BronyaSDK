#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52583_METHOD_422230_OFFSET UNITYSDK_OFFSET(0xBE48BF0)
#define TYPE_52583_METHOD_422231_OFFSET UNITYSDK_OFFSET(0xBE48960)
#define TYPE_52583_METHOD_422232_OFFSET UNITYSDK_OFFSET(0xBE48530)

namespace offsets {
struct Type_52583_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52583u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422230 = 0xBE48BF0u;
    static constexpr ::std::uintptr_t kRva_Method_422231 = 0xBE48960u;
    static constexpr ::std::uintptr_t kRva_Method_422232 = 0xBE48530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52583_TypeDefinitionIndex = 52583u;
#pragma pack(push, 1)
class Type_52583 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422230 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422230 { static constexpr ::std::uintptr_t rva = 0xBE48BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422230"; using Fn = Fn_Method_422230; };
    ::System::Void Method_422230(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52583_METHOD_422230_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52583_METHOD_422230_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422231 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422231 { static constexpr ::std::uintptr_t rva = 0xBE48960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422231"; using Fn = Fn_Method_422231; };
    static ::System::Void Method_422231(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52583_METHOD_422231_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52583_METHOD_422231_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422232 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422232 { static constexpr ::std::uintptr_t rva = 0xBE48530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422232"; using Fn = Fn_Method_422232; };
    static ::System::Int32 Method_422232(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52583_METHOD_422232_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52583_METHOD_422232_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52583) == 0x10, "Type_52583 size mismatch");
UNITYSDK_DIAG_POP
