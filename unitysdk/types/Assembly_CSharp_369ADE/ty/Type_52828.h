#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52828_METHOD_510042_OFFSET UNITYSDK_OFFSET(0x16199B80)
#define TYPE_52828_METHOD_510043_OFFSET UNITYSDK_OFFSET(0x16199950)
#define TYPE_52828_METHOD_510044_OFFSET UNITYSDK_OFFSET(0x16199550)

namespace offsets {
struct Type_52828_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52828u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510042 = 0x16199B80u;
    static constexpr ::std::uintptr_t kRva_Method_510043 = 0x16199950u;
    static constexpr ::std::uintptr_t kRva_Method_510044 = 0x16199550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52828_TypeDefinitionIndex = 52828u;
#pragma pack(push, 1)
class Type_52828 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510042 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510042 { static constexpr ::std::uintptr_t rva = 0x16199B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510042"; using Fn = Fn_Method_510042; };
    ::System::Void Method_510042(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52828_METHOD_510042_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52828_METHOD_510042_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510043 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510043 { static constexpr ::std::uintptr_t rva = 0x16199950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510043"; using Fn = Fn_Method_510043; };
    static ::System::Void Method_510043(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52828_METHOD_510043_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52828_METHOD_510043_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510044 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510044 { static constexpr ::std::uintptr_t rva = 0x16199550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510044"; using Fn = Fn_Method_510044; };
    static ::System::Int32 Method_510044(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52828_METHOD_510044_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52828_METHOD_510044_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52828) == 0x10, "Type_52828 size mismatch");
UNITYSDK_DIAG_POP
