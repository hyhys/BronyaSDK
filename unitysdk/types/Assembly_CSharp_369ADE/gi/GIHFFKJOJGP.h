#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIHFFKJOJGP_CTOR_OFFSET UNITYSDK_OFFSET(0x174CAC20)
#define GIHFFKJOJGP_BUILD_OFFSET UNITYSDK_OFFSET(0x174CAC40)

namespace offsets {
struct GIHFFKJOJGP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78706u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CIPONGCFEJP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174CAC20u;
    static constexpr ::std::uintptr_t kRva_Build = 0x174CAC40u;
    static constexpr int kSlot_Build = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIHFFKJOJGP_TypeDefinitionIndex = 78706u;
#pragma pack(push, 1)
class GIHFFKJOJGP : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* CIPONGCFEJP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174CAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHFFKJOJGP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHFFKJOJGP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Build = ::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0x174CAC40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::Il2CppObject* Build(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIHFFKJOJGP_BUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIHFFKJOJGP_BUILD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Build(::RPG::Client::ActivityIdleLive::IIdleLiveAvatarData* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIHFFKJOJGP) == 0x18, "GIHFFKJOJGP size mismatch");
static_assert(offsetof(GIHFFKJOJGP, CIPONGCFEJP) == 0x10, "GIHFFKJOJGP.CIPONGCFEJP offset mismatch");
UNITYSDK_DIAG_POP
