#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53263_METHOD_511395_OFFSET UNITYSDK_OFFSET(0x16255A70)
#define TYPE_53263_METHOD_511396_OFFSET UNITYSDK_OFFSET(0x16255840)
#define TYPE_53263_METHOD_511397_OFFSET UNITYSDK_OFFSET(0x16255440)

namespace offsets {
struct Type_53263_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53263u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511395 = 0x16255A70u;
    static constexpr ::std::uintptr_t kRva_Method_511396 = 0x16255840u;
    static constexpr ::std::uintptr_t kRva_Method_511397 = 0x16255440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53263_TypeDefinitionIndex = 53263u;
#pragma pack(push, 1)
class Type_53263 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511395 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511395 { static constexpr ::std::uintptr_t rva = 0x16255A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511395"; using Fn = Fn_Method_511395; };
    ::System::Void Method_511395(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53263_METHOD_511395_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53263_METHOD_511395_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511396 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511396 { static constexpr ::std::uintptr_t rva = 0x16255840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511396"; using Fn = Fn_Method_511396; };
    static ::System::Void Method_511396(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53263_METHOD_511396_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53263_METHOD_511396_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511397 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511397 { static constexpr ::std::uintptr_t rva = 0x16255440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511397"; using Fn = Fn_Method_511397; };
    static ::System::Int32 Method_511397(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53263_METHOD_511397_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53263_METHOD_511397_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53263) == 0x10, "Type_53263 size mismatch");
UNITYSDK_DIAG_POP
