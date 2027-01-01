#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOCALE_GETTEXT_OFFSET UNITYSDK_OFFSET(0x1E011A70)
#define LOCALE_GETTEXT_OFFSET_2 UNITYSDK_OFFSET(0x1E011A80)

namespace offsets {
struct Locale_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetText = 0x1E011A70u;
    static constexpr ::std::uintptr_t kRva_GetText_2 = 0x1E011A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Locale_TypeDefinitionIndex = 2u;
#pragma pack(push, 1)
class Locale : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetText = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetText { static constexpr ::std::uintptr_t rva = 0x1E011A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetText"; using Fn = Fn_GetText; };
    static ::System::String* GetText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALE_GETTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALE_GETTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetText_2 = ::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GetText_2 { static constexpr ::std::uintptr_t rva = 0x1E011A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetText"; using Fn = Fn_GetText_2; };
    static ::System::String* GetText_2(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOCALE_GETTEXT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOCALE_GETTEXT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Locale) == 0x10, "Locale size mismatch");
UNITYSDK_DIAG_POP
