#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52717_METHOD_469815_OFFSET UNITYSDK_OFFSET(0x11690C80)
#define TYPE_52717_METHOD_469816_OFFSET UNITYSDK_OFFSET(0x116909F0)
#define TYPE_52717_METHOD_469817_OFFSET UNITYSDK_OFFSET(0x116905C0)

namespace offsets {
struct Type_52717_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52717u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_469815 = 0x11690C80u;
    static constexpr ::std::uintptr_t kRva_Method_469816 = 0x116909F0u;
    static constexpr ::std::uintptr_t kRva_Method_469817 = 0x116905C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52717_TypeDefinitionIndex = 52717u;
#pragma pack(push, 1)
class Type_52717 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_469815 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_469815 { static constexpr ::std::uintptr_t rva = 0x11690C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469815"; using Fn = Fn_Method_469815; };
    ::System::Void Method_469815(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52717_METHOD_469815_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52717_METHOD_469815_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_469816 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469816 { static constexpr ::std::uintptr_t rva = 0x116909F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469816"; using Fn = Fn_Method_469816; };
    static ::System::Void Method_469816(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52717_METHOD_469816_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52717_METHOD_469816_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_469817 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_469817 { static constexpr ::std::uintptr_t rva = 0x116905C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_469817"; using Fn = Fn_Method_469817; };
    static ::System::Int32 Method_469817(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52717_METHOD_469817_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52717_METHOD_469817_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52717) == 0x10, "Type_52717 size mismatch");
UNITYSDK_DIAG_POP
