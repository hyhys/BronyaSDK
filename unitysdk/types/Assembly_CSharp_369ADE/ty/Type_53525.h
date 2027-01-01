#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53525_METHOD_512181_OFFSET UNITYSDK_OFFSET(0x162BDAE0)
#define TYPE_53525_METHOD_512182_OFFSET UNITYSDK_OFFSET(0x162BD890)
#define TYPE_53525_METHOD_512183_OFFSET UNITYSDK_OFFSET(0x162BD490)

namespace offsets {
struct Type_53525_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53525u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512181 = 0x162BDAE0u;
    static constexpr ::std::uintptr_t kRva_Method_512182 = 0x162BD890u;
    static constexpr ::std::uintptr_t kRva_Method_512183 = 0x162BD490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53525_TypeDefinitionIndex = 53525u;
#pragma pack(push, 1)
class Type_53525 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512181 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512181 { static constexpr ::std::uintptr_t rva = 0x162BDAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512181"; using Fn = Fn_Method_512181; };
    ::System::Void Method_512181(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53525_METHOD_512181_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53525_METHOD_512181_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512182 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512182 { static constexpr ::std::uintptr_t rva = 0x162BD890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512182"; using Fn = Fn_Method_512182; };
    static ::System::Void Method_512182(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53525_METHOD_512182_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53525_METHOD_512182_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512183 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512183 { static constexpr ::std::uintptr_t rva = 0x162BD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512183"; using Fn = Fn_Method_512183; };
    static ::System::Int32 Method_512183(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53525_METHOD_512183_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53525_METHOD_512183_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53525) == 0x10, "Type_53525 size mismatch");
UNITYSDK_DIAG_POP
