#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53812_METHOD_513058_OFFSET UNITYSDK_OFFSET(0x1637A050)
#define TYPE_53812_METHOD_513059_OFFSET UNITYSDK_OFFSET(0x16379E00)
#define TYPE_53812_METHOD_513060_OFFSET UNITYSDK_OFFSET(0x16379A00)

namespace offsets {
struct Type_53812_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53812u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513058 = 0x1637A050u;
    static constexpr ::std::uintptr_t kRva_Method_513059 = 0x16379E00u;
    static constexpr ::std::uintptr_t kRva_Method_513060 = 0x16379A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53812_TypeDefinitionIndex = 53812u;
#pragma pack(push, 1)
class Type_53812 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513058 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513058 { static constexpr ::std::uintptr_t rva = 0x1637A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513058"; using Fn = Fn_Method_513058; };
    ::System::Void Method_513058(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53812_METHOD_513058_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53812_METHOD_513058_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513059 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513059 { static constexpr ::std::uintptr_t rva = 0x16379E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513059"; using Fn = Fn_Method_513059; };
    static ::System::Void Method_513059(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53812_METHOD_513059_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53812_METHOD_513059_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513060 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513060 { static constexpr ::std::uintptr_t rva = 0x16379A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513060"; using Fn = Fn_Method_513060; };
    static ::System::Int32 Method_513060(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53812_METHOD_513060_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53812_METHOD_513060_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53812) == 0x10, "Type_53812 size mismatch");
UNITYSDK_DIAG_POP
