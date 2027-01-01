#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"

#define IDEBHLEACDK_CTOR_OFFSET UNITYSDK_OFFSET(0x179ACA10)
#define IDEBHLEACDK_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x179AC780)
#define IDEBHLEACDK_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x179AC7C0)
#define IDEBHLEACDK_JFOFGJCINFA_OFFSET UNITYSDK_OFFSET(0x179AC800)
#define IDEBHLEACDK_BCBEMOJBNHO_OFFSET UNITYSDK_OFFSET(0x179AC840)
#define IDEBHLEACDK_DADCFBHGLOH_OFFSET UNITYSDK_OFFSET(0x179AC8B0)

namespace offsets {
struct IDEBHLEACDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56056u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KICICOHCPIP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179ACA10u;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x179AC780u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x179AC7C0u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_JFOFGJCINFA = 0x179AC800u;
    static constexpr ::std::uintptr_t kRva_BCBEMOJBNHO = 0x179AC840u;
    static constexpr ::std::uintptr_t kRva_DADCFBHGLOH = 0x179AC8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDEBHLEACDK_TypeDefinitionIndex = 56056u;
#pragma pack(push, 1)
class IDEBHLEACDK : public ::GJPFGOGOLBI {
public:
    ::CBLPNGOLFGM* KICICOHCPIP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179ACA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEBHLEACDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEBHLEACDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x179AC780u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEBHLEACDK_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEBHLEACDK_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x179AC7C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEBHLEACDK_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEBHLEACDK_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_JFOFGJCINFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFOFGJCINFA { static constexpr ::std::uintptr_t rva = 0x179AC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFOFGJCINFA"; using Fn = Fn_JFOFGJCINFA; };
    ::System::Void JFOFGJCINFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEBHLEACDK_JFOFGJCINFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEBHLEACDK_JFOFGJCINFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCBEMOJBNHO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBEMOJBNHO { static constexpr ::std::uintptr_t rva = 0x179AC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBEMOJBNHO"; using Fn = Fn_BCBEMOJBNHO; };
    ::System::Void BCBEMOJBNHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEBHLEACDK_BCBEMOJBNHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEBHLEACDK_BCBEMOJBNHO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DADCFBHGLOH = ::System::Void (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::RtStackSkillTargetRedirectPhase, const ::MethodInfo*);
    struct Hook_DADCFBHGLOH { static constexpr ::std::uintptr_t rva = 0x179AC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DADCFBHGLOH"; using Fn = Fn_DADCFBHGLOH; };
    ::System::Void DADCFBHGLOH(::RPG::GameCore::TeamTypeMask a1, ::RPG::GameCore::EntityTypeMask a2, ::RPG::GameCore::GameEntity* a3, ::System::Int32 a4, ::RPG::GameCore::RtStackSkillTargetRedirectPhase a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEBHLEACDK_DADCFBHGLOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamTypeMask, ::RPG::GameCore::EntityTypeMask, ::RPG::GameCore::GameEntity*, ::System::Int32, ::RPG::GameCore::RtStackSkillTargetRedirectPhase, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEBHLEACDK_DADCFBHGLOH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDEBHLEACDK) == 0x20, "IDEBHLEACDK size mismatch");
static_assert(offsetof(IDEBHLEACDK, KICICOHCPIP) == 0x18, "IDEBHLEACDK.KICICOHCPIP offset mismatch");
UNITYSDK_DIAG_POP
