#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53385_METHOD_511761_OFFSET UNITYSDK_OFFSET(0x16286110)
#define TYPE_53385_METHOD_511762_OFFSET UNITYSDK_OFFSET(0x16285EC0)
#define TYPE_53385_METHOD_511763_OFFSET UNITYSDK_OFFSET(0x16285AC0)

namespace offsets {
struct Type_53385_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53385u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511761 = 0x16286110u;
    static constexpr ::std::uintptr_t kRva_Method_511762 = 0x16285EC0u;
    static constexpr ::std::uintptr_t kRva_Method_511763 = 0x16285AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53385_TypeDefinitionIndex = 53385u;
#pragma pack(push, 1)
class Type_53385 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511761 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511761 { static constexpr ::std::uintptr_t rva = 0x16286110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511761"; using Fn = Fn_Method_511761; };
    ::System::Void Method_511761(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53385_METHOD_511761_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53385_METHOD_511761_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511762 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511762 { static constexpr ::std::uintptr_t rva = 0x16285EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511762"; using Fn = Fn_Method_511762; };
    static ::System::Void Method_511762(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53385_METHOD_511762_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53385_METHOD_511762_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511763 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511763 { static constexpr ::std::uintptr_t rva = 0x16285AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511763"; using Fn = Fn_Method_511763; };
    static ::System::Int32 Method_511763(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53385_METHOD_511763_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53385_METHOD_511763_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53385) == 0x10, "Type_53385 size mismatch");
UNITYSDK_DIAG_POP
