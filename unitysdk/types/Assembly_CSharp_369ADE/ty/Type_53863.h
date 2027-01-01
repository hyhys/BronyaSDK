#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_53863_METHOD_513211_OFFSET UNITYSDK_OFFSET(0x1638DAB0)
#define TYPE_53863_METHOD_513212_OFFSET UNITYSDK_OFFSET(0x1638D880)
#define TYPE_53863_METHOD_513213_OFFSET UNITYSDK_OFFSET(0x1638D480)

namespace offsets {
struct Type_53863_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53863u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_513211 = 0x1638DAB0u;
    static constexpr ::std::uintptr_t kRva_Method_513212 = 0x1638D880u;
    static constexpr ::std::uintptr_t kRva_Method_513213 = 0x1638D480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_53863_TypeDefinitionIndex = 53863u;
#pragma pack(push, 1)
class Type_53863 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_513211 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_513211 { static constexpr ::std::uintptr_t rva = 0x1638DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513211"; using Fn = Fn_Method_513211; };
    ::System::Void Method_513211(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53863_METHOD_513211_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53863_METHOD_513211_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_513212 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513212 { static constexpr ::std::uintptr_t rva = 0x1638D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513212"; using Fn = Fn_Method_513212; };
    static ::System::Void Method_513212(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53863_METHOD_513212_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53863_METHOD_513212_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_513213 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_513213 { static constexpr ::std::uintptr_t rva = 0x1638D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_513213"; using Fn = Fn_Method_513213; };
    static ::System::Int32 Method_513213(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_53863_METHOD_513213_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_53863_METHOD_513213_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_53863) == 0x10, "Type_53863 size mismatch");
UNITYSDK_DIAG_POP
