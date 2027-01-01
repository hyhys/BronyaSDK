#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53121_METHOD_510969_OFFSET UNITYSDK_OFFSET(0x1621D600)
#define TYPE_53121_METHOD_510970_OFFSET UNITYSDK_OFFSET(0x1621D3D0)
#define TYPE_53121_METHOD_510971_OFFSET UNITYSDK_OFFSET(0x1621CFD0)

namespace offsets {
struct Type_53121_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53121u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510969 = 0x1621D600u;
    static constexpr ::std::uintptr_t kRva_Method_510970 = 0x1621D3D0u;
    static constexpr ::std::uintptr_t kRva_Method_510971 = 0x1621CFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53121_TypeDefinitionIndex = 53121u;
#pragma pack(push, 1)
class Type_53121 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510969 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510969 { static constexpr ::std::uintptr_t rva = 0x1621D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510969"; using Fn = Fn_Method_510969; };
    ::System::Void Method_510969(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53121_METHOD_510969_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53121_METHOD_510969_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510970 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510970 { static constexpr ::std::uintptr_t rva = 0x1621D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510970"; using Fn = Fn_Method_510970; };
    static ::System::Void Method_510970(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53121_METHOD_510970_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53121_METHOD_510970_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510971 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510971 { static constexpr ::std::uintptr_t rva = 0x1621CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510971"; using Fn = Fn_Method_510971; };
    static ::System::Int32 Method_510971(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53121_METHOD_510971_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53121_METHOD_510971_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53121) == 0x10, "Type_53121 size mismatch");
UNITYSDK_DIAG_POP
