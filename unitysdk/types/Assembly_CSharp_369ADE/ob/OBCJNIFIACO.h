#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OBCJNIFIACO_CTOR_OFFSET UNITYSDK_OFFSET(0xCE50390)
#define OBCJNIFIACO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCE50480)
#define OBCJNIFIACO_HMMHOOCBCMA_OFFSET UNITYSDK_OFFSET(0xCE50800)
#define OBCJNIFIACO_HKEGGBCDIJA_OFFSET UNITYSDK_OFFSET(0xCE50DC0)
#define OBCJNIFIACO_ONHPNCONEAA_OFFSET UNITYSDK_OFFSET(0xCE513D0)
#define OBCJNIFIACO_JOKEMACJGAN_OFFSET UNITYSDK_OFFSET(0xCE510E0)
#define OBCJNIFIACO_GOGBDHKKKAD_OFFSET UNITYSDK_OFFSET(0xCE51160)

namespace offsets {
struct OBCJNIFIACO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57571u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJOIEPIHIPG = 0x28u;
    static constexpr ::std::size_t kField_CENAHPMFJFA = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE50390u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCE50480u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HMMHOOCBCMA = 0xCE50800u;
    static constexpr ::std::uintptr_t kRva_HKEGGBCDIJA = 0xCE50DC0u;
    static constexpr ::std::uintptr_t kRva_ONHPNCONEAA = 0xCE513D0u;
    static constexpr ::std::uintptr_t kRva_JOKEMACJGAN = 0xCE510E0u;
    static constexpr ::std::uintptr_t kRva_GOGBDHKKKAD = 0xCE51160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBCJNIFIACO_TypeDefinitionIndex = 57571u;
#pragma pack(push, 1)
class OBCJNIFIACO : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::StringHash JJOIEPIHIPG; // 0x28
    ::RPG::GameCore::StringHash CENAHPMFJFA; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GDBOEBBNHLP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE50390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GDBOEBBNHLP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBCJNIFIACO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GDBOEBBNHLP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBCJNIFIACO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCE50480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBCJNIFIACO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBCJNIFIACO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HMMHOOCBCMA = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_HMMHOOCBCMA { static constexpr ::std::uintptr_t rva = 0xCE50800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMMHOOCBCMA"; using Fn = Fn_HMMHOOCBCMA; };
    ::System::Void HMMHOOCBCMA(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBCJNIFIACO_HMMHOOCBCMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBCJNIFIACO_HMMHOOCBCMA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKEGGBCDIJA = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*);
    struct Hook_HKEGGBCDIJA { static constexpr ::std::uintptr_t rva = 0xCE50DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEGGBCDIJA"; using Fn = Fn_HKEGGBCDIJA; };
    ::System::Void HKEGGBCDIJA(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBCJNIFIACO_HKEGGBCDIJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBCJNIFIACO_HKEGGBCDIJA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ONHPNCONEAA = ::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*);
    struct Hook_ONHPNCONEAA { static constexpr ::std::uintptr_t rva = 0xCE513D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONHPNCONEAA"; using Fn = Fn_ONHPNCONEAA; };
    ::System::Int32 ONHPNCONEAA(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::TurnBasedModifierInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBCJNIFIACO_ONHPNCONEAA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::TurnBasedModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBCJNIFIACO_ONHPNCONEAA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JOKEMACJGAN = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JOKEMACJGAN { static constexpr ::std::uintptr_t rva = 0xCE510E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOKEMACJGAN"; using Fn = Fn_JOKEMACJGAN; };
    ::System::Void JOKEMACJGAN(::RPG::GameCore::TurnBasedModifierInstance* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBCJNIFIACO_JOKEMACJGAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedModifierInstance*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBCJNIFIACO_JOKEMACJGAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GOGBDHKKKAD = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GOGBDHKKKAD { static constexpr ::std::uintptr_t rva = 0xCE51160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOGBDHKKKAD"; using Fn = Fn_GOGBDHKKKAD; };
    ::System::Void GOGBDHKKKAD(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBCJNIFIACO_GOGBDHKKKAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBCJNIFIACO_GOGBDHKKKAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBCJNIFIACO) == 0x30, "OBCJNIFIACO size mismatch");
static_assert(offsetof(OBCJNIFIACO, JJOIEPIHIPG) == 0x28, "OBCJNIFIACO.JJOIEPIHIPG offset mismatch");
static_assert(offsetof(OBCJNIFIACO, CENAHPMFJFA) == 0x2C, "OBCJNIFIACO.CENAHPMFJFA offset mismatch");
UNITYSDK_DIAG_POP
