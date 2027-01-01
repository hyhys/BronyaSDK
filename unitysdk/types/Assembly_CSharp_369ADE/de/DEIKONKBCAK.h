#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TaskContext.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DEIKONKBCAK_CTOR_OFFSET UNITYSDK_OFFSET(0xFBA00D0)
#define DEIKONKBCAK_BGPHEDHMPCE_OFFSET UNITYSDK_OFFSET(0xFB9FCA0)
#define DEIKONKBCAK_JDOLANIIJFP_OFFSET UNITYSDK_OFFSET(0xFB9FDC0)
#define DEIKONKBCAK_CLONE_OFFSET UNITYSDK_OFFSET(0xFB9FF60)
#define DEIKONKBCAK_GETSELFINSTANCE_OFFSET UNITYSDK_OFFSET(0xFBA0070)

namespace offsets {
struct DEIKONKBCAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56701u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POMNABEDMHD = 0xA8u;
    static constexpr ::std::size_t kField_HKDLAEGJOGB = 0xB0u;
    static constexpr ::std::size_t kField_ANAOPKCDLGG = 0xB8u;
    static constexpr ::std::size_t kField_AEOJHDOKLNH = 0xC0u;
    static constexpr ::std::size_t kField_PIBFNLCGHPC = 0xC8u;
    static constexpr ::std::size_t kField_AMOFODFOLMI = 0xD0u;
    static constexpr ::std::size_t kField_IINAHHCLJEL = 0xD8u;
    static constexpr ::std::size_t kField_BDMPIDPAPGK = 0xE0u;
    static constexpr ::std::size_t kField_FHFAIKPMOCA = 0xE8u;
    static constexpr ::std::size_t kField_KAELPBIMGKK = 0xF0u;
    static constexpr ::std::size_t kField_IKGKEHBEMEA = 0xF8u;
    static constexpr ::std::size_t kField_DJNKHHNHIMP = 0x100u;
    static constexpr ::std::size_t kField_LDABCOCLAGL = 0x108u;
    static constexpr ::std::size_t kField_OAFBMPOIFEE = 0x114u;
    static constexpr ::std::size_t kField_HDIKKDBCCKI = 0x120u;
    static constexpr ::std::size_t kField_KMCHNMJHFLF = 0x121u;
    static constexpr ::std::size_t kField_MBIPKBAEMOO = 0x122u;
    static constexpr ::std::size_t kField_BMHKEKNDNIF = 0x124u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBA00D0u;
    static constexpr ::std::uintptr_t kRva_BGPHEDHMPCE = 0xFB9FCA0u;
    static constexpr ::std::uintptr_t kRva_JDOLANIIJFP = 0xFB9FDC0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xFB9FF60u;
    static constexpr int kSlot_Clone = 7;
    static constexpr ::std::uintptr_t kRva_m_GetSelfInstance = 0xFBA0070u;
    static constexpr int kSlot_m_GetSelfInstance = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEIKONKBCAK_TypeDefinitionIndex = 56701u;
#pragma pack(push, 1)
class DEIKONKBCAK : public ::RPG::GameCore::TaskContext {
public:
    ::Il2CppList<::RPG::GameCore::GameEntity*>* POMNABEDMHD; // 0xA8
    ::UnityEngine::Transform* HKDLAEGJOGB; // 0xB0
    ::Il2CppList<::RPG::GameCore::GameEntity*>* ANAOPKCDLGG; // 0xB8
    ::Il2CppList<::System::UInt32>* AEOJHDOKLNH; // 0xC0
    ::Il2CppList<::RPG::GameCore::GameEntity*>* PIBFNLCGHPC; // 0xC8
    ::RPG::GameCore::GameEntity* AMOFODFOLMI; // 0xD0
    ::Il2CppList<::System::UInt32>* IINAHHCLJEL; // 0xD8
    ::Il2CppList<::System::UInt32>* BDMPIDPAPGK; // 0xE0
    ::Il2CppList<::System::UInt32>* FHFAIKPMOCA; // 0xE8
    ::UnityEngine::Collider* KAELPBIMGKK; // 0xF0
    ::Il2CppList<::JPIIIECCHEE>* IKGKEHBEMEA; // 0xF8
    ::Il2CppDictionary<::System::String*, ::System::Single>* DJNKHHNHIMP; // 0x100
    ::UnityEngine::Vector3 LDABCOCLAGL; // 0x108
    ::RPG::MVector3 OAFBMPOIFEE; // 0x114
    ::System::Boolean HDIKKDBCCKI; // 0x120
    ::System::Boolean KMCHNMJHFLF; // 0x121
    ::System::Boolean MBIPKBAEMOO; // 0x122
    ::std::uint8_t _pad_0x123[0x1];
    ::RPG::MVector3 BMHKEKNDNIF; // 0x124
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBA00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIKONKBCAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIKONKBCAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BGPHEDHMPCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGPHEDHMPCE { static constexpr ::std::uintptr_t rva = 0xFB9FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGPHEDHMPCE"; using Fn = Fn_BGPHEDHMPCE; };
    ::System::Void BGPHEDHMPCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIKONKBCAK_BGPHEDHMPCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIKONKBCAK_BGPHEDHMPCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDOLANIIJFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JDOLANIIJFP { static constexpr ::std::uintptr_t rva = 0xFB9FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDOLANIIJFP"; using Fn = Fn_JDOLANIIJFP; };
    ::System::Void JDOLANIIJFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIKONKBCAK_JDOLANIIJFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIKONKBCAK_JDOLANIIJFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xFB9FF60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::GameCore::TaskContext* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIKONKBCAK_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIKONKBCAK_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_GetSelfInstance = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSelfInstance { static constexpr ::std::uintptr_t rva = 0xFBA0070u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_GetSelfInstance"; using Fn = Fn_m_GetSelfInstance; };
    ::RPG::GameCore::TaskContext* m_GetSelfInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEIKONKBCAK_GETSELFINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEIKONKBCAK_GETSELFINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_m_GetSelfInstance() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEIKONKBCAK) == 0x130, "DEIKONKBCAK size mismatch");
static_assert(offsetof(DEIKONKBCAK, POMNABEDMHD) == 0xA8, "DEIKONKBCAK.POMNABEDMHD offset mismatch");
static_assert(offsetof(DEIKONKBCAK, HKDLAEGJOGB) == 0xB0, "DEIKONKBCAK.HKDLAEGJOGB offset mismatch");
static_assert(offsetof(DEIKONKBCAK, ANAOPKCDLGG) == 0xB8, "DEIKONKBCAK.ANAOPKCDLGG offset mismatch");
static_assert(offsetof(DEIKONKBCAK, AEOJHDOKLNH) == 0xC0, "DEIKONKBCAK.AEOJHDOKLNH offset mismatch");
static_assert(offsetof(DEIKONKBCAK, PIBFNLCGHPC) == 0xC8, "DEIKONKBCAK.PIBFNLCGHPC offset mismatch");
static_assert(offsetof(DEIKONKBCAK, AMOFODFOLMI) == 0xD0, "DEIKONKBCAK.AMOFODFOLMI offset mismatch");
static_assert(offsetof(DEIKONKBCAK, IINAHHCLJEL) == 0xD8, "DEIKONKBCAK.IINAHHCLJEL offset mismatch");
static_assert(offsetof(DEIKONKBCAK, BDMPIDPAPGK) == 0xE0, "DEIKONKBCAK.BDMPIDPAPGK offset mismatch");
static_assert(offsetof(DEIKONKBCAK, FHFAIKPMOCA) == 0xE8, "DEIKONKBCAK.FHFAIKPMOCA offset mismatch");
static_assert(offsetof(DEIKONKBCAK, KAELPBIMGKK) == 0xF0, "DEIKONKBCAK.KAELPBIMGKK offset mismatch");
static_assert(offsetof(DEIKONKBCAK, IKGKEHBEMEA) == 0xF8, "DEIKONKBCAK.IKGKEHBEMEA offset mismatch");
static_assert(offsetof(DEIKONKBCAK, DJNKHHNHIMP) == 0x100, "DEIKONKBCAK.DJNKHHNHIMP offset mismatch");
static_assert(offsetof(DEIKONKBCAK, LDABCOCLAGL) == 0x108, "DEIKONKBCAK.LDABCOCLAGL offset mismatch");
static_assert(offsetof(DEIKONKBCAK, OAFBMPOIFEE) == 0x114, "DEIKONKBCAK.OAFBMPOIFEE offset mismatch");
static_assert(offsetof(DEIKONKBCAK, HDIKKDBCCKI) == 0x120, "DEIKONKBCAK.HDIKKDBCCKI offset mismatch");
static_assert(offsetof(DEIKONKBCAK, KMCHNMJHFLF) == 0x121, "DEIKONKBCAK.KMCHNMJHFLF offset mismatch");
static_assert(offsetof(DEIKONKBCAK, MBIPKBAEMOO) == 0x122, "DEIKONKBCAK.MBIPKBAEMOO offset mismatch");
static_assert(offsetof(DEIKONKBCAK, BMHKEKNDNIF) == 0x124, "DEIKONKBCAK.BMHKEKNDNIF offset mismatch");
UNITYSDK_DIAG_POP
