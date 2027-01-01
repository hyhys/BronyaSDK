#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD814720)
#define RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_STARTATTACHMENTRELATIVE_OFFSET UNITYSDK_OFFSET(0xD8145B0)
#define RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_HOLDATTACHMENTRELATIVE_OFFSET UNITYSDK_OFFSET(0xD814620)
#define RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_STOPHOLDATTACHMENT_OFFSET UNITYSDK_OFFSET(0xD814680)
#define RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_ISATTACHMENTANIMFIT_OFFSET UNITYSDK_OFFSET(0xD8146C0)

namespace RPG::Client {
namespace offsets {
struct AdditiveHitWeaponAttachmentHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71501u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNEAOLHEGJ = 0x18u;
    static constexpr ::std::size_t kField_CJKPPBOPOCN = 0x1Cu;
    static constexpr ::std::size_t kField_AttachmentSolver = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD814720u;
    static constexpr ::std::uintptr_t kRva_StartAttachmentRelative = 0xD8145B0u;
    static constexpr ::std::uintptr_t kRva_HoldAttachmentRelative = 0xD814620u;
    static constexpr ::std::uintptr_t kRva_StopHoldAttachment = 0xD814680u;
    static constexpr ::std::uintptr_t kRva_IsAttachmentAnimFit = 0xD8146C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdditiveHitWeaponAttachmentHandler_TypeDefinitionIndex = 71501u;
#pragma pack(push, 1)
class AdditiveHitWeaponAttachmentHandler : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean GFNEAOLHEGJ; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 CJKPPBOPOCN; // 0x1C
    ::RPG::Client::AttachmentSolver* AttachmentSolver; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD814720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartAttachmentRelative = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartAttachmentRelative { static constexpr ::std::uintptr_t rva = 0xD8145B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAttachmentRelative"; using Fn = Fn_StartAttachmentRelative; };
    ::System::Void StartAttachmentRelative(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_STARTATTACHMENTRELATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_STARTATTACHMENTRELATIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HoldAttachmentRelative = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HoldAttachmentRelative { static constexpr ::std::uintptr_t rva = 0xD814620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HoldAttachmentRelative"; using Fn = Fn_HoldAttachmentRelative; };
    ::System::Void HoldAttachmentRelative(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_HOLDATTACHMENTRELATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_HOLDATTACHMENTRELATIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopHoldAttachment = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopHoldAttachment { static constexpr ::std::uintptr_t rva = 0xD814680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopHoldAttachment"; using Fn = Fn_StopHoldAttachment; };
    ::System::Void StopHoldAttachment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_STOPHOLDATTACHMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_STOPHOLDATTACHMENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAttachmentAnimFit = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsAttachmentAnimFit { static constexpr ::std::uintptr_t rva = 0xD8146C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAttachmentAnimFit"; using Fn = Fn_IsAttachmentAnimFit; };
    ::System::Boolean IsAttachmentAnimFit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_ISATTACHMENTANIMFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADDITIVEHITWEAPONATTACHMENTHANDLER_ISATTACHMENTANIMFIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdditiveHitWeaponAttachmentHandler) == 0x28, "AdditiveHitWeaponAttachmentHandler size mismatch");
static_assert(offsetof(AdditiveHitWeaponAttachmentHandler, GFNEAOLHEGJ) == 0x18, "AdditiveHitWeaponAttachmentHandler.GFNEAOLHEGJ offset mismatch");
static_assert(offsetof(AdditiveHitWeaponAttachmentHandler, CJKPPBOPOCN) == 0x1C, "AdditiveHitWeaponAttachmentHandler.CJKPPBOPOCN offset mismatch");
static_assert(offsetof(AdditiveHitWeaponAttachmentHandler, AttachmentSolver) == 0x20, "AdditiveHitWeaponAttachmentHandler.AttachmentSolver offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
