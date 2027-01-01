#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53773_METHOD_512925_OFFSET UNITYSDK_OFFSET(0x16363E90)
#define TYPE_53773_METHOD_512926_OFFSET UNITYSDK_OFFSET(0x16363C40)
#define TYPE_53773_METHOD_512927_OFFSET UNITYSDK_OFFSET(0x16363840)

namespace offsets {
struct Type_53773_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53773u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512925 = 0x16363E90u;
    static constexpr ::std::uintptr_t kRva_Method_512926 = 0x16363C40u;
    static constexpr ::std::uintptr_t kRva_Method_512927 = 0x16363840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53773_TypeDefinitionIndex = 53773u;
#pragma pack(push, 1)
class Type_53773 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512925 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512925 { static constexpr ::std::uintptr_t rva = 0x16363E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512925"; using Fn = Fn_Method_512925; };
    ::System::Void Method_512925(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53773_METHOD_512925_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53773_METHOD_512925_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512926 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512926 { static constexpr ::std::uintptr_t rva = 0x16363C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512926"; using Fn = Fn_Method_512926; };
    static ::System::Void Method_512926(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53773_METHOD_512926_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53773_METHOD_512926_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512927 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512927 { static constexpr ::std::uintptr_t rva = 0x16363840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512927"; using Fn = Fn_Method_512927; };
    static ::System::Int32 Method_512927(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53773_METHOD_512927_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53773_METHOD_512927_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53773) == 0x10, "Type_53773 size mismatch");
UNITYSDK_DIAG_POP
