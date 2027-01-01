#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TYPE_52865_METHOD_510153_OFFSET UNITYSDK_OFFSET(0x161A86A0)
#define TYPE_52865_METHOD_510154_OFFSET UNITYSDK_OFFSET(0x161A8450)
#define TYPE_52865_METHOD_510155_OFFSET UNITYSDK_OFFSET(0x161A8050)

namespace offsets {
struct Type_52865_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52865u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Method_510153 = 0x161A86A0u;
    static constexpr ::std::uintptr_t kRva_Method_510154 = 0x161A8450u;
    static constexpr ::std::uintptr_t kRva_Method_510155 = 0x161A8050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_52865_TypeDefinitionIndex = 52865u;
#pragma pack(push, 1)
class Type_52865 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Method_510153 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Method_510153 { static constexpr ::std::uintptr_t rva = 0x161A86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510153"; using Fn = Fn_Method_510153; };
    ::System::Void Method_510153(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52865_METHOD_510153_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52865_METHOD_510153_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Method_510154 = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510154 { static constexpr ::std::uintptr_t rva = 0x161A8450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510154"; using Fn = Fn_Method_510154; };
    static ::System::Void Method_510154(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52865_METHOD_510154_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52865_METHOD_510154_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Method_510155 = ::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_Method_510155 { static constexpr ::std::uintptr_t rva = 0x161A8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Method_510155"; using Fn = Fn_Method_510155; };
    static ::System::Int32 Method_510155(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TYPE_52865_METHOD_510155_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TYPE_52865_METHOD_510155_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_52865) == 0x10, "Type_52865 size mismatch");
UNITYSDK_DIAG_POP
