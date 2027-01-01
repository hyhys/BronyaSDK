#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52857_METHOD_510129_OFFSET UNITYSDK_OFFSET(0x161A5400)
#define TYPE_52857_METHOD_510130_OFFSET UNITYSDK_OFFSET(0x161A51D0)
#define TYPE_52857_METHOD_510131_OFFSET UNITYSDK_OFFSET(0x161A4DD0)

namespace offsets {
struct Type_52857_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52857u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510129 = 0x161A5400u;
    static constexpr ::std::uintptr_t kRva_Method_510130 = 0x161A51D0u;
    static constexpr ::std::uintptr_t kRva_Method_510131 = 0x161A4DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52857_TypeDefinitionIndex = 52857u;
#pragma pack(push, 1)
class Type_52857 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510129 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510129 { static constexpr ::std::uintptr_t rva = 0x161A5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510129"; using Fn = Fn_Method_510129; };
    ::System::Void Method_510129(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52857_METHOD_510129_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52857_METHOD_510129_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510130 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510130 { static constexpr ::std::uintptr_t rva = 0x161A51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510130"; using Fn = Fn_Method_510130; };
    static ::System::Void Method_510130(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52857_METHOD_510130_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52857_METHOD_510130_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510131 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510131 { static constexpr ::std::uintptr_t rva = 0x161A4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510131"; using Fn = Fn_Method_510131; };
    static ::System::Int32 Method_510131(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52857_METHOD_510131_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52857_METHOD_510131_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52857) == 0x10, "Type_52857 size mismatch");
UNITYSDK_DIAG_POP
