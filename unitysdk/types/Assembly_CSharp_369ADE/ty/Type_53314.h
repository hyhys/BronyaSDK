#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53314_METHOD_511548_OFFSET UNITYSDK_OFFSET(0x16269E30)
#define TYPE_53314_METHOD_511549_OFFSET UNITYSDK_OFFSET(0x16269BE0)
#define TYPE_53314_METHOD_511550_OFFSET UNITYSDK_OFFSET(0x162697E0)

namespace offsets {
struct Type_53314_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53314u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511548 = 0x16269E30u;
    static constexpr ::std::uintptr_t kRva_Method_511549 = 0x16269BE0u;
    static constexpr ::std::uintptr_t kRva_Method_511550 = 0x162697E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53314_TypeDefinitionIndex = 53314u;
#pragma pack(push, 1)
class Type_53314 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511548 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511548 { static constexpr ::std::uintptr_t rva = 0x16269E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511548"; using Fn = Fn_Method_511548; };
    ::System::Void Method_511548(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53314_METHOD_511548_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53314_METHOD_511548_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511549 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511549 { static constexpr ::std::uintptr_t rva = 0x16269BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511549"; using Fn = Fn_Method_511549; };
    static ::System::Void Method_511549(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53314_METHOD_511549_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53314_METHOD_511549_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511550 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511550 { static constexpr ::std::uintptr_t rva = 0x162697E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511550"; using Fn = Fn_Method_511550; };
    static ::System::Int32 Method_511550(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53314_METHOD_511550_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53314_METHOD_511550_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53314) == 0x10, "Type_53314 size mismatch");
UNITYSDK_DIAG_POP
