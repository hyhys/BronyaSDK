#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NFCLNHJODFK_CTOR_OFFSET UNITYSDK_OFFSET(0xCBF8B90)
#define NFCLNHJODFK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCBF7DA0)
#define NFCLNHJODFK_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xCBF8010)
#define NFCLNHJODFK_PINOKCNDANM_OFFSET UNITYSDK_OFFSET(0xCBF81A0)
#define NFCLNHJODFK_PPDAGPPKEJD_OFFSET UNITYSDK_OFFSET(0xCBF8310)
#define NFCLNHJODFK_BEKPFIIEKJI_OFFSET UNITYSDK_OFFSET(0xCBF89D0)

namespace offsets {
struct NFCLNHJODFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75500u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOKFNCHAJJK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBF8B90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xCBF7DA0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xCBF8010u;
    static constexpr ::std::uintptr_t kRva_PINOKCNDANM = 0xCBF81A0u;
    static constexpr ::std::uintptr_t kRva_PPDAGPPKEJD = 0xCBF8310u;
    static constexpr ::std::uintptr_t kRva_BEKPFIIEKJI = 0xCBF89D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFCLNHJODFK_TypeDefinitionIndex = 75500u;
#pragma pack(push, 1)
class NFCLNHJODFK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::BattleRightInfoSortType, ::DKNKCGLEMFF*>* MOKFNCHAJJK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBF8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCLNHJODFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCLNHJODFK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xCBF7DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCLNHJODFK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCLNHJODFK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::ECDNGOHAPMA*, ::RPG::Client::BattleRightInfoSortType, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xCBF8010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::ECDNGOHAPMA* a1, ::RPG::Client::BattleRightInfoSortType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCLNHJODFK_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECDNGOHAPMA*, ::RPG::Client::BattleRightInfoSortType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCLNHJODFK_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PINOKCNDANM = ::System::Boolean (*)(void*, ::ECDNGOHAPMA*, ::RPG::Client::BattleRightInfoSortType, const ::MethodInfo*);
    struct Hook_PINOKCNDANM { static constexpr ::std::uintptr_t rva = 0xCBF81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PINOKCNDANM"; using Fn = Fn_PINOKCNDANM; };
    ::System::Boolean PINOKCNDANM(::ECDNGOHAPMA* a1, ::RPG::Client::BattleRightInfoSortType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCLNHJODFK_PINOKCNDANM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ECDNGOHAPMA*, ::RPG::Client::BattleRightInfoSortType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCLNHJODFK_PINOKCNDANM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PPDAGPPKEJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPDAGPPKEJD { static constexpr ::std::uintptr_t rva = 0xCBF8310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPDAGPPKEJD"; using Fn = Fn_PPDAGPPKEJD; };
    ::System::Void PPDAGPPKEJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCLNHJODFK_PPDAGPPKEJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCLNHJODFK_PPDAGPPKEJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BEKPFIIEKJI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BEKPFIIEKJI { static constexpr ::std::uintptr_t rva = 0xCBF89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKPFIIEKJI"; using Fn = Fn_BEKPFIIEKJI; };
    ::System::Int32 BEKPFIIEKJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFCLNHJODFK_BEKPFIIEKJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFCLNHJODFK_BEKPFIIEKJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFCLNHJODFK) == 0x18, "NFCLNHJODFK size mismatch");
static_assert(offsetof(NFCLNHJODFK, MOKFNCHAJJK) == 0x10, "NFCLNHJODFK.MOKFNCHAJJK offset mismatch");
UNITYSDK_DIAG_POP
