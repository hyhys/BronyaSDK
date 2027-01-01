#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53546_METHOD_512244_OFFSET UNITYSDK_OFFSET(0x162C6080)
#define TYPE_53546_METHOD_512245_OFFSET UNITYSDK_OFFSET(0x162C5E30)
#define TYPE_53546_METHOD_512246_OFFSET UNITYSDK_OFFSET(0x162C5A30)

namespace offsets {
struct Type_53546_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53546u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512244 = 0x162C6080u;
    static constexpr ::std::uintptr_t kRva_Method_512245 = 0x162C5E30u;
    static constexpr ::std::uintptr_t kRva_Method_512246 = 0x162C5A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53546_TypeDefinitionIndex = 53546u;
#pragma pack(push, 1)
class Type_53546 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512244 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512244 { static constexpr ::std::uintptr_t rva = 0x162C6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512244"; using Fn = Fn_Method_512244; };
    ::System::Void Method_512244(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53546_METHOD_512244_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53546_METHOD_512244_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512245 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512245 { static constexpr ::std::uintptr_t rva = 0x162C5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512245"; using Fn = Fn_Method_512245; };
    static ::System::Void Method_512245(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53546_METHOD_512245_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53546_METHOD_512245_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512246 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512246 { static constexpr ::std::uintptr_t rva = 0x162C5A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512246"; using Fn = Fn_Method_512246; };
    static ::System::Int32 Method_512246(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53546_METHOD_512246_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53546_METHOD_512246_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53546) == 0x10, "Type_53546 size mismatch");
UNITYSDK_DIAG_POP
