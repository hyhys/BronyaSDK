#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pk/PKEJBHFMHCB.h"

#define OCFMCBFNLND_CTOR_OFFSET UNITYSDK_OFFSET(0xCE7E230)
#define OCFMCBFNLND_LEEPJIGMNDK_OFFSET UNITYSDK_OFFSET(0xCE7E2B0)
#define OCFMCBFNLND_BDNFOLGGEIP_OFFSET UNITYSDK_OFFSET(0xCE7E330)
#define OCFMCBFNLND_NODPBIKOJCF_OFFSET UNITYSDK_OFFSET(0xCE7E400)

namespace offsets {
struct OCFMCBFNLND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81946u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LLGAFJEJLEA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE7E230u;
    static constexpr ::std::uintptr_t kRva_LEEPJIGMNDK = 0xCE7E2B0u;
    static constexpr int kSlot_LEEPJIGMNDK = 5;
    static constexpr ::std::uintptr_t kRva_BDNFOLGGEIP = 0xCE7E330u;
    static constexpr int kSlot_BDNFOLGGEIP = 6;
    static constexpr ::std::uintptr_t kRva_NODPBIKOJCF = 0xCE7E400u;
    static constexpr int kSlot_NODPBIKOJCF = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OCFMCBFNLND_TypeDefinitionIndex = 81946u;
#pragma pack(push, 1)
class OCFMCBFNLND : public ::PKEJBHFMHCB {
public:
    using u_u_c = ::OCFMCBFNLND__u_u_c;
    ::HAJDFCHFBGN* LLGAFJEJLEA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE7E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HAJDFCHFBGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCFMCBFNLND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HAJDFCHFBGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCFMCBFNLND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LEEPJIGMNDK = ::KAKADGHNMFK* (*)(void*, const ::MethodInfo*);
    struct Hook_LEEPJIGMNDK { static constexpr ::std::uintptr_t rva = 0xCE7E2B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "LEEPJIGMNDK"; using Fn = Fn_LEEPJIGMNDK; };
    ::KAKADGHNMFK* LEEPJIGMNDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCFMCBFNLND_LEEPJIGMNDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAKADGHNMFK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCFMCBFNLND_LEEPJIGMNDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KAKADGHNMFK* CallVirtual_LEEPJIGMNDK() {
        return ::unitysdk::invoke_virtual<::KAKADGHNMFK*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BDNFOLGGEIP = ::RPG::GameCore::ChimeraDuelTeamType (*)(void*, const ::MethodInfo*);
    struct Hook_BDNFOLGGEIP { static constexpr ::std::uintptr_t rva = 0xCE7E330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "BDNFOLGGEIP"; using Fn = Fn_BDNFOLGGEIP; };
    ::RPG::GameCore::ChimeraDuelTeamType BDNFOLGGEIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCFMCBFNLND_BDNFOLGGEIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ChimeraDuelTeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCFMCBFNLND_BDNFOLGGEIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ChimeraDuelTeamType CallVirtual_BDNFOLGGEIP() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ChimeraDuelTeamType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NODPBIKOJCF = ::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*);
    struct Hook_NODPBIKOJCF { static constexpr ::std::uintptr_t rva = 0xCE7E400u; static constexpr int slot = 4; static constexpr ::std::string_view name = "NODPBIKOJCF"; using Fn = Fn_NODPBIKOJCF; };
    ::Il2CppObject* NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OCFMCBFNLND_NODPBIKOJCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OCFMCBFNLND_NODPBIKOJCF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NODPBIKOJCF(::RPG::GameCore::BaseChimeraDuelEntitiesSelectorConfig* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OCFMCBFNLND) == 0x30, "OCFMCBFNLND size mismatch");
static_assert(offsetof(OCFMCBFNLND, LLGAFJEJLEA) == 0x28, "OCFMCBFNLND.LLGAFJEJLEA offset mismatch");
UNITYSDK_DIAG_POP
