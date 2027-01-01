#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define FIDEMAJHMFB_CTOR_OFFSET UNITYSDK_OFFSET(0x171F60D0)
#define FIDEMAJHMFB_OODKMLPOIMK_OFFSET UNITYSDK_OFFSET(0x171F5B60)
#define FIDEMAJHMFB_NJDJNCMBKCE_OFFSET UNITYSDK_OFFSET(0x171F6000)
#define FIDEMAJHMFB_ECGDIHEMNAO_OFFSET UNITYSDK_OFFSET(0x171F5E00)

namespace offsets {
struct FIDEMAJHMFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75046u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BKEJDEEINDF = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171F60D0u;
    static constexpr ::std::uintptr_t kRva_OODKMLPOIMK = 0x171F5B60u;
    static constexpr ::std::uintptr_t kRva_NJDJNCMBKCE = 0x171F6000u;
    static constexpr ::std::uintptr_t kRva_ECGDIHEMNAO = 0x171F5E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIDEMAJHMFB_TypeDefinitionIndex = 75046u;
#pragma pack(push, 1)
class FIDEMAJHMFB : public ::FMPCODLIOLG {
public:
    ::Il2CppDictionary<::RPG::GameCore::BattleScreenEffectType, ::ILAAABDFDMB*>* BKEJDEEINDF; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171F60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDEMAJHMFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDEMAJHMFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OODKMLPOIMK = ::FACKIAAMEHD* (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*);
    struct Hook_OODKMLPOIMK { static constexpr ::std::uintptr_t rva = 0x171F5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OODKMLPOIMK"; using Fn = Fn_OODKMLPOIMK; };
    ::FACKIAAMEHD* OODKMLPOIMK(::KHDHPOKJFDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDEMAJHMFB_OODKMLPOIMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FACKIAAMEHD* (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDEMAJHMFB_OODKMLPOIMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJDJNCMBKCE = ::System::String* (*)(::RPG::GameCore::BattleScreenEffectType, const ::MethodInfo*);
    struct Hook_NJDJNCMBKCE { static constexpr ::std::uintptr_t rva = 0x171F6000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDJNCMBKCE"; using Fn = Fn_NJDJNCMBKCE; };
    static ::System::String* NJDJNCMBKCE(::RPG::GameCore::BattleScreenEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDEMAJHMFB_NJDJNCMBKCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::BattleScreenEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDEMAJHMFB_NJDJNCMBKCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ECGDIHEMNAO = ::FACKIAAMEHD* (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*);
    struct Hook_ECGDIHEMNAO { static constexpr ::std::uintptr_t rva = 0x171F5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECGDIHEMNAO"; using Fn = Fn_ECGDIHEMNAO; };
    ::FACKIAAMEHD* ECGDIHEMNAO(::KHDHPOKJFDP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIDEMAJHMFB_ECGDIHEMNAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FACKIAAMEHD* (*)(void*, ::KHDHPOKJFDP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIDEMAJHMFB_ECGDIHEMNAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIDEMAJHMFB) == 0x70, "FIDEMAJHMFB size mismatch");
static_assert(offsetof(FIDEMAJHMFB, BKEJDEEINDF) == 0x68, "FIDEMAJHMFB.BKEJDEEINDF offset mismatch");
UNITYSDK_DIAG_POP
