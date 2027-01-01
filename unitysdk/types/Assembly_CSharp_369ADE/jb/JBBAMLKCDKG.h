#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JBBAMLKCDKG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF6CB40)
#define JBBAMLKCDKG_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xBF6CB60)
#define JBBAMLKCDKG_GPBOBBJFNKG_OFFSET UNITYSDK_OFFSET(0xBF6D990)
#define JBBAMLKCDKG_BHKMCLHOILJ_OFFSET UNITYSDK_OFFSET(0xBF6D870)
#define JBBAMLKCDKG_MIOPHNALKFJ_OFFSET UNITYSDK_OFFSET(0xBF6DE30)
#define JBBAMLKCDKG_DMCGENFGCIP_OFFSET UNITYSDK_OFFSET(0xBF6D4E0)
#define JBBAMLKCDKG_ENABKPNKLFO_OFFSET UNITYSDK_OFFSET(0xBF6D6A0)

namespace offsets {
struct JBBAMLKCDKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84454u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x10u;
    static constexpr ::std::size_t kField_OOBELGDLFNK = 0x18u;
    static constexpr ::std::size_t kField_BAPFPEGJJHP = 0x20u;
    static constexpr ::std::size_t kField_NDEOLJBEHDM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF6CB40u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xBF6CB60u;
    static constexpr ::std::uintptr_t kRva_GPBOBBJFNKG = 0xBF6D990u;
    static constexpr ::std::uintptr_t kRva_BHKMCLHOILJ = 0xBF6D870u;
    static constexpr ::std::uintptr_t kRva_MIOPHNALKFJ = 0xBF6DE30u;
    static constexpr ::std::uintptr_t kRva_DMCGENFGCIP = 0xBF6D4E0u;
    static constexpr ::std::uintptr_t kRva_ENABKPNKLFO = 0xBF6D6A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBBAMLKCDKG_TypeDefinitionIndex = 84454u;
#pragma pack(push, 1)
class JBBAMLKCDKG : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass10_0 = ::JBBAMLKCDKG__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass9_0 = ::JBBAMLKCDKG__u_u_c_u_DisplayClass9_0;
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x10
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel__Factory* OOBELGDLFNK; // 0x18
    ::AHDANEIIJML__EFOONJMOFED* BAPFPEGJJHP; // 0x20
    ::FBECENEMLNO__IJABJLLPHJC* NDEOLJBEHDM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJFNJCPHFDM*, ::AHDANEIIJML__EFOONJMOFED*, ::FBECENEMLNO__IJABJLLPHJC*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel__Factory*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF6CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJFNJCPHFDM* a1, ::AHDANEIIJML__EFOONJMOFED* a2, ::FBECENEMLNO__IJABJLLPHJC* a3, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel__Factory* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJFNJCPHFDM*, ::AHDANEIIJML__EFOONJMOFED*, ::FBECENEMLNO__IJABJLLPHJC*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel__Factory*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xBF6CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::Il2CppObject* a1, ::Il2CppObject* a2, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GPBOBBJFNKG = ::Il2CppList<::AHDANEIIJML*>* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, ::FOACJPEHDKO*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GPBOBBJFNKG { static constexpr ::std::uintptr_t rva = 0xBF6D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPBOBBJFNKG"; using Fn = Fn_GPBOBBJFNKG; };
    ::Il2CppList<::AHDANEIIJML*>* GPBOBBJFNKG(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, ::FOACJPEHDKO* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_GPBOBBJFNKG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AHDANEIIJML*>* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, ::FOACJPEHDKO*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_GPBOBBJFNKG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BHKMCLHOILJ = ::RPG::Client::TextID (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, ::FOACJPEHDKO*, const ::MethodInfo*);
    struct Hook_BHKMCLHOILJ { static constexpr ::std::uintptr_t rva = 0xBF6D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKMCLHOILJ"; using Fn = Fn_BHKMCLHOILJ; };
    ::RPG::Client::TextID BHKMCLHOILJ(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, ::FOACJPEHDKO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_BHKMCLHOILJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, ::FOACJPEHDKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_BHKMCLHOILJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MIOPHNALKFJ = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, ::FOACJPEHDKO*, const ::MethodInfo*);
    struct Hook_MIOPHNALKFJ { static constexpr ::std::uintptr_t rva = 0xBF6DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIOPHNALKFJ"; using Fn = Fn_MIOPHNALKFJ; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* MIOPHNALKFJ(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, ::FOACJPEHDKO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_MIOPHNALKFJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, ::FOACJPEHDKO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_MIOPHNALKFJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DMCGENFGCIP = ::FOACJPEHDKO* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DMCGENFGCIP { static constexpr ::std::uintptr_t rva = 0xBF6D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMCGENFGCIP"; using Fn = Fn_DMCGENFGCIP; };
    ::FOACJPEHDKO* DMCGENFGCIP(::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_DMCGENFGCIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FOACJPEHDKO* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_DMCGENFGCIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ENABKPNKLFO = ::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel* (*)(void*, ::FOACJPEHDKO*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ENABKPNKLFO { static constexpr ::std::uintptr_t rva = 0xBF6D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENABKPNKLFO"; using Fn = Fn_ENABKPNKLFO; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel* ENABKPNKLFO(::FOACJPEHDKO* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBAMLKCDKG_ENABKPNKLFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftTalentActorViewModel* (*)(void*, ::FOACJPEHDKO*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBAMLKCDKG_ENABKPNKLFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBBAMLKCDKG) == 0x30, "JBBAMLKCDKG size mismatch");
static_assert(offsetof(JBBAMLKCDKG, GKPHGLBPCKD) == 0x10, "JBBAMLKCDKG.GKPHGLBPCKD offset mismatch");
static_assert(offsetof(JBBAMLKCDKG, OOBELGDLFNK) == 0x18, "JBBAMLKCDKG.OOBELGDLFNK offset mismatch");
static_assert(offsetof(JBBAMLKCDKG, BAPFPEGJJHP) == 0x20, "JBBAMLKCDKG.BAPFPEGJJHP offset mismatch");
static_assert(offsetof(JBBAMLKCDKG, NDEOLJBEHDM) == 0x28, "JBBAMLKCDKG.NDEOLJBEHDM offset mismatch");
UNITYSDK_DIAG_POP
