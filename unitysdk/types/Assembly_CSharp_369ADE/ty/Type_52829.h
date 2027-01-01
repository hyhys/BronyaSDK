#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52829_METHOD_510045_OFFSET UNITYSDK_OFFSET(0x1619A1E0)
#define TYPE_52829_METHOD_510046_OFFSET UNITYSDK_OFFSET(0x16199F90)
#define TYPE_52829_METHOD_510047_OFFSET UNITYSDK_OFFSET(0x16199B90)

namespace offsets {
struct Type_52829_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52829u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510045 = 0x1619A1E0u;
    static constexpr ::std::uintptr_t kRva_Method_510046 = 0x16199F90u;
    static constexpr ::std::uintptr_t kRva_Method_510047 = 0x16199B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52829_TypeDefinitionIndex = 52829u;
#pragma pack(push, 1)
class Type_52829 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510045 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510045 { static constexpr ::std::uintptr_t rva = 0x1619A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510045"; using Fn = Fn_Method_510045; };
    ::System::Void Method_510045(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52829_METHOD_510045_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52829_METHOD_510045_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510046 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510046 { static constexpr ::std::uintptr_t rva = 0x16199F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510046"; using Fn = Fn_Method_510046; };
    static ::System::Void Method_510046(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52829_METHOD_510046_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52829_METHOD_510046_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510047 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510047 { static constexpr ::std::uintptr_t rva = 0x16199B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510047"; using Fn = Fn_Method_510047; };
    static ::System::Int32 Method_510047(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52829_METHOD_510047_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52829_METHOD_510047_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52829) == 0x10, "Type_52829 size mismatch");
UNITYSDK_DIAG_POP
