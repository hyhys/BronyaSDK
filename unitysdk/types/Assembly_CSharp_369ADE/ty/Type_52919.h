#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52919_METHOD_510315_OFFSET UNITYSDK_OFFSET(0x161BDE60)
#define TYPE_52919_METHOD_510316_OFFSET UNITYSDK_OFFSET(0x161BDC10)
#define TYPE_52919_METHOD_510317_OFFSET UNITYSDK_OFFSET(0x161BD810)

namespace offsets {
struct Type_52919_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52919u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510315 = 0x161BDE60u;
    static constexpr ::std::uintptr_t kRva_Method_510316 = 0x161BDC10u;
    static constexpr ::std::uintptr_t kRva_Method_510317 = 0x161BD810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52919_TypeDefinitionIndex = 52919u;
#pragma pack(push, 1)
class Type_52919 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510315 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510315 { static constexpr ::std::uintptr_t rva = 0x161BDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510315"; using Fn = Fn_Method_510315; };
    ::System::Void Method_510315(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52919_METHOD_510315_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52919_METHOD_510315_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510316 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510316 { static constexpr ::std::uintptr_t rva = 0x161BDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510316"; using Fn = Fn_Method_510316; };
    static ::System::Void Method_510316(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52919_METHOD_510316_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52919_METHOD_510316_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510317 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510317 { static constexpr ::std::uintptr_t rva = 0x161BD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510317"; using Fn = Fn_Method_510317; };
    static ::System::Int32 Method_510317(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52919_METHOD_510317_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52919_METHOD_510317_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52919) == 0x10, "Type_52919 size mismatch");
UNITYSDK_DIAG_POP
