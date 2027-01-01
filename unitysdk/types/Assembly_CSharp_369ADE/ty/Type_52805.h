#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52805_METHOD_509973_OFFSET UNITYSDK_OFFSET(0x16190A60)
#define TYPE_52805_METHOD_509974_OFFSET UNITYSDK_OFFSET(0x16190810)
#define TYPE_52805_METHOD_509975_OFFSET UNITYSDK_OFFSET(0x16190410)

namespace offsets {
struct Type_52805_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52805u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_509973 = 0x16190A60u;
    static constexpr ::std::uintptr_t kRva_Method_509974 = 0x16190810u;
    static constexpr ::std::uintptr_t kRva_Method_509975 = 0x16190410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52805_TypeDefinitionIndex = 52805u;
#pragma pack(push, 1)
class Type_52805 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_509973 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_509973 { static constexpr ::std::uintptr_t rva = 0x16190A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509973"; using Fn = Fn_Method_509973; };
    ::System::Void Method_509973(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52805_METHOD_509973_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52805_METHOD_509973_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_509974 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509974 { static constexpr ::std::uintptr_t rva = 0x16190810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509974"; using Fn = Fn_Method_509974; };
    static ::System::Void Method_509974(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52805_METHOD_509974_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52805_METHOD_509974_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_509975 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_509975 { static constexpr ::std::uintptr_t rva = 0x16190410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_509975"; using Fn = Fn_Method_509975; };
    static ::System::Int32 Method_509975(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52805_METHOD_509975_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52805_METHOD_509975_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52805) == 0x10, "Type_52805 size mismatch");
UNITYSDK_DIAG_POP
