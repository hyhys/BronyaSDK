#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53817_METHOD_513073_OFFSET UNITYSDK_OFFSET(0x1637BFF0)
#define TYPE_53817_METHOD_513074_OFFSET UNITYSDK_OFFSET(0x1637BDA0)
#define TYPE_53817_METHOD_513075_OFFSET UNITYSDK_OFFSET(0x1637B9A0)

namespace offsets {
struct Type_53817_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53817u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513073 = 0x1637BFF0u;
    static constexpr ::std::uintptr_t kRva_Method_513074 = 0x1637BDA0u;
    static constexpr ::std::uintptr_t kRva_Method_513075 = 0x1637B9A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53817_TypeDefinitionIndex = 53817u;
#pragma pack(push, 1)
class Type_53817 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513073 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513073 { static constexpr ::std::uintptr_t rva = 0x1637BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513073"; using Fn = Fn_Method_513073; };
    ::System::Void Method_513073(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53817_METHOD_513073_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53817_METHOD_513073_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513074 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513074 { static constexpr ::std::uintptr_t rva = 0x1637BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513074"; using Fn = Fn_Method_513074; };
    static ::System::Void Method_513074(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53817_METHOD_513074_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53817_METHOD_513074_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513075 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513075 { static constexpr ::std::uintptr_t rva = 0x1637B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513075"; using Fn = Fn_Method_513075; };
    static ::System::Int32 Method_513075(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53817_METHOD_513075_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53817_METHOD_513075_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53817) == 0x10, "Type_53817 size mismatch");
UNITYSDK_DIAG_POP
