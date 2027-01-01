#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_XML_BINARYCOMPATIBILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x2103E080)
#define SYSTEM_XML_BINARYCOMPATIBILITY_GET_TARGETSATLEAST_DESKTOP_V4_5_2_OFFSET UNITYSDK_OFFSET(0x2103DCB0)
#define SYSTEM_XML_BINARYCOMPATIBILITY_RUNNINGONCHECK_OFFSET UNITYSDK_OFFSET(0x2103DD10)

namespace System::Xml {
namespace offsets {
struct BinaryCompatibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__targetsAtLeast_Desktop_V4_5_2 = 0x9000u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2103E080u;
    static constexpr ::std::uintptr_t kRva_get_TargetsAtLeast_Desktop_V4_5_2 = 0x2103DCB0u;
    static constexpr ::std::uintptr_t kRva_RunningOnCheck = 0x2103DD10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryCompatibility_TypeDefinitionIndex = 1795u;
#pragma pack(push, 1)
class BinaryCompatibility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet__targetsAtLeast_Desktop_V4_5_2() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BinaryCompatibility_TypeDefinitionIndex, 0x9000u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2103E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BINARYCOMPATIBILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BINARYCOMPATIBILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_TargetsAtLeast_Desktop_V4_5_2 = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_TargetsAtLeast_Desktop_V4_5_2 { static constexpr ::std::uintptr_t rva = 0x2103DCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetsAtLeast_Desktop_V4_5_2"; using Fn = Fn_get_TargetsAtLeast_Desktop_V4_5_2; };
    static ::System::Boolean get_TargetsAtLeast_Desktop_V4_5_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BINARYCOMPATIBILITY_GET_TARGETSATLEAST_DESKTOP_V4_5_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BINARYCOMPATIBILITY_GET_TARGETSATLEAST_DESKTOP_V4_5_2_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RunningOnCheck = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RunningOnCheck { static constexpr ::std::uintptr_t rva = 0x2103DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunningOnCheck"; using Fn = Fn_RunningOnCheck; };
    static ::System::Boolean RunningOnCheck(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_BINARYCOMPATIBILITY_RUNNINGONCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_BINARYCOMPATIBILITY_RUNNINGONCHECK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryCompatibility) == 0x10, "BinaryCompatibility size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml
