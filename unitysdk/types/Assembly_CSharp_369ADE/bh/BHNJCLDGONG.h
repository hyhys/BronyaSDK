#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ge/GELIALJDFBL.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"

#define BHNJCLDGONG_CTOR_OFFSET UNITYSDK_OFFSET(0xC539110)
#define BHNJCLDGONG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC539120)
#define BHNJCLDGONG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC539290)
#define BHNJCLDGONG_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC539DB0)
#define BHNJCLDGONG_TICK_OFFSET UNITYSDK_OFFSET(0xC539E50)
#define BHNJCLDGONG_EDBPHODBFCP_OFFSET UNITYSDK_OFFSET(0xC53A110)
#define BHNJCLDGONG_BLBGBLLHDAB_OFFSET UNITYSDK_OFFSET(0xC53AA30)
#define BHNJCLDGONG_FHDOJIOBGPA_OFFSET UNITYSDK_OFFSET(0xC53B650)
#define BHNJCLDGONG_FDEFNMJBGML_OFFSET UNITYSDK_OFFSET(0xC539240)
#define BHNJCLDGONG_KEBCMOIBNAG_OFFSET UNITYSDK_OFFSET(0xC53AE30)
#define BHNJCLDGONG_DJEBPFFBMPB_OFFSET UNITYSDK_OFFSET(0xC53B430)
#define BHNJCLDGONG_NBDKILMKILK_OFFSET UNITYSDK_OFFSET(0xC53AFF0)
#define BHNJCLDGONG_POADJINDKPH_OFFSET UNITYSDK_OFFSET(0xC53ABC0)
#define BHNJCLDGONG_IGDGPHGHLCO_OFFSET UNITYSDK_OFFSET(0xC53B210)
#define BHNJCLDGONG_GMNBJOEOLOA_OFFSET UNITYSDK_OFFSET(0xC53BAD0)
#define BHNJCLDGONG_GLHGHJKPHKO_OFFSET UNITYSDK_OFFSET(0xC53BF80)
#define BHNJCLDGONG_BNBLIBLDHLI_OFFSET UNITYSDK_OFFSET(0xC53BD30)
#define BHNJCLDGONG_HIBDPCBEKIN_OFFSET UNITYSDK_OFFSET(0xC539640)
#define BHNJCLDGONG_GCDKHNCONJA_OFFSET UNITYSDK_OFFSET(0xC539540)
#define BHNJCLDGONG_FBGHGOFHLAA_OFFSET UNITYSDK_OFFSET(0xC53C1E0)

namespace offsets {
struct BHNJCLDGONG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61060u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFKGLJOAMLD = 0x18u;
    static constexpr ::std::size_t kField_NNFJKIPMAAI = 0x20u;
    static constexpr ::std::size_t kField_EMCDEOIEFEA = 0x28u;
    static constexpr ::std::size_t kField_EGINIHPMDGE = 0x30u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x38u;
    static constexpr ::std::size_t kField_GNEFMGHCILF = 0x40u;
    static constexpr ::std::size_t kField_EIFGEIFAGNM = 0x48u;
    static constexpr ::std::size_t kField_IJAJOGNGEIK = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC539110u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC539120u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC539290u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC539DB0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC539E50u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_EDBPHODBFCP = 0xC53A110u;
    static constexpr ::std::uintptr_t kRva_BLBGBLLHDAB = 0xC53AA30u;
    static constexpr ::std::uintptr_t kRva_FHDOJIOBGPA = 0xC53B650u;
    static constexpr ::std::uintptr_t kRva_FDEFNMJBGML = 0xC539240u;
    static constexpr ::std::uintptr_t kRva_KEBCMOIBNAG = 0xC53AE30u;
    static constexpr ::std::uintptr_t kRva_DJEBPFFBMPB = 0xC53B430u;
    static constexpr ::std::uintptr_t kRva_NBDKILMKILK = 0xC53AFF0u;
    static constexpr ::std::uintptr_t kRva_POADJINDKPH = 0xC53ABC0u;
    static constexpr ::std::uintptr_t kRva_IGDGPHGHLCO = 0xC53B210u;
    static constexpr ::std::uintptr_t kRva_GMNBJOEOLOA = 0xC53BAD0u;
    static constexpr ::std::uintptr_t kRva_GLHGHJKPHKO = 0xC53BF80u;
    static constexpr ::std::uintptr_t kRva_BNBLIBLDHLI = 0xC53BD30u;
    static constexpr ::std::uintptr_t kRva_HIBDPCBEKIN = 0xC539640u;
    static constexpr ::std::uintptr_t kRva_GCDKHNCONJA = 0xC539540u;
    static constexpr ::std::uintptr_t kRva_FBGHGOFHLAA = 0xC53C1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHNJCLDGONG_TypeDefinitionIndex = 61060u;
#pragma pack(push, 1)
class BHNJCLDGONG : public ::GELIALJDFBL {
public:
    ::RPG::GameCore::ShowGuideHintWithText* OFKGLJOAMLD; // 0x18
    ::KDJNAAOFMMJ* NNFJKIPMAAI; // 0x20
    ::KKIJDPKIIKL* EMCDEOIEFEA; // 0x28
    ::Il2CppObject* EGINIHPMDGE; // 0x30
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x38
    ::CKJALKLPNKB* GNEFMGHCILF; // 0x40
    ::GHPJHIMKMPF* EIFGEIFAGNM; // 0x48
    ::System::Single IJAJOGNGEIK; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowGuideHintWithText*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC539110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ShowGuideHintWithText* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ShowGuideHintWithText*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC539120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC539290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC539DB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC539E50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_EDBPHODBFCP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EDBPHODBFCP { static constexpr ::std::uintptr_t rva = 0xC53A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDBPHODBFCP"; using Fn = Fn_EDBPHODBFCP; };
    ::System::Void EDBPHODBFCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_EDBPHODBFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_EDBPHODBFCP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLBGBLLHDAB = ::System::Void (*)(void*, ::RPG::GameCore::TaskState, const ::MethodInfo*);
    struct Hook_BLBGBLLHDAB { static constexpr ::std::uintptr_t rva = 0xC53AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBGBLLHDAB"; using Fn = Fn_BLBGBLLHDAB; };
    ::System::Void BLBGBLLHDAB(::RPG::GameCore::TaskState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_BLBGBLLHDAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_BLBGBLLHDAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHDOJIOBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHDOJIOBGPA { static constexpr ::std::uintptr_t rva = 0xC53B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHDOJIOBGPA"; using Fn = Fn_FHDOJIOBGPA; };
    ::System::Void FHDOJIOBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_FHDOJIOBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_FHDOJIOBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDEFNMJBGML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDEFNMJBGML { static constexpr ::std::uintptr_t rva = 0xC539240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDEFNMJBGML"; using Fn = Fn_FDEFNMJBGML; };
    ::System::Void FDEFNMJBGML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_FDEFNMJBGML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_FDEFNMJBGML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KEBCMOIBNAG = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KEBCMOIBNAG { static constexpr ::std::uintptr_t rva = 0xC53AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEBCMOIBNAG"; using Fn = Fn_KEBCMOIBNAG; };
    ::System::Void KEBCMOIBNAG(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_KEBCMOIBNAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_KEBCMOIBNAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJEBPFFBMPB = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DJEBPFFBMPB { static constexpr ::std::uintptr_t rva = 0xC53B430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJEBPFFBMPB"; using Fn = Fn_DJEBPFFBMPB; };
    ::System::Void DJEBPFFBMPB(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_DJEBPFFBMPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_DJEBPFFBMPB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NBDKILMKILK = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NBDKILMKILK { static constexpr ::std::uintptr_t rva = 0xC53AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBDKILMKILK"; using Fn = Fn_NBDKILMKILK; };
    ::System::Void NBDKILMKILK(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_NBDKILMKILK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_NBDKILMKILK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_POADJINDKPH = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_POADJINDKPH { static constexpr ::std::uintptr_t rva = 0xC53ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POADJINDKPH"; using Fn = Fn_POADJINDKPH; };
    ::System::Void POADJINDKPH(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_POADJINDKPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_POADJINDKPH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGDGPHGHLCO = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_IGDGPHGHLCO { static constexpr ::std::uintptr_t rva = 0xC53B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGDGPHGHLCO"; using Fn = Fn_IGDGPHGHLCO; };
    ::System::Void IGDGPHGHLCO(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_IGDGPHGHLCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_IGDGPHGHLCO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMNBJOEOLOA = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GMNBJOEOLOA { static constexpr ::std::uintptr_t rva = 0xC53BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMNBJOEOLOA"; using Fn = Fn_GMNBJOEOLOA; };
    ::System::String* GMNBJOEOLOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_GMNBJOEOLOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_GMNBJOEOLOA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLHGHJKPHKO = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GLHGHJKPHKO { static constexpr ::std::uintptr_t rva = 0xC53BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLHGHJKPHKO"; using Fn = Fn_GLHGHJKPHKO; };
    ::System::String* GLHGHJKPHKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_GLHGHJKPHKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_GLHGHJKPHKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNBLIBLDHLI = ::System::Void (*)(void*, ::RPG::Client::TutorialGuideConfigWrapper*, const ::MethodInfo*);
    struct Hook_BNBLIBLDHLI { static constexpr ::std::uintptr_t rva = 0xC53BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNBLIBLDHLI"; using Fn = Fn_BNBLIBLDHLI; };
    ::System::Void BNBLIBLDHLI(::RPG::Client::TutorialGuideConfigWrapper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_BNBLIBLDHLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TutorialGuideConfigWrapper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_BNBLIBLDHLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIBDPCBEKIN = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HIBDPCBEKIN { static constexpr ::std::uintptr_t rva = 0xC539640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIBDPCBEKIN"; using Fn = Fn_HIBDPCBEKIN; };
    ::Il2CppObject* HIBDPCBEKIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_HIBDPCBEKIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_HIBDPCBEKIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GCDKHNCONJA = ::RPG::Client::TutorialBlockType (*)(void*, const ::MethodInfo*);
    struct Hook_GCDKHNCONJA { static constexpr ::std::uintptr_t rva = 0xC539540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCDKHNCONJA"; using Fn = Fn_GCDKHNCONJA; };
    ::RPG::Client::TutorialBlockType GCDKHNCONJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_GCDKHNCONJA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TutorialBlockType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_GCDKHNCONJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBGHGOFHLAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FBGHGOFHLAA { static constexpr ::std::uintptr_t rva = 0xC53C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBGHGOFHLAA"; using Fn = Fn_FBGHGOFHLAA; };
    ::System::Void FBGHGOFHLAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHNJCLDGONG_FBGHGOFHLAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHNJCLDGONG_FBGHGOFHLAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHNJCLDGONG) == 0x58, "BHNJCLDGONG size mismatch");
static_assert(offsetof(BHNJCLDGONG, OFKGLJOAMLD) == 0x18, "BHNJCLDGONG.OFKGLJOAMLD offset mismatch");
static_assert(offsetof(BHNJCLDGONG, NNFJKIPMAAI) == 0x20, "BHNJCLDGONG.NNFJKIPMAAI offset mismatch");
static_assert(offsetof(BHNJCLDGONG, EMCDEOIEFEA) == 0x28, "BHNJCLDGONG.EMCDEOIEFEA offset mismatch");
static_assert(offsetof(BHNJCLDGONG, EGINIHPMDGE) == 0x30, "BHNJCLDGONG.EGINIHPMDGE offset mismatch");
static_assert(offsetof(BHNJCLDGONG, DDDNLILNMKA) == 0x38, "BHNJCLDGONG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(BHNJCLDGONG, GNEFMGHCILF) == 0x40, "BHNJCLDGONG.GNEFMGHCILF offset mismatch");
static_assert(offsetof(BHNJCLDGONG, EIFGEIFAGNM) == 0x48, "BHNJCLDGONG.EIFGEIFAGNM offset mismatch");
static_assert(offsetof(BHNJCLDGONG, IJAJOGNGEIK) == 0x50, "BHNJCLDGONG.IJAJOGNGEIK offset mismatch");
UNITYSDK_DIAG_POP
