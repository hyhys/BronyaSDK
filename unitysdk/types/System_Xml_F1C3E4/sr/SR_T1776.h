#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SR_T1776_GETSTRING_OFFSET UNITYSDK_OFFSET(0x2103C9D0)
#define SR_T1776_GETSTRING_OFFSET_2 UNITYSDK_OFFSET(0x2103CA80)

namespace offsets {
struct SR_T1776_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1776u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetString = 0x2103C9D0u;
    static constexpr ::std::uintptr_t kRva_GetString_2 = 0x2103CA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SR_T1776_TypeDefinitionIndex = 1776u;
#pragma pack(push, 1)
class SR_T1776 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetString = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x2103C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    static ::System::String* GetString(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SR_T1776_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SR_T1776_GETSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetString_2 = ::System::String* (*)(::System::Globalization::CultureInfo*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetString_2 { static constexpr ::std::uintptr_t rva = 0x2103CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString_2; };
    static ::System::String* GetString_2(::System::Globalization::CultureInfo* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SR_T1776_GETSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Globalization::CultureInfo*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SR_T1776_GETSTRING_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SR_T1776) == 0x10, "SR_T1776 size mismatch");
UNITYSDK_DIAG_POP
