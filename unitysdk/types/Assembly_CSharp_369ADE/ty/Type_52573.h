#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52573_METHOD_422200_OFFSET UNITYSDK_OFFSET(0xC99BCF0)
#define TYPE_52573_METHOD_422201_OFFSET UNITYSDK_OFFSET(0xC99BA60)
#define TYPE_52573_METHOD_422202_OFFSET UNITYSDK_OFFSET(0xC99B630)

namespace offsets {
struct Type_52573_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52573u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_422200 = 0xC99BCF0u;
    static constexpr ::std::uintptr_t kRva_Method_422201 = 0xC99BA60u;
    static constexpr ::std::uintptr_t kRva_Method_422202 = 0xC99B630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52573_TypeDefinitionIndex = 52573u;
#pragma pack(push, 1)
class Type_52573 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_422200 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_422200 { static constexpr ::std::uintptr_t rva = 0xC99BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422200"; using Fn = Fn_Method_422200; };
    ::System::Void Method_422200(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52573_METHOD_422200_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52573_METHOD_422200_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_422201 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422201 { static constexpr ::std::uintptr_t rva = 0xC99BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422201"; using Fn = Fn_Method_422201; };
    static ::System::Void Method_422201(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52573_METHOD_422201_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52573_METHOD_422201_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_422202 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_422202 { static constexpr ::std::uintptr_t rva = 0xC99B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_422202"; using Fn = Fn_Method_422202; };
    static ::System::Int32 Method_422202(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52573_METHOD_422202_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52573_METHOD_422202_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52573) == 0x10, "Type_52573 size mismatch");
UNITYSDK_DIAG_POP
