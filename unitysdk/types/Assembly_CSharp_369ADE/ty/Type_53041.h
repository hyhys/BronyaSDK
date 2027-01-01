#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53041_METHOD_510726_OFFSET UNITYSDK_OFFSET(0x161FD1E0)
#define TYPE_53041_METHOD_510727_OFFSET UNITYSDK_OFFSET(0x161FCF90)
#define TYPE_53041_METHOD_510728_OFFSET UNITYSDK_OFFSET(0x161FCB90)

namespace offsets {
struct Type_53041_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53041u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510726 = 0x161FD1E0u;
    static constexpr ::std::uintptr_t kRva_Method_510727 = 0x161FCF90u;
    static constexpr ::std::uintptr_t kRva_Method_510728 = 0x161FCB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53041_TypeDefinitionIndex = 53041u;
#pragma pack(push, 1)
class Type_53041 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510726 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510726 { static constexpr ::std::uintptr_t rva = 0x161FD1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510726"; using Fn = Fn_Method_510726; };
    ::System::Void Method_510726(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53041_METHOD_510726_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53041_METHOD_510726_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510727 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510727 { static constexpr ::std::uintptr_t rva = 0x161FCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510727"; using Fn = Fn_Method_510727; };
    static ::System::Void Method_510727(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53041_METHOD_510727_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53041_METHOD_510727_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510728 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510728 { static constexpr ::std::uintptr_t rva = 0x161FCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510728"; using Fn = Fn_Method_510728; };
    static ::System::Int32 Method_510728(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53041_METHOD_510728_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53041_METHOD_510728_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53041) == 0x10, "Type_53041 size mismatch");
UNITYSDK_DIAG_POP
