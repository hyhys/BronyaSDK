#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKKGEMBHBLA_CTOR_OFFSET UNITYSDK_OFFSET(0xCCCC210)
#define NKKGEMBHBLA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCCCC160)
#define NKKGEMBHBLA_EHAIPFFJIKK_OFFSET UNITYSDK_OFFSET(0xCCCC260)
#define NKKGEMBHBLA_FHMHFKCILOI_OFFSET UNITYSDK_OFFSET(0xCCCC3B0)
#define NKKGEMBHBLA_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xCCCC220)
#define NKKGEMBHBLA_DPCOKBDIADP_OFFSET UNITYSDK_OFFSET(0xCCCC5B0)

namespace offsets {
struct NKKGEMBHBLA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79764u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEGDKHKENMF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCCC210u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCCCC160u;
    static constexpr ::std::uintptr_t kRva_EHAIPFFJIKK = 0xCCCC260u;
    static constexpr ::std::uintptr_t kRva_FHMHFKCILOI = 0xCCCC3B0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xCCCC220u;
    static constexpr ::std::uintptr_t kRva_DPCOKBDIADP = 0xCCCC5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKKGEMBHBLA_TypeDefinitionIndex = 79764u;
#pragma pack(push, 1)
class NKKGEMBHBLA : public ::Il2CppObject {
public:
    ::RPG::Client::DiceCombat::DiceCombatV2GameFlow* BEGDKHKENMF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2GameFlow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCCC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::DiceCombat::DiceCombatV2GameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKGEMBHBLA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2GameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKGEMBHBLA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NKKGEMBHBLA* (*)(::RPG::Client::DiceCombat::DiceCombatV2GameFlow*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCCCC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NKKGEMBHBLA* BPLPBPMEODA(::RPG::Client::DiceCombat::DiceCombatV2GameFlow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKGEMBHBLA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKKGEMBHBLA* (*)(::RPG::Client::DiceCombat::DiceCombatV2GameFlow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKGEMBHBLA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EHAIPFFJIKK = ::RPG::Client::LuaUIGameFlowContext* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2UIType, const ::MethodInfo*);
    struct Hook_EHAIPFFJIKK { static constexpr ::std::uintptr_t rva = 0xCCCC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHAIPFFJIKK"; using Fn = Fn_EHAIPFFJIKK; };
    ::RPG::Client::LuaUIGameFlowContext* EHAIPFFJIKK(::RPG::Client::DiceCombat::DiceCombatV2UIType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKGEMBHBLA_EHAIPFFJIKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIGameFlowContext* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2UIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKGEMBHBLA_EHAIPFFJIKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHMHFKCILOI = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2UIType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FHMHFKCILOI { static constexpr ::std::uintptr_t rva = 0xCCCC3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHMHFKCILOI"; using Fn = Fn_FHMHFKCILOI; };
    ::RPG::Client::Promises::IPromise* FHMHFKCILOI(::RPG::Client::DiceCombat::DiceCombatV2UIType a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKGEMBHBLA_FHMHFKCILOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2UIType, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKGEMBHBLA_FHMHFKCILOI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xCCCC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKGEMBHBLA_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKGEMBHBLA_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DPCOKBDIADP = ::System::String* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2UIType, const ::MethodInfo*);
    struct Hook_DPCOKBDIADP { static constexpr ::std::uintptr_t rva = 0xCCCC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPCOKBDIADP"; using Fn = Fn_DPCOKBDIADP; };
    ::System::String* DPCOKBDIADP(::RPG::Client::DiceCombat::DiceCombatV2UIType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKKGEMBHBLA_DPCOKBDIADP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatV2UIType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKKGEMBHBLA_DPCOKBDIADP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKKGEMBHBLA) == 0x18, "NKKGEMBHBLA size mismatch");
static_assert(offsetof(NKKGEMBHBLA, BEGDKHKENMF) == 0x10, "NKKGEMBHBLA.BEGDKHKENMF offset mismatch");
UNITYSDK_DIAG_POP
