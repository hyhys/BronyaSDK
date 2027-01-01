#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52964_METHOD_510495_OFFSET UNITYSDK_OFFSET(0x161DE8A0)
#define TYPE_52964_METHOD_510496_OFFSET UNITYSDK_OFFSET(0x161DE650)
#define TYPE_52964_METHOD_510497_OFFSET UNITYSDK_OFFSET(0x161DE250)

namespace offsets {
struct Type_52964_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52964u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510495 = 0x161DE8A0u;
    static constexpr ::std::uintptr_t kRva_Method_510496 = 0x161DE650u;
    static constexpr ::std::uintptr_t kRva_Method_510497 = 0x161DE250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52964_TypeDefinitionIndex = 52964u;
#pragma pack(push, 1)
class Type_52964 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510495 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510495 { static constexpr ::std::uintptr_t rva = 0x161DE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510495"; using Fn = Fn_Method_510495; };
    ::System::Void Method_510495(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52964_METHOD_510495_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52964_METHOD_510495_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510496 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510496 { static constexpr ::std::uintptr_t rva = 0x161DE650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510496"; using Fn = Fn_Method_510496; };
    static ::System::Void Method_510496(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52964_METHOD_510496_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52964_METHOD_510496_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510497 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510497 { static constexpr ::std::uintptr_t rva = 0x161DE250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510497"; using Fn = Fn_Method_510497; };
    static ::System::Int32 Method_510497(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52964_METHOD_510497_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52964_METHOD_510497_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52964) == 0x10, "Type_52964 size mismatch");
UNITYSDK_DIAG_POP
