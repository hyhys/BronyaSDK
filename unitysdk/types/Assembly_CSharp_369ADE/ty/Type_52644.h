#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52644_METHOD_422413_OFFSET UNITYSDK_OFFSET(0xCBDC2D0)
#define TYPE_52644_METHOD_422414_OFFSET UNITYSDK_OFFSET(0xCBDC040)
#define TYPE_52644_METHOD_422415_OFFSET UNITYSDK_OFFSET(0xCBDBC10)

namespace offsets {
struct Type_52644_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52644u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422413 = 0xCBDC2D0u;
    static constexpr ::std::uintptr_t kRva_Method_422414 = 0xCBDC040u;
    static constexpr ::std::uintptr_t kRva_Method_422415 = 0xCBDBC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52644_TypeDefinitionIndex = 52644u;
#pragma pack(push, 1)
class Type_52644 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422413 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422413 { static constexpr ::std::uintptr_t rva = 0xCBDC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422413"; using Fn = Fn_Method_422413; };
    ::System::Void Method_422413(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52644_METHOD_422413_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52644_METHOD_422413_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422414 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422414 { static constexpr ::std::uintptr_t rva = 0xCBDC040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422414"; using Fn = Fn_Method_422414; };
    static ::System::Void Method_422414(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52644_METHOD_422414_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52644_METHOD_422414_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422415 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422415 { static constexpr ::std::uintptr_t rva = 0xCBDBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422415"; using Fn = Fn_Method_422415; };
    static ::System::Int32 Method_422415(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52644_METHOD_422415_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52644_METHOD_422415_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52644) == 0x10, "Type_52644 size mismatch");
UNITYSDK_DIAG_POP
