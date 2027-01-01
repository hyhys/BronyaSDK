#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52855_METHOD_510123_OFFSET UNITYSDK_OFFSET(0x161A4760)
#define TYPE_52855_METHOD_510124_OFFSET UNITYSDK_OFFSET(0x161A4530)
#define TYPE_52855_METHOD_510125_OFFSET UNITYSDK_OFFSET(0x161A4130)

namespace offsets {
struct Type_52855_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52855u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510123 = 0x161A4760u;
    static constexpr ::std::uintptr_t kRva_Method_510124 = 0x161A4530u;
    static constexpr ::std::uintptr_t kRva_Method_510125 = 0x161A4130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52855_TypeDefinitionIndex = 52855u;
#pragma pack(push, 1)
class Type_52855 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510123 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510123 { static constexpr ::std::uintptr_t rva = 0x161A4760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510123"; using Fn = Fn_Method_510123; };
    ::System::Void Method_510123(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52855_METHOD_510123_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52855_METHOD_510123_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510124 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510124 { static constexpr ::std::uintptr_t rva = 0x161A4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510124"; using Fn = Fn_Method_510124; };
    static ::System::Void Method_510124(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52855_METHOD_510124_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52855_METHOD_510124_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510125 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510125 { static constexpr ::std::uintptr_t rva = 0x161A4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510125"; using Fn = Fn_Method_510125; };
    static ::System::Int32 Method_510125(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52855_METHOD_510125_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52855_METHOD_510125_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52855) == 0x10, "Type_52855 size mismatch");
UNITYSDK_DIAG_POP
