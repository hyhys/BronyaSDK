#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52675_METHOD_456513_OFFSET UNITYSDK_OFFSET(0xD4B5850)
#define TYPE_52675_METHOD_456514_OFFSET UNITYSDK_OFFSET(0xD4B55C0)
#define TYPE_52675_METHOD_456515_OFFSET UNITYSDK_OFFSET(0xD4B5190)

namespace offsets {
struct Type_52675_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52675u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_456513 = 0xD4B5850u;
    static constexpr ::std::uintptr_t kRva_Method_456514 = 0xD4B55C0u;
    static constexpr ::std::uintptr_t kRva_Method_456515 = 0xD4B5190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52675_TypeDefinitionIndex = 52675u;
#pragma pack(push, 1)
class Type_52675 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_456513 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_456513 { static constexpr ::std::uintptr_t rva = 0xD4B5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_456513"; using Fn = Fn_Method_456513; };
    ::System::Void Method_456513(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52675_METHOD_456513_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52675_METHOD_456513_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_456514 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_456514 { static constexpr ::std::uintptr_t rva = 0xD4B55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_456514"; using Fn = Fn_Method_456514; };
    static ::System::Void Method_456514(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52675_METHOD_456514_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52675_METHOD_456514_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_456515 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_456515 { static constexpr ::std::uintptr_t rva = 0xD4B5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_456515"; using Fn = Fn_Method_456515; };
    static ::System::Int32 Method_456515(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52675_METHOD_456515_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52675_METHOD_456515_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52675) == 0x10, "Type_52675 size mismatch");
UNITYSDK_DIAG_POP
