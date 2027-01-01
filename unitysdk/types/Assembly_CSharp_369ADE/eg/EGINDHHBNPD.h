#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ki/KIFCLJJAOFJ.h"

#define EGINDHHBNPD_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE84E0)
#define EGINDHHBNPD_BDBBOLPMGAM_OFFSET UNITYSDK_OFFSET(0x16BE7FE0)
#define EGINDHHBNPD_KKFKKOPCLBG_OFFSET UNITYSDK_OFFSET(0x16BE81F0)
#define EGINDHHBNPD_CJPBDEOHOGF_OFFSET UNITYSDK_OFFSET(0x16BE82E0)
#define EGINDHHBNPD_IJOAKGDPLPL_OFFSET UNITYSDK_OFFSET(0x16BE8190)

namespace offsets {
struct EGINDHHBNPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56029u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPNACLGCGPB = 0x20u;
    static constexpr ::std::size_t kField_IHDKHABKMDI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE84E0u;
    static constexpr ::std::uintptr_t kRva_BDBBOLPMGAM = 0x16BE7FE0u;
    static constexpr ::std::uintptr_t kRva_KKFKKOPCLBG = 0x16BE81F0u;
    static constexpr ::std::uintptr_t kRva_CJPBDEOHOGF = 0x16BE82E0u;
    static constexpr ::std::uintptr_t kRva_IJOAKGDPLPL = 0x16BE8190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGINDHHBNPD_TypeDefinitionIndex = 56029u;
#pragma pack(push, 1)
class EGINDHHBNPD : public ::KIFCLJJAOFJ {
public:
    ::System::Action* HPNACLGCGPB; // 0x20
    ::Il2CppList<::CBLPNGOLFGM*>* IHDKHABKMDI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGINDHHBNPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGINDHHBNPD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BDBBOLPMGAM = ::CBLPNGOLFGM* (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::RtStackSkillTargetRedirectPhase, const ::MethodInfo*);
    struct Hook_BDBBOLPMGAM { static constexpr ::std::uintptr_t rva = 0x16BE7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDBBOLPMGAM"; using Fn = Fn_BDBBOLPMGAM; };
    ::CBLPNGOLFGM* BDBBOLPMGAM(::RPG::GameCore::TeamTypeMask a1, ::RPG::GameCore::EntityTypeMask a2, ::RPG::GameCore::GameEntity* a3, ::System::Int32 a4, ::RPG::GameCore::RtStackSkillTargetRedirectPhase a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGINDHHBNPD_BDBBOLPMGAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBLPNGOLFGM* (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::RtStackSkillTargetRedirectPhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGINDHHBNPD_BDBBOLPMGAM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_KKFKKOPCLBG = ::System::Void (*)(void*, ::CBLPNGOLFGM*, const ::MethodInfo*);
    struct Hook_KKFKKOPCLBG { static constexpr ::std::uintptr_t rva = 0x16BE81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKFKKOPCLBG"; using Fn = Fn_KKFKKOPCLBG; };
    ::System::Void KKFKKOPCLBG(::CBLPNGOLFGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGINDHHBNPD_KKFKKOPCLBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBLPNGOLFGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGINDHHBNPD_KKFKKOPCLBG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CJPBDEOHOGF = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, ::RPG::GameCore::RtStackSkillTargetRedirectPhase, const ::MethodInfo*);
    struct Hook_CJPBDEOHOGF { static constexpr ::std::uintptr_t rva = 0x16BE82E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJPBDEOHOGF"; using Fn = Fn_CJPBDEOHOGF; };
    ::RPG::GameCore::GameEntity* CJPBDEOHOGF(::RPG::GameCore::TeamType a1, ::RPG::GameCore::EntityType a2, ::RPG::GameCore::RtStackSkillTargetRedirectPhase a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGINDHHBNPD_CJPBDEOHOGF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TeamType, ::RPG::GameCore::EntityType, ::RPG::GameCore::RtStackSkillTargetRedirectPhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGINDHHBNPD_CJPBDEOHOGF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IJOAKGDPLPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJOAKGDPLPL { static constexpr ::std::uintptr_t rva = 0x16BE8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJOAKGDPLPL"; using Fn = Fn_IJOAKGDPLPL; };
    ::System::Void IJOAKGDPLPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGINDHHBNPD_IJOAKGDPLPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGINDHHBNPD_IJOAKGDPLPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGINDHHBNPD) == 0x30, "EGINDHHBNPD size mismatch");
static_assert(offsetof(EGINDHHBNPD, HPNACLGCGPB) == 0x20, "EGINDHHBNPD.HPNACLGCGPB offset mismatch");
static_assert(offsetof(EGINDHHBNPD, IHDKHABKMDI) == 0x28, "EGINDHHBNPD.IHDKHABKMDI offset mismatch");
UNITYSDK_DIAG_POP
