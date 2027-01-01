#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53296_METHOD_511494_OFFSET UNITYSDK_OFFSET(0x16262B70)
#define TYPE_53296_METHOD_511495_OFFSET UNITYSDK_OFFSET(0x16262920)
#define TYPE_53296_METHOD_511496_OFFSET UNITYSDK_OFFSET(0x16262520)

namespace offsets {
struct Type_53296_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53296u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511494 = 0x16262B70u;
    static constexpr ::std::uintptr_t kRva_Method_511495 = 0x16262920u;
    static constexpr ::std::uintptr_t kRva_Method_511496 = 0x16262520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53296_TypeDefinitionIndex = 53296u;
#pragma pack(push, 1)
class Type_53296 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511494 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511494 { static constexpr ::std::uintptr_t rva = 0x16262B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511494"; using Fn = Fn_Method_511494; };
    ::System::Void Method_511494(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53296_METHOD_511494_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53296_METHOD_511494_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511495 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511495 { static constexpr ::std::uintptr_t rva = 0x16262920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511495"; using Fn = Fn_Method_511495; };
    static ::System::Void Method_511495(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53296_METHOD_511495_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53296_METHOD_511495_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511496 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511496 { static constexpr ::std::uintptr_t rva = 0x16262520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511496"; using Fn = Fn_Method_511496; };
    static ::System::Int32 Method_511496(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53296_METHOD_511496_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53296_METHOD_511496_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53296) == 0x10, "Type_53296 size mismatch");
UNITYSDK_DIAG_POP
