#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_PHHEALNIHAG_MPAKFAGIDPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E71E970)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_PHHEALNIHAG_MPAKFAGIDPJ_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E749810)
#define MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_PHHEALNIHAG_MPAKFAGIDPJ_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0x1E749880)

namespace MessagePack {
namespace offsets {
struct GeneratedMessagePackResolver__HAIPKFMHKOD__HONEBOPFBJF__KCHMLFGBCKE__PHHEALNIHAG__MPAKFAGIDPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37773u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E71E970u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x1E749810u;
    static constexpr int kSlot_Serialize = 4;
    static constexpr ::std::uintptr_t kRva_Deserialize = 0x1E749880u;
    static constexpr int kSlot_Deserialize = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GeneratedMessagePackResolver__HAIPKFMHKOD__HONEBOPFBJF__KCHMLFGBCKE__PHHEALNIHAG__MPAKFAGIDPJ_TypeDefinitionIndex = 37773u;
#pragma pack(push, 1)
class GeneratedMessagePackResolver__HAIPKFMHKOD__HONEBOPFBJF__KCHMLFGBCKE__PHHEALNIHAG__MPAKFAGIDPJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E71E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_PHHEALNIHAG_MPAKFAGIDPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_PHHEALNIHAG_MPAKFAGIDPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Serialize = ::System::Void (*)(void*, ::MessagePack::MessagePackWriter*, ::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x1E749810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    ::System::Void Serialize(::MessagePack::MessagePackWriter* a1, ::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode a2, ::MessagePack::MessagePackSerializerOptions* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_PHHEALNIHAG_MPAKFAGIDPJ_SERIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MessagePack::MessagePackWriter*, ::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_PHHEALNIHAG_MPAKFAGIDPJ_SERIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Serialize(::MessagePack::MessagePackWriter* a1, ::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode a2, ::MessagePack::MessagePackSerializerOptions* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_Deserialize = ::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode (*)(void*, ::MessagePack::MessagePackReader*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*);
    struct Hook_Deserialize { static constexpr ::std::uintptr_t rva = 0x1E749880u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Deserialize"; using Fn = Fn_Deserialize; };
    ::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode Deserialize(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackSerializerOptions* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_PHHEALNIHAG_MPAKFAGIDPJ_DESERIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode (*)(void*, ::MessagePack::MessagePackReader*, ::MessagePack::MessagePackSerializerOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_GENERATEDMESSAGEPACKRESOLVER_HAIPKFMHKOD_HONEBOPFBJF_KCHMLFGBCKE_PHHEALNIHAG_MPAKFAGIDPJ_DESERIALIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode CallVirtual_Deserialize(::MessagePack::MessagePackReader* a1, ::MessagePack::MessagePackSerializerOptions* a2) {
        return ::unitysdk::invoke_virtual<::RPG::LittleGameShare::DiceCombatCore::GameMode::DiceCombatGameMode>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GeneratedMessagePackResolver__HAIPKFMHKOD__HONEBOPFBJF__KCHMLFGBCKE__PHHEALNIHAG__MPAKFAGIDPJ) == 0x10, "GeneratedMessagePackResolver__HAIPKFMHKOD__HONEBOPFBJF__KCHMLFGBCKE__PHHEALNIHAG__MPAKFAGIDPJ size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack
