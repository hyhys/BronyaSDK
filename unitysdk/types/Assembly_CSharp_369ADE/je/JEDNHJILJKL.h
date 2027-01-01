#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEDNHJILJKL_CTOR_OFFSET UNITYSDK_OFFSET(0xC046FF0)
#define JEDNHJILJKL_HBGAMHIEDJC_OFFSET UNITYSDK_OFFSET(0xC047040)

namespace offsets {
struct JEDNHJILJKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64372u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOBLGLDNJNL = 0x10u;
    static constexpr ::std::size_t kField_DBIMHPGKEJK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC046FF0u;
    static constexpr ::std::uintptr_t kRva_HBGAMHIEDJC = 0xC047040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEDNHJILJKL_TypeDefinitionIndex = 64372u;
#pragma pack(push, 1)
class JEDNHJILJKL : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityRewardCountCollection* JOBLGLDNJNL; // 0x10
    ::System::UInt32 DBIMHPGKEJK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityRewardCountCollection*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC046FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityRewardCountCollection* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEDNHJILJKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityRewardCountCollection*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEDNHJILJKL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBGAMHIEDJC = ::RPG::Client::ActivityRewardCountData* (*)(void*, const ::MethodInfo*);
    struct Hook_HBGAMHIEDJC { static constexpr ::std::uintptr_t rva = 0xC047040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBGAMHIEDJC"; using Fn = Fn_HBGAMHIEDJC; };
    ::RPG::Client::ActivityRewardCountData* HBGAMHIEDJC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEDNHJILJKL_HBGAMHIEDJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRewardCountData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEDNHJILJKL_HBGAMHIEDJC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEDNHJILJKL) == 0x20, "JEDNHJILJKL size mismatch");
static_assert(offsetof(JEDNHJILJKL, JOBLGLDNJNL) == 0x10, "JEDNHJILJKL.JOBLGLDNJNL offset mismatch");
static_assert(offsetof(JEDNHJILJKL, DBIMHPGKEJK) == 0x18, "JEDNHJILJKL.DBIMHPGKEJK offset mismatch");
UNITYSDK_DIAG_POP
