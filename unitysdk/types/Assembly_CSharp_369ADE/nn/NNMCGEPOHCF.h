#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/av/AvatarComparerBase.h"

#define NNMCGEPOHCF_CTOR_OFFSET UNITYSDK_OFFSET(0xCD72C60)
#define NNMCGEPOHCF_OCCDOODODEE_OFFSET UNITYSDK_OFFSET(0xCD72700)
#define NNMCGEPOHCF_IFCHNNJJMJI_OFFSET UNITYSDK_OFFSET(0xCD72770)
#define NNMCGEPOHCF_COMPAREIMPL_OFFSET UNITYSDK_OFFSET(0xCD727C0)
#define NNMCGEPOHCF_EFDPJFHKNLE_OFFSET UNITYSDK_OFFSET(0xCD72840)
#define NNMCGEPOHCF_KOBEMDJDAAC_OFFSET UNITYSDK_OFFSET(0xCD72980)
#define NNMCGEPOHCF_HFLJPKHHLPN_OFFSET UNITYSDK_OFFSET(0xCD72A10)

namespace offsets {
struct NNMCGEPOHCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65429u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOMBOKHGM = 0x18u;
    static constexpr ::std::size_t kField_AHFBNFMCJLI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD72C60u;
    static constexpr ::std::uintptr_t kRva_OCCDOODODEE = 0xCD72700u;
    static constexpr ::std::uintptr_t kRva_IFCHNNJJMJI = 0xCD72770u;
    static constexpr ::std::uintptr_t kRva_m_CompareImpl = 0xCD727C0u;
    static constexpr int kSlot_m_CompareImpl = 8;
    static constexpr ::std::uintptr_t kRva_EFDPJFHKNLE = 0xCD72840u;
    static constexpr ::std::uintptr_t kRva_KOBEMDJDAAC = 0xCD72980u;
    static constexpr ::std::uintptr_t kRva_HFLJPKHHLPN = 0xCD72A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNMCGEPOHCF_TypeDefinitionIndex = 65429u;
#pragma pack(push, 1)
class NNMCGEPOHCF : public ::RPG::Client::AvatarComparerBase {
public:
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* BDBOMBOKHGM; // 0x18
    ::Il2CppObject* AHFBNFMCJLI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD72C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMCGEPOHCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMCGEPOHCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OCCDOODODEE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OCCDOODODEE { static constexpr ::std::uintptr_t rva = 0xCD72700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCCDOODODEE"; using Fn = Fn_OCCDOODODEE; };
    ::System::Void OCCDOODODEE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMCGEPOHCF_OCCDOODODEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMCGEPOHCF_OCCDOODODEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFCHNNJJMJI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IFCHNNJJMJI { static constexpr ::std::uintptr_t rva = 0xCD72770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCHNNJJMJI"; using Fn = Fn_IFCHNNJJMJI; };
    ::System::Void IFCHNNJJMJI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMCGEPOHCF_IFCHNNJJMJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMCGEPOHCF_IFCHNNJJMJI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CompareImpl = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_m_CompareImpl { static constexpr ::std::uintptr_t rva = 0xCD727C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CompareImpl"; using Fn = Fn_m_CompareImpl; };
    ::System::Int32 m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMCGEPOHCF_COMPAREIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMCGEPOHCF_COMPAREIMPL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_m_CompareImpl(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_EFDPJFHKNLE = ::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_EFDPJFHKNLE { static constexpr ::std::uintptr_t rva = 0xCD72840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFDPJFHKNLE"; using Fn = Fn_EFDPJFHKNLE; };
    ::System::Int32 EFDPJFHKNLE(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMCGEPOHCF_EFDPJFHKNLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMCGEPOHCF_EFDPJFHKNLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KOBEMDJDAAC = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_KOBEMDJDAAC { static constexpr ::std::uintptr_t rva = 0xCD72980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOBEMDJDAAC"; using Fn = Fn_KOBEMDJDAAC; };
    ::System::Boolean KOBEMDJDAAC(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMCGEPOHCF_KOBEMDJDAAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMCGEPOHCF_KOBEMDJDAAC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFLJPKHHLPN = ::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_HFLJPKHHLPN { static constexpr ::std::uintptr_t rva = 0xCD72A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFLJPKHHLPN"; using Fn = Fn_HFLJPKHHLPN; };
    ::System::Boolean HFLJPKHHLPN(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNMCGEPOHCF_HFLJPKHHLPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNMCGEPOHCF_HFLJPKHHLPN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNMCGEPOHCF) == 0x28, "NNMCGEPOHCF size mismatch");
static_assert(offsetof(NNMCGEPOHCF, BDBOMBOKHGM) == 0x18, "NNMCGEPOHCF.BDBOMBOKHGM offset mismatch");
static_assert(offsetof(NNMCGEPOHCF, AHFBNFMCJLI) == 0x20, "NNMCGEPOHCF.AHFBNFMCJLI offset mismatch");
UNITYSDK_DIAG_POP
