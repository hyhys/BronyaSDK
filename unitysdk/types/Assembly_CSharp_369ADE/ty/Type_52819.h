#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52819_METHOD_510015_OFFSET UNITYSDK_OFFSET(0x16196340)
#define TYPE_52819_METHOD_510016_OFFSET UNITYSDK_OFFSET(0x16196110)
#define TYPE_52819_METHOD_510017_OFFSET UNITYSDK_OFFSET(0x16195D10)

namespace offsets {
struct Type_52819_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52819u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510015 = 0x16196340u;
    static constexpr ::std::uintptr_t kRva_Method_510016 = 0x16196110u;
    static constexpr ::std::uintptr_t kRva_Method_510017 = 0x16195D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52819_TypeDefinitionIndex = 52819u;
#pragma pack(push, 1)
class Type_52819 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510015 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510015 { static constexpr ::std::uintptr_t rva = 0x16196340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510015"; using Fn = Fn_Method_510015; };
    ::System::Void Method_510015(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52819_METHOD_510015_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52819_METHOD_510015_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510016 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510016 { static constexpr ::std::uintptr_t rva = 0x16196110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510016"; using Fn = Fn_Method_510016; };
    static ::System::Void Method_510016(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52819_METHOD_510016_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52819_METHOD_510016_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510017 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510017 { static constexpr ::std::uintptr_t rva = 0x16195D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510017"; using Fn = Fn_Method_510017; };
    static ::System::Int32 Method_510017(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52819_METHOD_510017_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52819_METHOD_510017_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52819) == 0x10, "Type_52819 size mismatch");
UNITYSDK_DIAG_POP
