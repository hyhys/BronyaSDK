#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueBlackboardResultHandleTime.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define PBLOLDMAMOD_CTOR_OFFSET UNITYSDK_OFFSET(0xD1087A0)
#define PBLOLDMAMOD_GET_HANDLETIME_OFFSET UNITYSDK_OFFSET(0xD1087B0)

namespace offsets {
struct PBLOLDMAMOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70272u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleTime_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1087A0u;
    static constexpr ::std::uintptr_t kRva_get_HandleTime = 0xD1087B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBLOLDMAMOD_TypeDefinitionIndex = 70272u;
#pragma pack(push, 1)
class PBLOLDMAMOD : public ::System::Attribute {
public:
    ::RPG::Client::RogueBlackboardResultHandleTime m_HandleTime_k_u_BackingField; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::RogueBlackboardResultHandleTime, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1087A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::RogueBlackboardResultHandleTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLOLDMAMOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueBlackboardResultHandleTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLOLDMAMOD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HandleTime = ::RPG::Client::RogueBlackboardResultHandleTime (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandleTime { static constexpr ::std::uintptr_t rva = 0xD1087B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandleTime"; using Fn = Fn_get_HandleTime; };
    ::RPG::Client::RogueBlackboardResultHandleTime get_HandleTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBLOLDMAMOD_GET_HANDLETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBlackboardResultHandleTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBLOLDMAMOD_GET_HANDLETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBLOLDMAMOD) == 0x18, "PBLOLDMAMOD size mismatch");
static_assert(offsetof(PBLOLDMAMOD, m_HandleTime_k_u_BackingField) == 0x10, "PBLOLDMAMOD.m_HandleTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
