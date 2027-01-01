#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52848_METHOD_510102_OFFSET UNITYSDK_OFFSET(0x161A1AE0)
#define TYPE_52848_METHOD_510103_OFFSET UNITYSDK_OFFSET(0x161A1890)
#define TYPE_52848_METHOD_510104_OFFSET UNITYSDK_OFFSET(0x161A1490)

namespace offsets {
struct Type_52848_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52848u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510102 = 0x161A1AE0u;
    static constexpr ::std::uintptr_t kRva_Method_510103 = 0x161A1890u;
    static constexpr ::std::uintptr_t kRva_Method_510104 = 0x161A1490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52848_TypeDefinitionIndex = 52848u;
#pragma pack(push, 1)
class Type_52848 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510102 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510102 { static constexpr ::std::uintptr_t rva = 0x161A1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510102"; using Fn = Fn_Method_510102; };
    ::System::Void Method_510102(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52848_METHOD_510102_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52848_METHOD_510102_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510103 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510103 { static constexpr ::std::uintptr_t rva = 0x161A1890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510103"; using Fn = Fn_Method_510103; };
    static ::System::Void Method_510103(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52848_METHOD_510103_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52848_METHOD_510103_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510104 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510104 { static constexpr ::std::uintptr_t rva = 0x161A1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510104"; using Fn = Fn_Method_510104; };
    static ::System::Int32 Method_510104(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52848_METHOD_510104_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52848_METHOD_510104_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52848) == 0x10, "Type_52848 size mismatch");
UNITYSDK_DIAG_POP
