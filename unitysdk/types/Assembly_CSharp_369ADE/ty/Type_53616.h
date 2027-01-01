#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53616_METHOD_512454_OFFSET UNITYSDK_OFFSET(0x16325B30)
#define TYPE_53616_METHOD_512455_OFFSET UNITYSDK_OFFSET(0x16325900)
#define TYPE_53616_METHOD_512456_OFFSET UNITYSDK_OFFSET(0x16325500)

namespace offsets {
struct Type_53616_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53616u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512454 = 0x16325B30u;
    static constexpr ::std::uintptr_t kRva_Method_512455 = 0x16325900u;
    static constexpr ::std::uintptr_t kRva_Method_512456 = 0x16325500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53616_TypeDefinitionIndex = 53616u;
#pragma pack(push, 1)
class Type_53616 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512454 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512454 { static constexpr ::std::uintptr_t rva = 0x16325B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512454"; using Fn = Fn_Method_512454; };
    ::System::Void Method_512454(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53616_METHOD_512454_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53616_METHOD_512454_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512455 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512455 { static constexpr ::std::uintptr_t rva = 0x16325900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512455"; using Fn = Fn_Method_512455; };
    static ::System::Void Method_512455(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53616_METHOD_512455_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53616_METHOD_512455_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512456 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512456 { static constexpr ::std::uintptr_t rva = 0x16325500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512456"; using Fn = Fn_Method_512456; };
    static ::System::Int32 Method_512456(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53616_METHOD_512456_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53616_METHOD_512456_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53616) == 0x10, "Type_53616 size mismatch");
UNITYSDK_DIAG_POP
