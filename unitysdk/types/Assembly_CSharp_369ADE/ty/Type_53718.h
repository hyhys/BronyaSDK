#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53718_METHOD_512760_OFFSET UNITYSDK_OFFSET(0x1634E150)
#define TYPE_53718_METHOD_512761_OFFSET UNITYSDK_OFFSET(0x1634DF00)
#define TYPE_53718_METHOD_512762_OFFSET UNITYSDK_OFFSET(0x1634DB00)

namespace offsets {
struct Type_53718_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53718u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512760 = 0x1634E150u;
    static constexpr ::std::uintptr_t kRva_Method_512761 = 0x1634DF00u;
    static constexpr ::std::uintptr_t kRva_Method_512762 = 0x1634DB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53718_TypeDefinitionIndex = 53718u;
#pragma pack(push, 1)
class Type_53718 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512760 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512760 { static constexpr ::std::uintptr_t rva = 0x1634E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512760"; using Fn = Fn_Method_512760; };
    ::System::Void Method_512760(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53718_METHOD_512760_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53718_METHOD_512760_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512761 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512761 { static constexpr ::std::uintptr_t rva = 0x1634DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512761"; using Fn = Fn_Method_512761; };
    static ::System::Void Method_512761(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53718_METHOD_512761_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53718_METHOD_512761_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512762 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512762 { static constexpr ::std::uintptr_t rva = 0x1634DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512762"; using Fn = Fn_Method_512762; };
    static ::System::Int32 Method_512762(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53718_METHOD_512762_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53718_METHOD_512762_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53718) == 0x10, "Type_53718 size mismatch");
UNITYSDK_DIAG_POP
