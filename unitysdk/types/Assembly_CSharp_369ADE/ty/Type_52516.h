#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52516_METHOD_422029_OFFSET UNITYSDK_OFFSET(0xCC662E0)
#define TYPE_52516_METHOD_422030_OFFSET UNITYSDK_OFFSET(0xCC66050)
#define TYPE_52516_METHOD_422031_OFFSET UNITYSDK_OFFSET(0xCC65C20)

namespace offsets {
struct Type_52516_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52516u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422029 = 0xCC662E0u;
    static constexpr ::std::uintptr_t kRva_Method_422030 = 0xCC66050u;
    static constexpr ::std::uintptr_t kRva_Method_422031 = 0xCC65C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52516_TypeDefinitionIndex = 52516u;
#pragma pack(push, 1)
class Type_52516 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422029 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422029 { static constexpr ::std::uintptr_t rva = 0xCC662E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422029"; using Fn = Fn_Method_422029; };
    ::System::Void Method_422029(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52516_METHOD_422029_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52516_METHOD_422029_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422030 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422030 { static constexpr ::std::uintptr_t rva = 0xCC66050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422030"; using Fn = Fn_Method_422030; };
    static ::System::Void Method_422030(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52516_METHOD_422030_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52516_METHOD_422030_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422031 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422031 { static constexpr ::std::uintptr_t rva = 0xCC65C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422031"; using Fn = Fn_Method_422031; };
    static ::System::Int32 Method_422031(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52516_METHOD_422031_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52516_METHOD_422031_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52516) == 0x10, "Type_52516 size mismatch");
UNITYSDK_DIAG_POP
