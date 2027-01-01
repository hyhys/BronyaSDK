#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA4580)
#define RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xDEA4250)
#define RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xDEA43B0)
#define RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_FCADOMJBOGO_OFFSET UNITYSDK_OFFSET(0xDEA4320)
#define RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xDEA4480)

namespace RPG::Client {
namespace offsets {
struct DeformationCasterCleanupBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73445u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA4580u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xDEA4250u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xDEA43B0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_FCADOMJBOGO = 0xDEA4320u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xDEA4480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeformationCasterCleanupBehavior_TypeDefinitionIndex = 73445u;
#pragma pack(push, 1)
class DeformationCasterCleanupBehavior : public ::RPG::Client::TABehaviorBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xDEA4250u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xDEA43B0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_FCADOMJBOGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCADOMJBOGO { static constexpr ::std::uintptr_t rva = 0xDEA4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCADOMJBOGO"; using Fn = Fn_FCADOMJBOGO; };
    ::System::Void FCADOMJBOGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_FCADOMJBOGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_FCADOMJBOGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::Client::DeformationCasterCleanupMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xDEA4480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::Client::DeformationCasterCleanupMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DeformationCasterCleanupMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEFORMATIONCASTERCLEANUPBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeformationCasterCleanupBehavior) == 0x38, "DeformationCasterCleanupBehavior size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
