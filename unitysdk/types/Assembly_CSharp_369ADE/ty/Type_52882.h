#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52882_METHOD_510204_OFFSET UNITYSDK_OFFSET(0x161AF2E0)
#define TYPE_52882_METHOD_510205_OFFSET UNITYSDK_OFFSET(0x161AF090)
#define TYPE_52882_METHOD_510206_OFFSET UNITYSDK_OFFSET(0x161AEC90)

namespace offsets {
struct Type_52882_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52882u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510204 = 0x161AF2E0u;
    static constexpr ::std::uintptr_t kRva_Method_510205 = 0x161AF090u;
    static constexpr ::std::uintptr_t kRva_Method_510206 = 0x161AEC90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52882_TypeDefinitionIndex = 52882u;
#pragma pack(push, 1)
class Type_52882 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510204 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510204 { static constexpr ::std::uintptr_t rva = 0x161AF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510204"; using Fn = Fn_Method_510204; };
    ::System::Void Method_510204(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52882_METHOD_510204_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52882_METHOD_510204_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510205 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510205 { static constexpr ::std::uintptr_t rva = 0x161AF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510205"; using Fn = Fn_Method_510205; };
    static ::System::Void Method_510205(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52882_METHOD_510205_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52882_METHOD_510205_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510206 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510206 { static constexpr ::std::uintptr_t rva = 0x161AEC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510206"; using Fn = Fn_Method_510206; };
    static ::System::Int32 Method_510206(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52882_METHOD_510206_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52882_METHOD_510206_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52882) == 0x10, "Type_52882 size mismatch");
UNITYSDK_DIAG_POP
