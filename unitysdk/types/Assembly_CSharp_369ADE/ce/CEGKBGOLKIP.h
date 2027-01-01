#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEGKBGOLKIP_CTOR_OFFSET UNITYSDK_OFFSET(0xDD47030)
#define CEGKBGOLKIP_PMEMJPBAKNO_OFFSET UNITYSDK_OFFSET(0xDD46460)
#define CEGKBGOLKIP_ABHMCPCPPPP_OFFSET UNITYSDK_OFFSET(0xDD46ED0)

namespace offsets {
struct CEGKBGOLKIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81322u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD47030u;
    static constexpr ::std::uintptr_t kRva_PMEMJPBAKNO = 0xDD46460u;
    static constexpr ::std::uintptr_t kRva_ABHMCPCPPPP = 0xDD46ED0u;
    static constexpr int kSlot_ABHMCPCPPPP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEGKBGOLKIP_TypeDefinitionIndex = 81322u;
#pragma pack(push, 1)
class CEGKBGOLKIP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD47030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGKBGOLKIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGKBGOLKIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PMEMJPBAKNO = ::GHMGGIHEHJE* (*)(::GHMGGIHEHJE*, ::JIJBCGDANLJ*, ::RPG::Client::RoadRashGameAbilityTargetSelector_SlamTargetConfig*, const ::MethodInfo*);
    struct Hook_PMEMJPBAKNO { static constexpr ::std::uintptr_t rva = 0xDD46460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMEMJPBAKNO"; using Fn = Fn_PMEMJPBAKNO; };
    static ::GHMGGIHEHJE* PMEMJPBAKNO(::GHMGGIHEHJE* a1, ::JIJBCGDANLJ* a2, ::RPG::Client::RoadRashGameAbilityTargetSelector_SlamTargetConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGKBGOLKIP_PMEMJPBAKNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(::GHMGGIHEHJE*, ::JIJBCGDANLJ*, ::RPG::Client::RoadRashGameAbilityTargetSelector_SlamTargetConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGKBGOLKIP_PMEMJPBAKNO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ABHMCPCPPPP = ::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*);
    struct Hook_ABHMCPCPPPP { static constexpr ::std::uintptr_t rva = 0xDD46ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ABHMCPCPPPP"; using Fn = Fn_ABHMCPCPPPP; };
    ::Il2CppObject* ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEGKBGOLKIP_ABHMCPCPPPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IOGNBKGNPFD*, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEGKBGOLKIP_ABHMCPCPPPP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ABHMCPCPPPP(::IOGNBKGNPFD* a1, ::RPG::GameCore::BaseLittleGameAbilityTargetSelectorConfig* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEGKBGOLKIP) == 0x10, "CEGKBGOLKIP size mismatch");
UNITYSDK_DIAG_POP
