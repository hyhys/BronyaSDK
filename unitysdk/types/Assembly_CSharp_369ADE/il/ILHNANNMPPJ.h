#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ILHNANNMPPJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE5FA40)
#define ILHNANNMPPJ_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xBE5F600)
#define ILHNANNMPPJ_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xBE5F810)

namespace offsets {
struct ILHNANNMPPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51343u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MFPNICMCKJG = 0x773D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE5FA40u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xBE5F600u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xBE5F810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILHNANNMPPJ_TypeDefinitionIndex = 51343u;
#pragma pack(push, 1)
class ILHNANNMPPJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MFPNICMCKJG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ILHNANNMPPJ_TypeDefinitionIndex, 0x773D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE5FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNANNMPPJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNANNMPPJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::CBEBICGIOAB* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xBE5F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    static ::CBEBICGIOAB* ACMKLFOMPFC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNANNMPPJ_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBEBICGIOAB* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNANNMPPJ_ACMKLFOMPFC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(::CBEBICGIOAB*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xBE5F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    static ::System::Void ABKBOGIGAEH(::CBEBICGIOAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHNANNMPPJ_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CBEBICGIOAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHNANNMPPJ_ABKBOGIGAEH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILHNANNMPPJ) == 0x10, "ILHNANNMPPJ size mismatch");
UNITYSDK_DIAG_POP
