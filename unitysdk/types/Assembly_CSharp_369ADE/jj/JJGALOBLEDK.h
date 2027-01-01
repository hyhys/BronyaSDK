#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JJGALOBLEDK_MKGBADKMKBA_OFFSET UNITYSDK_OFFSET(0xC10F730)

namespace offsets {
struct JJGALOBLEDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76039u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JPEBCEKMHPK = 0x9520u;
    static constexpr ::std::uintptr_t kRva_MKGBADKMKBA = 0xC10F730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JJGALOBLEDK_TypeDefinitionIndex = 76039u;
#pragma pack(push, 1)
class JJGALOBLEDK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_JPEBCEKMHPK() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(JJGALOBLEDK_TypeDefinitionIndex, 0x9520u));
    }
    using Fn_MKGBADKMKBA = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_MKGBADKMKBA { static constexpr ::std::uintptr_t rva = 0xC10F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKGBADKMKBA"; using Fn = Fn_MKGBADKMKBA; };
    static ::System::String* MKGBADKMKBA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JJGALOBLEDK_MKGBADKMKBA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JJGALOBLEDK_MKGBADKMKBA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JJGALOBLEDK) == 0x10, "JJGALOBLEDK size mismatch");
UNITYSDK_DIAG_POP
