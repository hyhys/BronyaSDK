#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53579_METHOD_512343_OFFSET UNITYSDK_OFFSET(0x16317070)
#define TYPE_53579_METHOD_512344_OFFSET UNITYSDK_OFFSET(0x16316E40)
#define TYPE_53579_METHOD_512345_OFFSET UNITYSDK_OFFSET(0x16316A40)

namespace offsets {
struct Type_53579_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53579u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512343 = 0x16317070u;
    static constexpr ::std::uintptr_t kRva_Method_512344 = 0x16316E40u;
    static constexpr ::std::uintptr_t kRva_Method_512345 = 0x16316A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53579_TypeDefinitionIndex = 53579u;
#pragma pack(push, 1)
class Type_53579 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512343 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512343 { static constexpr ::std::uintptr_t rva = 0x16317070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512343"; using Fn = Fn_Method_512343; };
    ::System::Void Method_512343(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53579_METHOD_512343_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53579_METHOD_512343_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512344 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512344 { static constexpr ::std::uintptr_t rva = 0x16316E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512344"; using Fn = Fn_Method_512344; };
    static ::System::Void Method_512344(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53579_METHOD_512344_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53579_METHOD_512344_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512345 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512345 { static constexpr ::std::uintptr_t rva = 0x16316A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512345"; using Fn = Fn_Method_512345; };
    static ::System::Int32 Method_512345(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53579_METHOD_512345_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53579_METHOD_512345_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53579) == 0x10, "Type_53579 size mismatch");
UNITYSDK_DIAG_POP
