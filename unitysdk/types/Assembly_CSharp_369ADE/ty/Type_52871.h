#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52871_METHOD_510171_OFFSET UNITYSDK_OFFSET(0x161AACE0)
#define TYPE_52871_METHOD_510172_OFFSET UNITYSDK_OFFSET(0x161AAA90)
#define TYPE_52871_METHOD_510173_OFFSET UNITYSDK_OFFSET(0x161AA690)

namespace offsets {
struct Type_52871_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52871u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510171 = 0x161AACE0u;
    static constexpr ::std::uintptr_t kRva_Method_510172 = 0x161AAA90u;
    static constexpr ::std::uintptr_t kRva_Method_510173 = 0x161AA690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52871_TypeDefinitionIndex = 52871u;
#pragma pack(push, 1)
class Type_52871 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510171 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510171 { static constexpr ::std::uintptr_t rva = 0x161AACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510171"; using Fn = Fn_Method_510171; };
    ::System::Void Method_510171(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52871_METHOD_510171_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52871_METHOD_510171_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510172 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510172 { static constexpr ::std::uintptr_t rva = 0x161AAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510172"; using Fn = Fn_Method_510172; };
    static ::System::Void Method_510172(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52871_METHOD_510172_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52871_METHOD_510172_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510173 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510173 { static constexpr ::std::uintptr_t rva = 0x161AA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510173"; using Fn = Fn_Method_510173; };
    static ::System::Int32 Method_510173(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52871_METHOD_510173_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52871_METHOD_510173_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52871) == 0x10, "Type_52871 size mismatch");
UNITYSDK_DIAG_POP
