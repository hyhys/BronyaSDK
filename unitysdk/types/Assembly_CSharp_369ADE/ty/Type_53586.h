#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53586_METHOD_512364_OFFSET UNITYSDK_OFFSET(0x16319CD0)
#define TYPE_53586_METHOD_512365_OFFSET UNITYSDK_OFFSET(0x16319A80)
#define TYPE_53586_METHOD_512366_OFFSET UNITYSDK_OFFSET(0x16319680)

namespace offsets {
struct Type_53586_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53586u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512364 = 0x16319CD0u;
    static constexpr ::std::uintptr_t kRva_Method_512365 = 0x16319A80u;
    static constexpr ::std::uintptr_t kRva_Method_512366 = 0x16319680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53586_TypeDefinitionIndex = 53586u;
#pragma pack(push, 1)
class Type_53586 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512364 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512364 { static constexpr ::std::uintptr_t rva = 0x16319CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512364"; using Fn = Fn_Method_512364; };
    ::System::Void Method_512364(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53586_METHOD_512364_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53586_METHOD_512364_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512365 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512365 { static constexpr ::std::uintptr_t rva = 0x16319A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512365"; using Fn = Fn_Method_512365; };
    static ::System::Void Method_512365(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53586_METHOD_512365_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53586_METHOD_512365_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512366 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512366 { static constexpr ::std::uintptr_t rva = 0x16319680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512366"; using Fn = Fn_Method_512366; };
    static ::System::Int32 Method_512366(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53586_METHOD_512366_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53586_METHOD_512366_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53586) == 0x10, "Type_53586 size mismatch");
UNITYSDK_DIAG_POP
