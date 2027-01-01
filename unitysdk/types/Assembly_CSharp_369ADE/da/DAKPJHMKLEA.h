#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DAKPJHMKLEA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5B1830)
#define DAKPJHMKLEA_CHECK_OFFSET UNITYSDK_OFFSET(0xF5B1840)

namespace offsets {
struct DAKPJHMKLEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81639u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5B1830u;
    static constexpr ::std::uintptr_t kRva_Check = 0xF5B1840u;
    static constexpr int kSlot_Check = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DAKPJHMKLEA_TypeDefinitionIndex = 81639u;
#pragma pack(push, 1)
class DAKPJHMKLEA : public ::Il2CppObject {
public:
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5B1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HLJNBBHKKMI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKPJHMKLEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLJNBBHKKMI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKPJHMKLEA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Check = ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook_Check { static constexpr ::std::uintptr_t rva = 0xF5B1840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Check"; using Fn = Fn_Check; };
    ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason Check(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DAKPJHMKLEA_CHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DAKPJHMKLEA_CHECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason CallVirtual_Check(::EAGPPDDBBIM* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DAKPJHMKLEA) == 0x18, "DAKPJHMKLEA size mismatch");
static_assert(offsetof(DAKPJHMKLEA, PDENFEFCAGN) == 0x10, "DAKPJHMKLEA.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
