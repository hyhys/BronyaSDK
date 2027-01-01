#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53479_METHOD_512043_OFFSET UNITYSDK_OFFSET(0x162AB690)
#define TYPE_53479_METHOD_512044_OFFSET UNITYSDK_OFFSET(0x162AB440)
#define TYPE_53479_METHOD_512045_OFFSET UNITYSDK_OFFSET(0x162AB040)

namespace offsets {
struct Type_53479_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53479u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512043 = 0x162AB690u;
    static constexpr ::std::uintptr_t kRva_Method_512044 = 0x162AB440u;
    static constexpr ::std::uintptr_t kRva_Method_512045 = 0x162AB040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53479_TypeDefinitionIndex = 53479u;
#pragma pack(push, 1)
class Type_53479 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512043 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512043 { static constexpr ::std::uintptr_t rva = 0x162AB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512043"; using Fn = Fn_Method_512043; };
    ::System::Void Method_512043(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53479_METHOD_512043_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53479_METHOD_512043_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512044 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512044 { static constexpr ::std::uintptr_t rva = 0x162AB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512044"; using Fn = Fn_Method_512044; };
    static ::System::Void Method_512044(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53479_METHOD_512044_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53479_METHOD_512044_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512045 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512045 { static constexpr ::std::uintptr_t rva = 0x162AB040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512045"; using Fn = Fn_Method_512045; };
    static ::System::Int32 Method_512045(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53479_METHOD_512045_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53479_METHOD_512045_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53479) == 0x10, "Type_53479 size mismatch");
UNITYSDK_DIAG_POP
