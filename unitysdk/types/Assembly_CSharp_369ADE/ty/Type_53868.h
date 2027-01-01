#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53868_METHOD_513226_OFFSET UNITYSDK_OFFSET(0x16390070)
#define TYPE_53868_METHOD_513227_OFFSET UNITYSDK_OFFSET(0x1638FE20)
#define TYPE_53868_METHOD_513228_OFFSET UNITYSDK_OFFSET(0x1638FA20)

namespace offsets {
struct Type_53868_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53868u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513226 = 0x16390070u;
    static constexpr ::std::uintptr_t kRva_Method_513227 = 0x1638FE20u;
    static constexpr ::std::uintptr_t kRva_Method_513228 = 0x1638FA20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53868_TypeDefinitionIndex = 53868u;
#pragma pack(push, 1)
class Type_53868 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513226 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513226 { static constexpr ::std::uintptr_t rva = 0x16390070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513226"; using Fn = Fn_Method_513226; };
    ::System::Void Method_513226(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53868_METHOD_513226_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53868_METHOD_513226_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513227 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513227 { static constexpr ::std::uintptr_t rva = 0x1638FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513227"; using Fn = Fn_Method_513227; };
    static ::System::Void Method_513227(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53868_METHOD_513227_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53868_METHOD_513227_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513228 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513228 { static constexpr ::std::uintptr_t rva = 0x1638FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513228"; using Fn = Fn_Method_513228; };
    static ::System::Int32 Method_513228(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53868_METHOD_513228_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53868_METHOD_513228_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53868) == 0x10, "Type_53868 size mismatch");
UNITYSDK_DIAG_POP
