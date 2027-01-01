#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53006_METHOD_510621_OFFSET UNITYSDK_OFFSET(0x161EF3E0)
#define TYPE_53006_METHOD_510622_OFFSET UNITYSDK_OFFSET(0x161EF190)
#define TYPE_53006_METHOD_510623_OFFSET UNITYSDK_OFFSET(0x161EED90)

namespace offsets {
struct Type_53006_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53006u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510621 = 0x161EF3E0u;
    static constexpr ::std::uintptr_t kRva_Method_510622 = 0x161EF190u;
    static constexpr ::std::uintptr_t kRva_Method_510623 = 0x161EED90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53006_TypeDefinitionIndex = 53006u;
#pragma pack(push, 1)
class Type_53006 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510621 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510621 { static constexpr ::std::uintptr_t rva = 0x161EF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510621"; using Fn = Fn_Method_510621; };
    ::System::Void Method_510621(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53006_METHOD_510621_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53006_METHOD_510621_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510622 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510622 { static constexpr ::std::uintptr_t rva = 0x161EF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510622"; using Fn = Fn_Method_510622; };
    static ::System::Void Method_510622(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53006_METHOD_510622_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53006_METHOD_510622_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510623 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510623 { static constexpr ::std::uintptr_t rva = 0x161EED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510623"; using Fn = Fn_Method_510623; };
    static ::System::Int32 Method_510623(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53006_METHOD_510623_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53006_METHOD_510623_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53006) == 0x10, "Type_53006 size mismatch");
UNITYSDK_DIAG_POP
