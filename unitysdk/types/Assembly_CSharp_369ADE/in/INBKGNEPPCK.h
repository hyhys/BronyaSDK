#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pl/PlayVideoQTEStage.h"

#define INBKGNEPPCK_CTOR_OFFSET UNITYSDK_OFFSET(0xBE9EC10)
#define INBKGNEPPCK_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xBE9EC20)

namespace offsets {
struct INBKGNEPPCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76177u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Stage_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE9EC10u;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0xBE9EC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INBKGNEPPCK_TypeDefinitionIndex = 76177u;
#pragma pack(push, 1)
class INBKGNEPPCK : public ::Il2CppObject {
public:
    ::RPG::Client::PlayVideoQTEStage m_Stage_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE9EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PlayVideoQTEStage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBKGNEPPCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayVideoQTEStage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBKGNEPPCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Stage = ::RPG::Client::PlayVideoQTEStage (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0xBE9EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::RPG::Client::PlayVideoQTEStage get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBKGNEPPCK_GET_STAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayVideoQTEStage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBKGNEPPCK_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INBKGNEPPCK) == 0x18, "INBKGNEPPCK size mismatch");
static_assert(offsetof(INBKGNEPPCK, m_Stage_k_u_BackingField) == 0x10, "INBKGNEPPCK.m_Stage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
