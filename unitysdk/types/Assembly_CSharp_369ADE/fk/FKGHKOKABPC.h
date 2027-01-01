#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EFENAEKOKBI.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FKGHKOKABPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1724E7E0)
#define FKGHKOKABPC_JKOKFFCBJLJ_OFFSET UNITYSDK_OFFSET(0x1724E760)
#define FKGHKOKABPC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1724E770)
#define FKGHKOKABPC_IIOIBAAMBHL_OFFSET UNITYSDK_OFFSET(0x1724E7F0)
#define FKGHKOKABPC_ACLNNIECDBL_OFFSET UNITYSDK_OFFSET(0x1724E840)
#define FKGHKOKABPC_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0x1724E8A0)
#define FKGHKOKABPC_LJOLGCNKIEH_OFFSET UNITYSDK_OFFSET(0x1724EA90)
#define FKGHKOKABPC_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0x1724EAD0)
#define FKGHKOKABPC_NDJLEDDJDCK_OFFSET UNITYSDK_OFFSET(0x1724E8F0)
#define FKGHKOKABPC_MPFIJBMEHCE_OFFSET UNITYSDK_OFFSET(0x1724E9F0)

namespace offsets {
struct FKGHKOKABPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82339u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NHNJKCPPLBA = 0x28u;
    static constexpr ::std::size_t kField_ALOJDABCGOD = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1724E7E0u;
    static constexpr ::std::uintptr_t kRva_JKOKFFCBJLJ = 0x1724E760u;
    static constexpr int kSlot_JKOKFFCBJLJ = 8;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1724E770u;
    static constexpr ::std::uintptr_t kRva_IIOIBAAMBHL = 0x1724E7F0u;
    static constexpr ::std::uintptr_t kRva_ACLNNIECDBL = 0x1724E840u;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0x1724E8A0u;
    static constexpr int kSlot_CLJEBKODGHK = 9;
    static constexpr ::std::uintptr_t kRva_LJOLGCNKIEH = 0x1724EA90u;
    static constexpr int kSlot_LJOLGCNKIEH = 10;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0x1724EAD0u;
    static constexpr int kSlot_AHEEAFKFALM = 11;
    static constexpr ::std::uintptr_t kRva_NDJLEDDJDCK = 0x1724E8F0u;
    static constexpr ::std::uintptr_t kRva_MPFIJBMEHCE = 0x1724E9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKGHKOKABPC_TypeDefinitionIndex = 82339u;
#pragma pack(push, 1)
class FKGHKOKABPC : public ::EFENAEKOKBI {
public:
    ::UnityEngine::Transform* NHNJKCPPLBA; // 0x28
    ::UnityEngine::Vector3 ALOJDABCGOD; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1724E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJDJIIKGLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKGHKOKABPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJDJIIKGLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKGHKOKABPC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOKFFCBJLJ = ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_JKOKFFCBJLJ { static constexpr ::std::uintptr_t rva = 0x1724E760u; static constexpr int slot = 8; static constexpr ::std::string_view name = "JKOKFFCBJLJ"; using Fn = Fn_JKOKFFCBJLJ; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType JKOKFFCBJLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKGHKOKABPC_JKOKFFCBJLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKGHKOKABPC_JKOKFFCBJLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::CakeRace::CakeRaceCameraStateType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BPLPBPMEODA = ::FKGHKOKABPC* (*)(::AJDJIIKGLFD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1724E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FKGHKOKABPC* BPLPBPMEODA(::AJDJIIKGLFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKGHKOKABPC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FKGHKOKABPC* (*)(::AJDJIIKGLFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKGHKOKABPC_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IIOIBAAMBHL = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_IIOIBAAMBHL { static constexpr ::std::uintptr_t rva = 0x1724E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIOIBAAMBHL"; using Fn = Fn_IIOIBAAMBHL; };
    ::System::Void IIOIBAAMBHL(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKGHKOKABPC_IIOIBAAMBHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKGHKOKABPC_IIOIBAAMBHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACLNNIECDBL = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ACLNNIECDBL { static constexpr ::std::uintptr_t rva = 0x1724E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACLNNIECDBL"; using Fn = Fn_ACLNNIECDBL; };
    ::System::Void ACLNNIECDBL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKGHKOKABPC_ACLNNIECDBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKGHKOKABPC_ACLNNIECDBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0x1724E8A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKGHKOKABPC_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKGHKOKABPC_CLJEBKODGHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LJOLGCNKIEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJOLGCNKIEH { static constexpr ::std::uintptr_t rva = 0x1724EA90u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LJOLGCNKIEH"; using Fn = Fn_LJOLGCNKIEH; };
    ::System::Void LJOLGCNKIEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKGHKOKABPC_LJOLGCNKIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKGHKOKABPC_LJOLGCNKIEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LJOLGCNKIEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0x1724EAD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKGHKOKABPC_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKGHKOKABPC_AHEEAFKFALM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_NDJLEDDJDCK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDJLEDDJDCK { static constexpr ::std::uintptr_t rva = 0x1724E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDJLEDDJDCK"; using Fn = Fn_NDJLEDDJDCK; };
    ::System::Void NDJLEDDJDCK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKGHKOKABPC_NDJLEDDJDCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKGHKOKABPC_NDJLEDDJDCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFIJBMEHCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPFIJBMEHCE { static constexpr ::std::uintptr_t rva = 0x1724E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFIJBMEHCE"; using Fn = Fn_MPFIJBMEHCE; };
    ::System::Void MPFIJBMEHCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKGHKOKABPC_MPFIJBMEHCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKGHKOKABPC_MPFIJBMEHCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKGHKOKABPC) == 0x40, "FKGHKOKABPC size mismatch");
static_assert(offsetof(FKGHKOKABPC, NHNJKCPPLBA) == 0x28, "FKGHKOKABPC.NHNJKCPPLBA offset mismatch");
static_assert(offsetof(FKGHKOKABPC, ALOJDABCGOD) == 0x30, "FKGHKOKABPC.ALOJDABCGOD offset mismatch");
UNITYSDK_DIAG_POP
