#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53236_METHOD_511314_OFFSET UNITYSDK_OFFSET(0x1624AF70)
#define TYPE_53236_METHOD_511315_OFFSET UNITYSDK_OFFSET(0x1624AD20)
#define TYPE_53236_METHOD_511316_OFFSET UNITYSDK_OFFSET(0x1624A920)

namespace offsets {
struct Type_53236_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53236u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_511314 = 0x1624AF70u;
    static constexpr ::std::uintptr_t kRva_Method_511315 = 0x1624AD20u;
    static constexpr ::std::uintptr_t kRva_Method_511316 = 0x1624A920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53236_TypeDefinitionIndex = 53236u;
#pragma pack(push, 1)
class Type_53236 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_511314 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_511314 { static constexpr ::std::uintptr_t rva = 0x1624AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511314"; using Fn = Fn_Method_511314; };
    ::System::Void Method_511314(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53236_METHOD_511314_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53236_METHOD_511314_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_511315 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511315 { static constexpr ::std::uintptr_t rva = 0x1624AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511315"; using Fn = Fn_Method_511315; };
    static ::System::Void Method_511315(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53236_METHOD_511315_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53236_METHOD_511315_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_511316 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_511316 { static constexpr ::std::uintptr_t rva = 0x1624A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_511316"; using Fn = Fn_Method_511316; };
    static ::System::Int32 Method_511316(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53236_METHOD_511316_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53236_METHOD_511316_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53236) == 0x10, "Type_53236 size mismatch");
UNITYSDK_DIAG_POP
