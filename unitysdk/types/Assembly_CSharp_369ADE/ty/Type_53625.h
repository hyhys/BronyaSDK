#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53625_METHOD_512481_OFFSET UNITYSDK_OFFSET(0x16329450)
#define TYPE_53625_METHOD_512482_OFFSET UNITYSDK_OFFSET(0x16329220)
#define TYPE_53625_METHOD_512483_OFFSET UNITYSDK_OFFSET(0x16328E20)

namespace offsets {
struct Type_53625_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53625u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512481 = 0x16329450u;
    static constexpr ::std::uintptr_t kRva_Method_512482 = 0x16329220u;
    static constexpr ::std::uintptr_t kRva_Method_512483 = 0x16328E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53625_TypeDefinitionIndex = 53625u;
#pragma pack(push, 1)
class Type_53625 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512481 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512481 { static constexpr ::std::uintptr_t rva = 0x16329450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512481"; using Fn = Fn_Method_512481; };
    ::System::Void Method_512481(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53625_METHOD_512481_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53625_METHOD_512481_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512482 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512482 { static constexpr ::std::uintptr_t rva = 0x16329220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512482"; using Fn = Fn_Method_512482; };
    static ::System::Void Method_512482(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53625_METHOD_512482_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53625_METHOD_512482_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512483 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512483 { static constexpr ::std::uintptr_t rva = 0x16328E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512483"; using Fn = Fn_Method_512483; };
    static ::System::Int32 Method_512483(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53625_METHOD_512483_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53625_METHOD_512483_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53625) == 0x10, "Type_53625 size mismatch");
UNITYSDK_DIAG_POP
