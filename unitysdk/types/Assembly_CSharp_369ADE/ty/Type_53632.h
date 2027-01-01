#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53632_METHOD_512502_OFFSET UNITYSDK_OFFSET(0x1632C0B0)
#define TYPE_53632_METHOD_512503_OFFSET UNITYSDK_OFFSET(0x1632BE80)
#define TYPE_53632_METHOD_512504_OFFSET UNITYSDK_OFFSET(0x1632BA80)

namespace offsets {
struct Type_53632_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53632u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512502 = 0x1632C0B0u;
    static constexpr ::std::uintptr_t kRva_Method_512503 = 0x1632BE80u;
    static constexpr ::std::uintptr_t kRva_Method_512504 = 0x1632BA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53632_TypeDefinitionIndex = 53632u;
#pragma pack(push, 1)
class Type_53632 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512502 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512502 { static constexpr ::std::uintptr_t rva = 0x1632C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512502"; using Fn = Fn_Method_512502; };
    ::System::Void Method_512502(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53632_METHOD_512502_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53632_METHOD_512502_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512503 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512503 { static constexpr ::std::uintptr_t rva = 0x1632BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512503"; using Fn = Fn_Method_512503; };
    static ::System::Void Method_512503(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53632_METHOD_512503_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53632_METHOD_512503_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512504 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512504 { static constexpr ::std::uintptr_t rva = 0x1632BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512504"; using Fn = Fn_Method_512504; };
    static ::System::Int32 Method_512504(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53632_METHOD_512504_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53632_METHOD_512504_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53632) == 0x10, "Type_53632 size mismatch");
UNITYSDK_DIAG_POP
