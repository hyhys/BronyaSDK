#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SR_T3094_GETSTRING_OFFSET UNITYSDK_OFFSET(0x20F332F0)
#define SR_T3094_FORMAT_OFFSET UNITYSDK_OFFSET(0x20F33300)
#define SR_T3094_FORMAT_OFFSET_2 UNITYSDK_OFFSET(0x20F33350)
#define SR_T3094_FORMAT_OFFSET_3 UNITYSDK_OFFSET(0x20F333B0)

namespace offsets {
struct SR_T3094_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3094u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetString = 0x20F332F0u;
    static constexpr ::std::uintptr_t kRva_Format = 0x20F33300u;
    static constexpr ::std::uintptr_t kRva_Format_2 = 0x20F33350u;
    static constexpr ::std::uintptr_t kRva_Format_3 = 0x20F333B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SR_T3094_TypeDefinitionIndex = 3094u;
#pragma pack(push, 1)
class SR_T3094 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x20F332F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    static ::System::String* GetString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SR_T3094_GETSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SR_T3094_GETSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Format = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format { static constexpr ::std::uintptr_t rva = 0x20F33300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format; };
    static ::System::String* Format(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SR_T3094_FORMAT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SR_T3094_FORMAT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Format_2 = ::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format_2 { static constexpr ::std::uintptr_t rva = 0x20F33350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_2; };
    static ::System::String* Format_2(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SR_T3094_FORMAT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SR_T3094_FORMAT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Format_3 = ::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Format_3 { static constexpr ::std::uintptr_t rva = 0x20F333B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Format"; using Fn = Fn_Format_3; };
    static ::System::String* Format_3(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SR_T3094_FORMAT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SR_T3094_FORMAT_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SR_T3094) == 0x10, "SR_T3094 size mismatch");
UNITYSDK_DIAG_POP
