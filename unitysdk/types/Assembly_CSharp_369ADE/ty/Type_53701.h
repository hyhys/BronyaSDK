#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53701_METHOD_512709_OFFSET UNITYSDK_OFFSET(0x163475D0)
#define TYPE_53701_METHOD_512710_OFFSET UNITYSDK_OFFSET(0x163473A0)
#define TYPE_53701_METHOD_512711_OFFSET UNITYSDK_OFFSET(0x16346FA0)

namespace offsets {
struct Type_53701_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53701u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512709 = 0x163475D0u;
    static constexpr ::std::uintptr_t kRva_Method_512710 = 0x163473A0u;
    static constexpr ::std::uintptr_t kRva_Method_512711 = 0x16346FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53701_TypeDefinitionIndex = 53701u;
#pragma pack(push, 1)
class Type_53701 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512709 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512709 { static constexpr ::std::uintptr_t rva = 0x163475D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512709"; using Fn = Fn_Method_512709; };
    ::System::Void Method_512709(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53701_METHOD_512709_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53701_METHOD_512709_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512710 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512710 { static constexpr ::std::uintptr_t rva = 0x163473A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512710"; using Fn = Fn_Method_512710; };
    static ::System::Void Method_512710(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53701_METHOD_512710_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53701_METHOD_512710_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512711 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512711 { static constexpr ::std::uintptr_t rva = 0x16346FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512711"; using Fn = Fn_Method_512711; };
    static ::System::Int32 Method_512711(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53701_METHOD_512711_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53701_METHOD_512711_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53701) == 0x10, "Type_53701 size mismatch");
UNITYSDK_DIAG_POP
