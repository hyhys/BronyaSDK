#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53064_METHOD_510795_OFFSET UNITYSDK_OFFSET(0x16205D60)
#define TYPE_53064_METHOD_510796_OFFSET UNITYSDK_OFFSET(0x16205B10)
#define TYPE_53064_METHOD_510797_OFFSET UNITYSDK_OFFSET(0x16205710)

namespace offsets {
struct Type_53064_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53064u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510795 = 0x16205D60u;
    static constexpr ::std::uintptr_t kRva_Method_510796 = 0x16205B10u;
    static constexpr ::std::uintptr_t kRva_Method_510797 = 0x16205710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53064_TypeDefinitionIndex = 53064u;
#pragma pack(push, 1)
class Type_53064 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510795 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510795 { static constexpr ::std::uintptr_t rva = 0x16205D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510795"; using Fn = Fn_Method_510795; };
    ::System::Void Method_510795(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53064_METHOD_510795_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53064_METHOD_510795_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510796 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510796 { static constexpr ::std::uintptr_t rva = 0x16205B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510796"; using Fn = Fn_Method_510796; };
    static ::System::Void Method_510796(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53064_METHOD_510796_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53064_METHOD_510796_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510797 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510797 { static constexpr ::std::uintptr_t rva = 0x16205710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510797"; using Fn = Fn_Method_510797; };
    static ::System::Int32 Method_510797(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53064_METHOD_510797_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53064_METHOD_510797_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53064) == 0x10, "Type_53064 size mismatch");
UNITYSDK_DIAG_POP
