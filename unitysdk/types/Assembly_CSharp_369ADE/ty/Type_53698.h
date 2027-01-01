#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53698_METHOD_512700_OFFSET UNITYSDK_OFFSET(0x163462F0)
#define TYPE_53698_METHOD_512701_OFFSET UNITYSDK_OFFSET(0x163460A0)
#define TYPE_53698_METHOD_512702_OFFSET UNITYSDK_OFFSET(0x16345CA0)

namespace offsets {
struct Type_53698_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53698u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512700 = 0x163462F0u;
    static constexpr ::std::uintptr_t kRva_Method_512701 = 0x163460A0u;
    static constexpr ::std::uintptr_t kRva_Method_512702 = 0x16345CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53698_TypeDefinitionIndex = 53698u;
#pragma pack(push, 1)
class Type_53698 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512700 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512700 { static constexpr ::std::uintptr_t rva = 0x163462F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512700"; using Fn = Fn_Method_512700; };
    ::System::Void Method_512700(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53698_METHOD_512700_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53698_METHOD_512700_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512701 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512701 { static constexpr ::std::uintptr_t rva = 0x163460A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512701"; using Fn = Fn_Method_512701; };
    static ::System::Void Method_512701(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53698_METHOD_512701_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53698_METHOD_512701_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512702 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512702 { static constexpr ::std::uintptr_t rva = 0x16345CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512702"; using Fn = Fn_Method_512702; };
    static ::System::Int32 Method_512702(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53698_METHOD_512702_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53698_METHOD_512702_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53698) == 0x10, "Type_53698 size mismatch");
UNITYSDK_DIAG_POP
