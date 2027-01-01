#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52694_METHOD_467784_OFFSET UNITYSDK_OFFSET(0x17463BE0)
#define TYPE_52694_METHOD_467785_OFFSET UNITYSDK_OFFSET(0x17463950)
#define TYPE_52694_METHOD_467786_OFFSET UNITYSDK_OFFSET(0x17463520)

namespace offsets {
struct Type_52694_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52694u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_467784 = 0x17463BE0u;
    static constexpr ::std::uintptr_t kRva_Method_467785 = 0x17463950u;
    static constexpr ::std::uintptr_t kRva_Method_467786 = 0x17463520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52694_TypeDefinitionIndex = 52694u;
#pragma pack(push, 1)
class Type_52694 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_467784 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_467784 { static constexpr ::std::uintptr_t rva = 0x17463BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467784"; using Fn = Fn_Method_467784; };
    ::System::Void Method_467784(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52694_METHOD_467784_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52694_METHOD_467784_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_467785 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467785 { static constexpr ::std::uintptr_t rva = 0x17463950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467785"; using Fn = Fn_Method_467785; };
    static ::System::Void Method_467785(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52694_METHOD_467785_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52694_METHOD_467785_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_467786 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_467786 { static constexpr ::std::uintptr_t rva = 0x17463520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_467786"; using Fn = Fn_Method_467786; };
    static ::System::Int32 Method_467786(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52694_METHOD_467786_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52694_METHOD_467786_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52694) == 0x10, "Type_52694 size mismatch");
UNITYSDK_DIAG_POP
