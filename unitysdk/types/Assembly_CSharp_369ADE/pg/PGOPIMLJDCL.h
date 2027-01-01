#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFENAEKOKBI.h"

#define PGOPIMLJDCL_CTOR_OFFSET UNITYSDK_OFFSET(0xD375EE0)
#define PGOPIMLJDCL_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0xD375DC0)
#define PGOPIMLJDCL_BDJHKINKPGC_OFFSET UNITYSDK_OFFSET(0xD375DD0)
#define PGOPIMLJDCL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD375E70)
#define PGOPIMLJDCL_NECIOEMCJHI_OFFSET UNITYSDK_OFFSET(0xD375EF0)
#define PGOPIMLJDCL_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xD375FA0)
#define PGOPIMLJDCL_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0xD376470)
#define PGOPIMLJDCL_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xD376950)
#define PGOPIMLJDCL_OMJCIPOOJNF_OFFSET UNITYSDK_OFFSET(0xD376640)
#define PGOPIMLJDCL_HJBIBFIOAGL_OFFSET UNITYSDK_OFFSET(0xD3767F0)
#define PGOPIMLJDCL_OIKHEIOONAL_OFFSET UNITYSDK_OFFSET(0xD376270)

namespace offsets {
struct PGOPIMLJDCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82342u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IFNKOIGKIAO = 0x28u;
    static constexpr ::std::size_t kField_PGMIOKKLHIE = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD375EE0u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0xD375DC0u;
    static constexpr int kSlot_JKOKFFCBJLJ = 8;
    static constexpr ::std::uintptr_t kRva_BDJHKINKPGC = 0xD375DD0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD375E70u;
    static constexpr ::std::uintptr_t kRva_NECIOEMCJHI = 0xD375EF0u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xD375FA0u;
    static constexpr int kSlot_CLJEBKODGHK = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0xD376470u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xD376950u;
    static constexpr int kSlot_AHEEAFKFALM = 11;
    static constexpr ::std::uintptr_t kRva_OMJCIPOOJNF = 0xD376640u;
    static constexpr ::std::uintptr_t kRva_HJBIBFIOAGL = 0xD3767F0u;
    static constexpr ::std::uintptr_t kRva_OIKHEIOONAL = 0xD376270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PGOPIMLJDCL_TypeDefinitionIndex = 82342u;
#pragma pack(push, 1)
class PGOPIMLJDCL : public ::EFENAEKOKBI {
public:
    ::AGCPAMNLCGN* IFNKOIGKIAO; // 0x28
    ::System::Single PGMIOKKLHIE; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD375EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJDJIIKGLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOPIMLJDCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOPIMLJDCL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0xD375DC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOPIMLJDCL_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOPIMLJDCL_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BDJHKINKPGC = ::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*);
    struct Hook_BDJHKINKPGC { static constexpr ::std::uintptr_t rva = 0xD375DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDJHKINKPGC"; using Fn = Fn_BDJHKINKPGC; };
    ::Cinemachine::CinemachineVirtualCamera* BDJHKINKPGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOPIMLJDCL_BDJHKINKPGC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineVirtualCamera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOPIMLJDCL_BDJHKINKPGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::PGOPIMLJDCL* (*)(::AJDJIIKGLFD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD375E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::PGOPIMLJDCL* BPLPBPMEODA(::AJDJIIKGLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOPIMLJDCL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PGOPIMLJDCL* (*)(::AJDJIIKGLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOPIMLJDCL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NECIOEMCJHI = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NECIOEMCJHI { static constexpr ::std::uintptr_t rva = 0xD375EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECIOEMCJHI"; using Fn = Fn_NECIOEMCJHI; };
    ::System::Void NECIOEMCJHI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOPIMLJDCL_NECIOEMCJHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOPIMLJDCL_NECIOEMCJHI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xD375FA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOPIMLJDCL_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOPIMLJDCL_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0xD376470u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOPIMLJDCL_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOPIMLJDCL_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xD376950u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOPIMLJDCL_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOPIMLJDCL_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OMJCIPOOJNF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OMJCIPOOJNF { static constexpr ::std::uintptr_t rva = 0xD376640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMJCIPOOJNF"; using Fn = Fn_OMJCIPOOJNF; };
    ::System::Boolean OMJCIPOOJNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOPIMLJDCL_OMJCIPOOJNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOPIMLJDCL_OMJCIPOOJNF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJBIBFIOAGL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HJBIBFIOAGL { static constexpr ::std::uintptr_t rva = 0xD3767F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJBIBFIOAGL"; using Fn = Fn_HJBIBFIOAGL; };
    ::System::Single HJBIBFIOAGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOPIMLJDCL_HJBIBFIOAGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOPIMLJDCL_HJBIBFIOAGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OIKHEIOONAL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIKHEIOONAL { static constexpr ::std::uintptr_t rva = 0xD376270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIKHEIOONAL"; using Fn = Fn_OIKHEIOONAL; };
    ::System::Void OIKHEIOONAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PGOPIMLJDCL_OIKHEIOONAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PGOPIMLJDCL_OIKHEIOONAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PGOPIMLJDCL) == 0x38, "PGOPIMLJDCL size mismatch");
static_assert(offsetof(PGOPIMLJDCL, IFNKOIGKIAO) == 0x28, "PGOPIMLJDCL.IFNKOIGKIAO offset mismatch");
static_assert(offsetof(PGOPIMLJDCL, PGMIOKKLHIE) == 0x30, "PGOPIMLJDCL.PGMIOKKLHIE offset mismatch");
UNITYSDK_DIAG_POP
