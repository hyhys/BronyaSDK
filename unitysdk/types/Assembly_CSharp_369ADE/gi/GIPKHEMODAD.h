#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIPKHEMODAD_CTOR_OFFSET UNITYSDK_OFFSET(0x174E8530)
#define GIPKHEMODAD_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x174E8650)
#define GIPKHEMODAD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x174E8A30)
#define GIPKHEMODAD_COJCCABILII_OFFSET UNITYSDK_OFFSET(0x174E8DB0)
#define GIPKHEMODAD_CBMFBHCDJMA_OFFSET UNITYSDK_OFFSET(0x174E9170)
#define GIPKHEMODAD_BKAIEPJHGNP_OFFSET UNITYSDK_OFFSET(0x174E9420)
#define GIPKHEMODAD_MCCPPKGEHAD_OFFSET UNITYSDK_OFFSET(0x174E9540)
#define GIPKHEMODAD_NKFJHHOIOAP_OFFSET UNITYSDK_OFFSET(0x174E95D0)
#define GIPKHEMODAD_AALHEFEEHEG_OFFSET UNITYSDK_OFFSET(0x174E96F0)
#define GIPKHEMODAD_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x174E9750)
#define GIPKHEMODAD_GET_MUTATOR_OFFSET UNITYSDK_OFFSET(0x174E98B0)
#define GIPKHEMODAD_SET_MUTATOR_OFFSET UNITYSDK_OFFSET(0x174E98C0)
#define GIPKHEMODAD_EPMDJMBPFGG_OFFSET UNITYSDK_OFFSET(0x174E98D0)
#define GIPKHEMODAD_GET_CURRENTSTATEELAPSED_OFFSET UNITYSDK_OFFSET(0x174E98E0)
#define GIPKHEMODAD_SET_CURRENTSTATEELAPSED_OFFSET UNITYSDK_OFFSET(0x174E98F0)
#define GIPKHEMODAD_GET_ANIMTRACK_OFFSET UNITYSDK_OFFSET(0x174E9900)
#define GIPKHEMODAD_SET_ANIMTRACK_OFFSET UNITYSDK_OFFSET(0x174E9910)
#define GIPKHEMODAD_FBHJPDAEDGI_OFFSET UNITYSDK_OFFSET(0x174E9920)
#define GIPKHEMODAD_BJNCHJDCAPD_OFFSET UNITYSDK_OFFSET(0x174E9940)
#define GIPKHEMODAD_NCLOCKBAJLK_OFFSET UNITYSDK_OFFSET(0x174E86B0)
#define GIPKHEMODAD_HGOJJLIOPPD_OFFSET UNITYSDK_OFFSET(0x174E99B0)
#define GIPKHEMODAD_JHIKPOPKMAI_OFFSET UNITYSDK_OFFSET(0x174E9A80)

namespace offsets {
struct GIPKHEMODAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58275u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AnimTrack_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_EHMMJBDLMPN = 0x18u;
    static constexpr ::std::size_t kField_ELPNIAPEDEC = 0x20u;
    static constexpr ::std::size_t kField_ICHEDAEHEBG = 0x28u;
    static constexpr ::std::size_t kField_PHAKBAPBHHB = 0x30u;
    static constexpr ::std::size_t kField_m_Mutator_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_FEEOPODJGFN = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentStateElapsed_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_OLOHIDBMFAN = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174E8530u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x174E8650u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x174E8A30u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_COJCCABILII = 0x174E8DB0u;
    static constexpr ::std::uintptr_t kRva_CBMFBHCDJMA = 0x174E9170u;
    static constexpr ::std::uintptr_t kRva_BKAIEPJHGNP = 0x174E9420u;
    static constexpr ::std::uintptr_t kRva_MCCPPKGEHAD = 0x174E9540u;
    static constexpr ::std::uintptr_t kRva_NKFJHHOIOAP = 0x174E95D0u;
    static constexpr ::std::uintptr_t kRva_AALHEFEEHEG = 0x174E96F0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x174E9750u;
    static constexpr ::std::uintptr_t kRva_get_Mutator = 0x174E98B0u;
    static constexpr ::std::uintptr_t kRva_set_Mutator = 0x174E98C0u;
    static constexpr ::std::uintptr_t kRva_EPMDJMBPFGG = 0x174E98D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStateElapsed = 0x174E98E0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStateElapsed = 0x174E98F0u;
    static constexpr ::std::uintptr_t kRva_get_AnimTrack = 0x174E9900u;
    static constexpr ::std::uintptr_t kRva_set_AnimTrack = 0x174E9910u;
    static constexpr ::std::uintptr_t kRva_FBHJPDAEDGI = 0x174E9920u;
    static constexpr ::std::uintptr_t kRva_BJNCHJDCAPD = 0x174E9940u;
    static constexpr ::std::uintptr_t kRva_NCLOCKBAJLK = 0x174E86B0u;
    static constexpr ::std::uintptr_t kRva_HGOJJLIOPPD = 0x174E99B0u;
    static constexpr ::std::uintptr_t kRva_JHIKPOPKMAI = 0x174E9A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIPKHEMODAD_TypeDefinitionIndex = 58275u;
#pragma pack(push, 1)
class GIPKHEMODAD : public ::Il2CppObject {
public:
    ::JHMBGNKOIJH* m_AnimTrack_k_u_BackingField; // 0x10
    ::CFFPEAALCPH* EHMMJBDLMPN; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::AnimStateLogicType, ::ELGOAIPHFIH*>* ELPNIAPEDEC; // 0x20
    ::RPG::GameCore::GameEntity* ICHEDAEHEBG; // 0x28
    ::ELGOAIPHFIH* PHAKBAPBHHB; // 0x30
    ::NILCJPJGMJC* m_Mutator_k_u_BackingField; // 0x38
    ::Il2CppDictionary<::System::String*, ::Il2CppObject*>* FEEOPODJGFN; // 0x40
    ::System::Single m_CurrentStateElapsed_k_u_BackingField; // 0x48
    ::System::Boolean OLOHIDBMFAN; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::NILCJPJGMJC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174E8530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::CFFPEAALCPH* a2, ::NILCJPJGMJC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::NILCJPJGMJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateFsmType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x174E8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::GameCore::AnimStateFsmType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateFsmType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x174E8A30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_COJCCABILII = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*);
    struct Hook_COJCCABILII { static constexpr ::std::uintptr_t rva = 0x174E8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COJCCABILII"; using Fn = Fn_COJCCABILII; };
    ::System::Void COJCCABILII(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_COJCCABILII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_COJCCABILII_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CBMFBHCDJMA = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CBMFBHCDJMA { static constexpr ::std::uintptr_t rva = 0x174E9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBMFBHCDJMA"; using Fn = Fn_CBMFBHCDJMA; };
    ::System::Void CBMFBHCDJMA(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_CBMFBHCDJMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_CBMFBHCDJMA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BKAIEPJHGNP = ::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*);
    struct Hook_BKAIEPJHGNP { static constexpr ::std::uintptr_t rva = 0x174E9420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKAIEPJHGNP"; using Fn = Fn_BKAIEPJHGNP; };
    ::RPG::GameCore::AnimStateLogicType BKAIEPJHGNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_BKAIEPJHGNP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_BKAIEPJHGNP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCCPPKGEHAD = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MCCPPKGEHAD { static constexpr ::std::uintptr_t rva = 0x174E9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCCPPKGEHAD"; using Fn = Fn_MCCPPKGEHAD; };
    ::System::Boolean MCCPPKGEHAD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_MCCPPKGEHAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_MCCPPKGEHAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKFJHHOIOAP = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_NKFJHHOIOAP { static constexpr ::std::uintptr_t rva = 0x174E95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFJHHOIOAP"; using Fn = Fn_NKFJHHOIOAP; };
    ::Il2CppObject* NKFJHHOIOAP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_NKFJHHOIOAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_NKFJHHOIOAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALHEFEEHEG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AALHEFEEHEG { static constexpr ::std::uintptr_t rva = 0x174E96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALHEFEEHEG"; using Fn = Fn_AALHEFEEHEG; };
    ::System::Void AALHEFEEHEG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_AALHEFEEHEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_AALHEFEEHEG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x174E9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Mutator = ::NILCJPJGMJC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mutator { static constexpr ::std::uintptr_t rva = 0x174E98B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mutator"; using Fn = Fn_get_Mutator; };
    ::NILCJPJGMJC* get_Mutator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_GET_MUTATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NILCJPJGMJC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_GET_MUTATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Mutator = ::System::Void (*)(void*, ::NILCJPJGMJC*, const ::MethodInfo*);
    struct Hook_set_Mutator { static constexpr ::std::uintptr_t rva = 0x174E98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Mutator"; using Fn = Fn_set_Mutator; };
    ::System::Void set_Mutator(::NILCJPJGMJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_SET_MUTATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NILCJPJGMJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_SET_MUTATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPMDJMBPFGG = ::CFFPEAALCPH* (*)(void*, const ::MethodInfo*);
    struct Hook_EPMDJMBPFGG { static constexpr ::std::uintptr_t rva = 0x174E98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPMDJMBPFGG"; using Fn = Fn_EPMDJMBPFGG; };
    ::CFFPEAALCPH* EPMDJMBPFGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_EPMDJMBPFGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFFPEAALCPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_EPMDJMBPFGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStateElapsed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStateElapsed { static constexpr ::std::uintptr_t rva = 0x174E98E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStateElapsed"; using Fn = Fn_get_CurrentStateElapsed; };
    ::System::Single get_CurrentStateElapsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_GET_CURRENTSTATEELAPSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_GET_CURRENTSTATEELAPSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStateElapsed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentStateElapsed { static constexpr ::std::uintptr_t rva = 0x174E98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStateElapsed"; using Fn = Fn_set_CurrentStateElapsed; };
    ::System::Void set_CurrentStateElapsed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_SET_CURRENTSTATEELAPSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_SET_CURRENTSTATEELAPSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AnimTrack = ::JHMBGNKOIJH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnimTrack { static constexpr ::std::uintptr_t rva = 0x174E9900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnimTrack"; using Fn = Fn_get_AnimTrack; };
    ::JHMBGNKOIJH* get_AnimTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_GET_ANIMTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHMBGNKOIJH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_GET_ANIMTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnimTrack = ::System::Void (*)(void*, ::JHMBGNKOIJH*, const ::MethodInfo*);
    struct Hook_set_AnimTrack { static constexpr ::std::uintptr_t rva = 0x174E9910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnimTrack"; using Fn = Fn_set_AnimTrack; };
    ::System::Void set_AnimTrack(::JHMBGNKOIJH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_SET_ANIMTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JHMBGNKOIJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_SET_ANIMTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FBHJPDAEDGI = ::RPG::Client::MockAnimator* (*)(void*, const ::MethodInfo*);
    struct Hook_FBHJPDAEDGI { static constexpr ::std::uintptr_t rva = 0x174E9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBHJPDAEDGI"; using Fn = Fn_FBHJPDAEDGI; };
    ::RPG::Client::MockAnimator* FBHJPDAEDGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_FBHJPDAEDGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MockAnimator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_FBHJPDAEDGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BJNCHJDCAPD = ::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*);
    struct Hook_BJNCHJDCAPD { static constexpr ::std::uintptr_t rva = 0x174E9940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNCHJDCAPD"; using Fn = Fn_BJNCHJDCAPD; };
    ::System::Void BJNCHJDCAPD(::RPG::Client::MockAnimator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_BJNCHJDCAPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_BJNCHJDCAPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCLOCKBAJLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCLOCKBAJLK { static constexpr ::std::uintptr_t rva = 0x174E86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCLOCKBAJLK"; using Fn = Fn_NCLOCKBAJLK; };
    ::System::Void NCLOCKBAJLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_NCLOCKBAJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_NCLOCKBAJLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGOJJLIOPPD = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*);
    struct Hook_HGOJJLIOPPD { static constexpr ::std::uintptr_t rva = 0x174E99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGOJJLIOPPD"; using Fn = Fn_HGOJJLIOPPD; };
    ::System::Void HGOJJLIOPPD(::RPG::GameCore::AnimStateLogicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_HGOJJLIOPPD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_HGOJJLIOPPD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHIKPOPKMAI = ::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*);
    struct Hook_JHIKPOPKMAI { static constexpr ::std::uintptr_t rva = 0x174E9A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHIKPOPKMAI"; using Fn = Fn_JHIKPOPKMAI; };
    ::RPG::GameCore::AnimStateLogicType JHIKPOPKMAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIPKHEMODAD_JHIKPOPKMAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIPKHEMODAD_JHIKPOPKMAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIPKHEMODAD) == 0x50, "GIPKHEMODAD size mismatch");
static_assert(offsetof(GIPKHEMODAD, m_AnimTrack_k_u_BackingField) == 0x10, "GIPKHEMODAD.m_AnimTrack_k_u_BackingField offset mismatch");
static_assert(offsetof(GIPKHEMODAD, EHMMJBDLMPN) == 0x18, "GIPKHEMODAD.EHMMJBDLMPN offset mismatch");
static_assert(offsetof(GIPKHEMODAD, ELPNIAPEDEC) == 0x20, "GIPKHEMODAD.ELPNIAPEDEC offset mismatch");
static_assert(offsetof(GIPKHEMODAD, ICHEDAEHEBG) == 0x28, "GIPKHEMODAD.ICHEDAEHEBG offset mismatch");
static_assert(offsetof(GIPKHEMODAD, PHAKBAPBHHB) == 0x30, "GIPKHEMODAD.PHAKBAPBHHB offset mismatch");
static_assert(offsetof(GIPKHEMODAD, m_Mutator_k_u_BackingField) == 0x38, "GIPKHEMODAD.m_Mutator_k_u_BackingField offset mismatch");
static_assert(offsetof(GIPKHEMODAD, FEEOPODJGFN) == 0x40, "GIPKHEMODAD.FEEOPODJGFN offset mismatch");
static_assert(offsetof(GIPKHEMODAD, m_CurrentStateElapsed_k_u_BackingField) == 0x48, "GIPKHEMODAD.m_CurrentStateElapsed_k_u_BackingField offset mismatch");
static_assert(offsetof(GIPKHEMODAD, OLOHIDBMFAN) == 0x4C, "GIPKHEMODAD.OLOHIDBMFAN offset mismatch");
UNITYSDK_DIAG_POP
