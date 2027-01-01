#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/st/StoryLightCharacterGroup.h"

#define EEFGGFIGMCK_CTOR_OFFSET UNITYSDK_OFFSET(0x15D3B270)
#define EEFGGFIGMCK_IMCPOJIMBOC_OFFSET UNITYSDK_OFFSET(0x15D3B320)
#define EEFGGFIGMCK_FNJCDCFNBDB_OFFSET UNITYSDK_OFFSET(0x15D3BAE0)
#define EEFGGFIGMCK_KFCHLCHINDI_OFFSET UNITYSDK_OFFSET(0x15D3BCC0)

namespace offsets {
struct EEFGGFIGMCK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63243u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_FDEFJJJNGKI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D3B270u;
    static constexpr ::std::uintptr_t kRva_IMCPOJIMBOC = 0x15D3B320u;
    static constexpr ::std::uintptr_t kRva_FNJCDCFNBDB = 0x15D3BAE0u;
    static constexpr ::std::uintptr_t kRva_KFCHLCHINDI = 0x15D3BCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEFGGFIGMCK_TypeDefinitionIndex = 63243u;
#pragma pack(push, 1)
class EEFGGFIGMCK : public ::Il2CppObject {
public:
    ::RPG::Client::PerformanceManager* CFKHNPGEAJA; // 0x10
    ::Il2CppObject* FDEFJJJNGKI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D3B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PerformanceManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFGGFIGMCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PerformanceManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFGGFIGMCK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMCPOJIMBOC = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppList<::RPGTools::Timeline::StoryLightCharacterGroup>*, const ::MethodInfo*);
    struct Hook_IMCPOJIMBOC { static constexpr ::std::uintptr_t rva = 0x15D3B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMCPOJIMBOC"; using Fn = Fn_IMCPOJIMBOC; };
    ::System::Void IMCPOJIMBOC(::System::Boolean a1, ::Il2CppList<::RPGTools::Timeline::StoryLightCharacterGroup>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFGGFIGMCK_IMCPOJIMBOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppList<::RPGTools::Timeline::StoryLightCharacterGroup>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFGGFIGMCK_IMCPOJIMBOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNJCDCFNBDB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNJCDCFNBDB { static constexpr ::std::uintptr_t rva = 0x15D3BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNJCDCFNBDB"; using Fn = Fn_FNJCDCFNBDB; };
    ::System::Void FNJCDCFNBDB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFGGFIGMCK_FNJCDCFNBDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFGGFIGMCK_FNJCDCFNBDB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFCHLCHINDI = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::RPGTools::Timeline::StoryLightCharacterGroup, const ::MethodInfo*);
    struct Hook_KFCHLCHINDI { static constexpr ::std::uintptr_t rva = 0x15D3BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCHLCHINDI"; using Fn = Fn_KFCHLCHINDI; };
    ::Il2CppList<::RPG::GameCore::GameEntity*>* KFCHLCHINDI(::RPGTools::Timeline::StoryLightCharacterGroup a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEFGGFIGMCK_KFCHLCHINDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(void*, ::RPGTools::Timeline::StoryLightCharacterGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEFGGFIGMCK_KFCHLCHINDI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEFGGFIGMCK) == 0x20, "EEFGGFIGMCK size mismatch");
static_assert(offsetof(EEFGGFIGMCK, CFKHNPGEAJA) == 0x10, "EEFGGFIGMCK.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(EEFGGFIGMCK, FDEFJJJNGKI) == 0x18, "EEFGGFIGMCK.FDEFJJJNGKI offset mismatch");
UNITYSDK_DIAG_POP
