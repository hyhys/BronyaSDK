#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLIJAGFAOBM_CTOR_OFFSET UNITYSDK_OFFSET(0xD004950)
#define OLIJAGFAOBM_CHECK_OFFSET UNITYSDK_OFFSET(0xD004900)

namespace offsets {
struct OLIJAGFAOBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81640u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD004950u;
    static constexpr ::std::uintptr_t kRva_Check = 0xD004900u;
    static constexpr int kSlot_Check = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLIJAGFAOBM_TypeDefinitionIndex = 81640u;
#pragma pack(push, 1)
class OLIJAGFAOBM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD004950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIJAGFAOBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIJAGFAOBM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Check = ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*);
    struct Hook_Check { static constexpr ::std::uintptr_t rva = 0xD004900u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Check"; using Fn = Fn_Check; };
    ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason Check(::EAGPPDDBBIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLIJAGFAOBM_CHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason (*)(void*, ::EAGPPDDBBIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLIJAGFAOBM_CHECK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason CallVirtual_Check(::EAGPPDDBBIM* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::ComicDessert::PreValidationFailureReason>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLIJAGFAOBM) == 0x10, "OLIJAGFAOBM size mismatch");
UNITYSDK_DIAG_POP
