#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53667_METHOD_512607_OFFSET UNITYSDK_OFFSET(0x16339EB0)
#define TYPE_53667_METHOD_512608_OFFSET UNITYSDK_OFFSET(0x16339C60)
#define TYPE_53667_METHOD_512609_OFFSET UNITYSDK_OFFSET(0x16339860)

namespace offsets {
struct Type_53667_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53667u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512607 = 0x16339EB0u;
    static constexpr ::std::uintptr_t kRva_Method_512608 = 0x16339C60u;
    static constexpr ::std::uintptr_t kRva_Method_512609 = 0x16339860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53667_TypeDefinitionIndex = 53667u;
#pragma pack(push, 1)
class Type_53667 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512607 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512607 { static constexpr ::std::uintptr_t rva = 0x16339EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512607"; using Fn = Fn_Method_512607; };
    ::System::Void Method_512607(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53667_METHOD_512607_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53667_METHOD_512607_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512608 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512608 { static constexpr ::std::uintptr_t rva = 0x16339C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512608"; using Fn = Fn_Method_512608; };
    static ::System::Void Method_512608(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53667_METHOD_512608_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53667_METHOD_512608_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512609 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512609 { static constexpr ::std::uintptr_t rva = 0x16339860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512609"; using Fn = Fn_Method_512609; };
    static ::System::Int32 Method_512609(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53667_METHOD_512609_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53667_METHOD_512609_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53667) == 0x10, "Type_53667 size mismatch");
UNITYSDK_DIAG_POP
