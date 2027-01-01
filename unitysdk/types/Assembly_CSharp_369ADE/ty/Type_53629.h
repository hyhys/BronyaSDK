#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53629_METHOD_512493_OFFSET UNITYSDK_OFFSET(0x1632ADD0)
#define TYPE_53629_METHOD_512494_OFFSET UNITYSDK_OFFSET(0x1632AB80)
#define TYPE_53629_METHOD_512495_OFFSET UNITYSDK_OFFSET(0x1632A780)

namespace offsets {
struct Type_53629_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53629u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_512493 = 0x1632ADD0u;
    static constexpr ::std::uintptr_t kRva_Method_512494 = 0x1632AB80u;
    static constexpr ::std::uintptr_t kRva_Method_512495 = 0x1632A780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53629_TypeDefinitionIndex = 53629u;
#pragma pack(push, 1)
class Type_53629 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_512493 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_512493 { static constexpr ::std::uintptr_t rva = 0x1632ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512493"; using Fn = Fn_Method_512493; };
    ::System::Void Method_512493(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53629_METHOD_512493_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53629_METHOD_512493_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_512494 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512494 { static constexpr ::std::uintptr_t rva = 0x1632AB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512494"; using Fn = Fn_Method_512494; };
    static ::System::Void Method_512494(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53629_METHOD_512494_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53629_METHOD_512494_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_512495 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_512495 { static constexpr ::std::uintptr_t rva = 0x1632A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_512495"; using Fn = Fn_Method_512495; };
    static ::System::Int32 Method_512495(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53629_METHOD_512495_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53629_METHOD_512495_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53629) == 0x10, "Type_53629 size mismatch");
UNITYSDK_DIAG_POP
