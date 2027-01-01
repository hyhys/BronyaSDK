#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52981_METHOD_510546_OFFSET UNITYSDK_OFFSET(0x161E4E80)
#define TYPE_52981_METHOD_510547_OFFSET UNITYSDK_OFFSET(0x161E4C30)
#define TYPE_52981_METHOD_510548_OFFSET UNITYSDK_OFFSET(0x161E4830)

namespace offsets {
struct Type_52981_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52981u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510546 = 0x161E4E80u;
    static constexpr ::std::uintptr_t kRva_Method_510547 = 0x161E4C30u;
    static constexpr ::std::uintptr_t kRva_Method_510548 = 0x161E4830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52981_TypeDefinitionIndex = 52981u;
#pragma pack(push, 1)
class Type_52981 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510546 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510546 { static constexpr ::std::uintptr_t rva = 0x161E4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510546"; using Fn = Fn_Method_510546; };
    ::System::Void Method_510546(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52981_METHOD_510546_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52981_METHOD_510546_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510547 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510547 { static constexpr ::std::uintptr_t rva = 0x161E4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510547"; using Fn = Fn_Method_510547; };
    static ::System::Void Method_510547(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52981_METHOD_510547_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52981_METHOD_510547_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510548 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510548 { static constexpr ::std::uintptr_t rva = 0x161E4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510548"; using Fn = Fn_Method_510548; };
    static ::System::Int32 Method_510548(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52981_METHOD_510548_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52981_METHOD_510548_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52981) == 0x10, "Type_52981 size mismatch");
UNITYSDK_DIAG_POP
