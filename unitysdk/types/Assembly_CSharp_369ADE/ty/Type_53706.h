#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53706_METHOD_512724_OFFSET UNITYSDK_OFFSET(0x16349550)
#define TYPE_53706_METHOD_512725_OFFSET UNITYSDK_OFFSET(0x16349300)
#define TYPE_53706_METHOD_512726_OFFSET UNITYSDK_OFFSET(0x16348F00)

namespace offsets {
struct Type_53706_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53706u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512724 = 0x16349550u;
    static constexpr ::std::uintptr_t kRva_Method_512725 = 0x16349300u;
    static constexpr ::std::uintptr_t kRva_Method_512726 = 0x16348F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53706_TypeDefinitionIndex = 53706u;
#pragma pack(push, 1)
class Type_53706 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512724 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512724 { static constexpr ::std::uintptr_t rva = 0x16349550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512724"; using Fn = Fn_Method_512724; };
    ::System::Void Method_512724(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53706_METHOD_512724_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53706_METHOD_512724_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512725 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512725 { static constexpr ::std::uintptr_t rva = 0x16349300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512725"; using Fn = Fn_Method_512725; };
    static ::System::Void Method_512725(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53706_METHOD_512725_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53706_METHOD_512725_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512726 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512726 { static constexpr ::std::uintptr_t rva = 0x16348F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512726"; using Fn = Fn_Method_512726; };
    static ::System::Int32 Method_512726(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53706_METHOD_512726_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53706_METHOD_512726_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53706) == 0x10, "Type_53706 size mismatch");
UNITYSDK_DIAG_POP
