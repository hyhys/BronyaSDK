#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52680_METHOD_460380_OFFSET UNITYSDK_OFFSET(0xCBC3610)
#define TYPE_52680_METHOD_460381_OFFSET UNITYSDK_OFFSET(0xCBC3380)
#define TYPE_52680_METHOD_460382_OFFSET UNITYSDK_OFFSET(0xCBC2F50)

namespace offsets {
struct Type_52680_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52680u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_460380 = 0xCBC3610u;
    static constexpr ::std::uintptr_t kRva_Method_460381 = 0xCBC3380u;
    static constexpr ::std::uintptr_t kRva_Method_460382 = 0xCBC2F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52680_TypeDefinitionIndex = 52680u;
#pragma pack(push, 1)
class Type_52680 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_460380 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_460380 { static constexpr ::std::uintptr_t rva = 0xCBC3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460380"; using Fn = Fn_Method_460380; };
    ::System::Void Method_460380(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52680_METHOD_460380_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52680_METHOD_460380_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_460381 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460381 { static constexpr ::std::uintptr_t rva = 0xCBC3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460381"; using Fn = Fn_Method_460381; };
    static ::System::Void Method_460381(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52680_METHOD_460381_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52680_METHOD_460381_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_460382 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_460382 { static constexpr ::std::uintptr_t rva = 0xCBC2F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_460382"; using Fn = Fn_Method_460382; };
    static ::System::Int32 Method_460382(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52680_METHOD_460382_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52680_METHOD_460382_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52680) == 0x10, "Type_52680 size mismatch");
UNITYSDK_DIAG_POP
