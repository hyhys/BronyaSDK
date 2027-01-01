#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52614_METHOD_422323_OFFSET UNITYSDK_OFFSET(0xC9F4E70)
#define TYPE_52614_METHOD_422324_OFFSET UNITYSDK_OFFSET(0xC9F4BE0)
#define TYPE_52614_METHOD_422325_OFFSET UNITYSDK_OFFSET(0xC9F47B0)

namespace offsets {
struct Type_52614_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52614u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422323 = 0xC9F4E70u;
    static constexpr ::std::uintptr_t kRva_Method_422324 = 0xC9F4BE0u;
    static constexpr ::std::uintptr_t kRva_Method_422325 = 0xC9F47B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52614_TypeDefinitionIndex = 52614u;
#pragma pack(push, 1)
class Type_52614 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422323 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422323 { static constexpr ::std::uintptr_t rva = 0xC9F4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422323"; using Fn = Fn_Method_422323; };
    ::System::Void Method_422323(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52614_METHOD_422323_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52614_METHOD_422323_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422324 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422324 { static constexpr ::std::uintptr_t rva = 0xC9F4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422324"; using Fn = Fn_Method_422324; };
    static ::System::Void Method_422324(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52614_METHOD_422324_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52614_METHOD_422324_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422325 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422325 { static constexpr ::std::uintptr_t rva = 0xC9F47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422325"; using Fn = Fn_Method_422325; };
    static ::System::Int32 Method_422325(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52614_METHOD_422325_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52614_METHOD_422325_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52614) == 0x10, "Type_52614 size mismatch");
UNITYSDK_DIAG_POP
