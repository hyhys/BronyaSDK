#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52509_METHOD_422008_OFFSET UNITYSDK_OFFSET(0xBEFF900)
#define TYPE_52509_METHOD_422009_OFFSET UNITYSDK_OFFSET(0xBEFF670)
#define TYPE_52509_METHOD_422010_OFFSET UNITYSDK_OFFSET(0xBEFF240)

namespace offsets {
struct Type_52509_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52509u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422008 = 0xBEFF900u;
    static constexpr ::std::uintptr_t kRva_Method_422009 = 0xBEFF670u;
    static constexpr ::std::uintptr_t kRva_Method_422010 = 0xBEFF240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52509_TypeDefinitionIndex = 52509u;
#pragma pack(push, 1)
class Type_52509 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422008 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422008 { static constexpr ::std::uintptr_t rva = 0xBEFF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422008"; using Fn = Fn_Method_422008; };
    ::System::Void Method_422008(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52509_METHOD_422008_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52509_METHOD_422008_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422009 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422009 { static constexpr ::std::uintptr_t rva = 0xBEFF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422009"; using Fn = Fn_Method_422009; };
    static ::System::Void Method_422009(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52509_METHOD_422009_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52509_METHOD_422009_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422010 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422010 { static constexpr ::std::uintptr_t rva = 0xBEFF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422010"; using Fn = Fn_Method_422010; };
    static ::System::Int32 Method_422010(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52509_METHOD_422010_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52509_METHOD_422010_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52509) == 0x10, "Type_52509 size mismatch");
UNITYSDK_DIAG_POP
