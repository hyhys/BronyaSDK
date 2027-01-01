#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFENAEKOKBI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OMMEOILKLHA_CTOR_OFFSET UNITYSDK_OFFSET(0xD033C10)
#define OMMEOILKLHA_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xD033B90)
#define OMMEOILKLHA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD033BA0)
#define OMMEOILKLHA_ACLNNIECDBL_OFFSET UNITYSDK_OFFSET(0xD033C20)
#define OMMEOILKLHA_IIOIBAAMBHL_OFFSET UNITYSDK_OFFSET(0xD033D10)
#define OMMEOILKLHA_IOJHNHHMBHH_OFFSET UNITYSDK_OFFSET(0xD033E40)
#define OMMEOILKLHA_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xD033EB0)
#define OMMEOILKLHA_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xD033F70)
#define OMMEOILKLHA_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xD034250)
#define OMMEOILKLHA_OMJCIPOOJNF_OFFSET UNITYSDK_OFFSET(0xD0340B0)

namespace offsets {
struct OMMEOILKLHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82338u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNJKCPPLBA = 0x28u;
    static constexpr ::std::size_t kField_CDOEDJAOFAL = 0x30u;
    static constexpr ::std::size_t kField_EDENFAKAJIL = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD033C10u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xD033B90u;
    static constexpr int kSlot_JKOKFFCBJLJ = 8;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD033BA0u;
    static constexpr ::std::uintptr_t kRva_ACLNNIECDBL = 0xD033C20u;
    static constexpr ::std::uintptr_t kRva_IIOIBAAMBHL = 0xD033D10u;
    static constexpr ::std::uintptr_t kRva_IOJHNHHMBHH = 0xD033E40u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xD033EB0u;
    static constexpr int kSlot_CLJEBKODGHK = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xD033F70u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xD034250u;
    static constexpr int kSlot_AHEEAFKFALM = 11;
    static constexpr ::std::uintptr_t kRva_OMJCIPOOJNF = 0xD0340B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMMEOILKLHA_TypeDefinitionIndex = 82338u;
#pragma pack(push, 1)
class OMMEOILKLHA : public ::EFENAEKOKBI {
public:
    ::UnityEngine::Transform* NHNJKCPPLBA; // 0x28
    ::System::Single CDOEDJAOFAL; // 0x30
    ::System::Single EDENFAKAJIL; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD033C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJDJIIKGLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMEOILKLHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMEOILKLHA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xD033B90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMEOILKLHA_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMEOILKLHA_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BPLPBPMEODA = ::OMMEOILKLHA* (*)(::AJDJIIKGLFD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD033BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OMMEOILKLHA* BPLPBPMEODA(::AJDJIIKGLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMEOILKLHA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMMEOILKLHA* (*)(::AJDJIIKGLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMEOILKLHA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ACLNNIECDBL = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ACLNNIECDBL { static constexpr ::std::uintptr_t rva = 0xD033C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLNNIECDBL"; using Fn = Fn_ACLNNIECDBL; };
    ::System::Void ACLNNIECDBL(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMEOILKLHA_ACLNNIECDBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMEOILKLHA_ACLNNIECDBL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IIOIBAAMBHL = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_IIOIBAAMBHL { static constexpr ::std::uintptr_t rva = 0xD033D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIOIBAAMBHL"; using Fn = Fn_IIOIBAAMBHL; };
    ::System::Void IIOIBAAMBHL(::UnityEngine::Transform* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMEOILKLHA_IIOIBAAMBHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMEOILKLHA_IIOIBAAMBHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOJHNHHMBHH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IOJHNHHMBHH { static constexpr ::std::uintptr_t rva = 0xD033E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOJHNHHMBHH"; using Fn = Fn_IOJHNHHMBHH; };
    ::System::Void IOJHNHHMBHH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMEOILKLHA_IOJHNHHMBHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMEOILKLHA_IOJHNHHMBHH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xD033EB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMEOILKLHA_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMEOILKLHA_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xD033F70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMEOILKLHA_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMEOILKLHA_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xD034250u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMEOILKLHA_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMEOILKLHA_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OMJCIPOOJNF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMJCIPOOJNF { static constexpr ::std::uintptr_t rva = 0xD0340B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJCIPOOJNF"; using Fn = Fn_OMJCIPOOJNF; };
    ::System::Boolean OMJCIPOOJNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMMEOILKLHA_OMJCIPOOJNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMMEOILKLHA_OMJCIPOOJNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMMEOILKLHA) == 0x38, "OMMEOILKLHA size mismatch");
static_assert(offsetof(OMMEOILKLHA, NHNJKCPPLBA) == 0x28, "OMMEOILKLHA.NHNJKCPPLBA offset mismatch");
static_assert(offsetof(OMMEOILKLHA, CDOEDJAOFAL) == 0x30, "OMMEOILKLHA.CDOEDJAOFAL offset mismatch");
static_assert(offsetof(OMMEOILKLHA, EDENFAKAJIL) == 0x34, "OMMEOILKLHA.EDENFAKAJIL offset mismatch");
UNITYSDK_DIAG_POP
