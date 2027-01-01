#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52609_METHOD_422308_OFFSET UNITYSDK_OFFSET(0xC5DF130)
#define TYPE_52609_METHOD_422309_OFFSET UNITYSDK_OFFSET(0xC5DEEA0)
#define TYPE_52609_METHOD_422310_OFFSET UNITYSDK_OFFSET(0xC5DEA70)

namespace offsets {
struct Type_52609_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52609u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422308 = 0xC5DF130u;
    static constexpr ::std::uintptr_t kRva_Method_422309 = 0xC5DEEA0u;
    static constexpr ::std::uintptr_t kRva_Method_422310 = 0xC5DEA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52609_TypeDefinitionIndex = 52609u;
#pragma pack(push, 1)
class Type_52609 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422308 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422308 { static constexpr ::std::uintptr_t rva = 0xC5DF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422308"; using Fn = Fn_Method_422308; };
    ::System::Void Method_422308(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52609_METHOD_422308_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52609_METHOD_422308_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422309 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422309 { static constexpr ::std::uintptr_t rva = 0xC5DEEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422309"; using Fn = Fn_Method_422309; };
    static ::System::Void Method_422309(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52609_METHOD_422309_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52609_METHOD_422309_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422310 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422310 { static constexpr ::std::uintptr_t rva = 0xC5DEA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422310"; using Fn = Fn_Method_422310; };
    static ::System::Int32 Method_422310(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52609_METHOD_422310_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52609_METHOD_422310_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52609) == 0x10, "Type_52609 size mismatch");
UNITYSDK_DIAG_POP
