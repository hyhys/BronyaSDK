#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBLKHFKCCBC.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/RaycastHit.h"

#define KMIHICBFNIG_CTOR_OFFSET UNITYSDK_OFFSET(0xC4ACF70)
#define KMIHICBFNIG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC4AAD60)
#define KMIHICBFNIG_CLJEBKODGHK_OFFSET UNITYSDK_OFFSET(0xC4AAF40)
#define KMIHICBFNIG_AHEEAFKFALM_OFFSET UNITYSDK_OFFSET(0xC4AB830)
#define KMIHICBFNIG_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xC4AB950)
#define KMIHICBFNIG_ADBFNJJGBED_OFFSET UNITYSDK_OFFSET(0xC4ABFE0)
#define KMIHICBFNIG_CJDEGLLMEJK_OFFSET UNITYSDK_OFFSET(0xC4ABD30)
#define KMIHICBFNIG_HANCFLGHDDD_OFFSET UNITYSDK_OFFSET(0xC4AC9E0)
#define KMIHICBFNIG_ODJKHKMJMDA_OFFSET UNITYSDK_OFFSET(0xC4AB550)
#define KMIHICBFNIG_NDJEGHKIAEG_OFFSET UNITYSDK_OFFSET(0xC4ACED0)
#define KMIHICBFNIG_BPMGPFLHPLC_OFFSET UNITYSDK_OFFSET(0xC4ACF20)

namespace offsets {
struct KMIHICBFNIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80605u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CBLKGCJPJJP = 0x38u;
    static constexpr ::std::size_t kField_PJNIALNINGJ = 0x3Cu;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x40u;
    static constexpr ::std::size_t kField_GOMBCCJHGNL = 0x44u;
    static constexpr ::std::size_t kField_MLKDOFKEMHP = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4ACF70u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC4AAD60u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_CLJEBKODGHK = 0xC4AAF40u;
    static constexpr int kSlot_CLJEBKODGHK = 8;
    static constexpr ::std::uintptr_t kRva_AHEEAFKFALM = 0xC4AB830u;
    static constexpr int kSlot_AHEEAFKFALM = 9;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xC4AB950u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_ADBFNJJGBED = 0xC4ABFE0u;
    static constexpr ::std::uintptr_t kRva_CJDEGLLMEJK = 0xC4ABD30u;
    static constexpr ::std::uintptr_t kRva_HANCFLGHDDD = 0xC4AC9E0u;
    static constexpr ::std::uintptr_t kRva_ODJKHKMJMDA = 0xC4AB550u;
    static constexpr ::std::uintptr_t kRva_NDJEGHKIAEG = 0xC4ACED0u;
    static constexpr int kSlot_NDJEGHKIAEG = 24;
    static constexpr ::std::uintptr_t kRva_BPMGPFLHPLC = 0xC4ACF20u;
    static constexpr int kSlot_BPMGPFLHPLC = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMIHICBFNIG_TypeDefinitionIndex = 80605u;
#pragma pack(push, 1)
class KMIHICBFNIG : public ::KBLKHFKCCBC {
public:
    ::System::Boolean CBLKGCJPJJP; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single PJNIALNINGJ; // 0x3C
    ::System::Single BPAIDCADMDO; // 0x40
    ::System::Single GOMBCCJHGNL; // 0x44
    ::System::Single MLKDOFKEMHP; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4ACF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIHICBFNIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIHICBFNIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC4AAD60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::POHNBOACDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIHICBFNIG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIHICBFNIG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::POHNBOACDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_CLJEBKODGHK = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_CLJEBKODGHK { static constexpr ::std::uintptr_t rva = 0xC4AAF40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CLJEBKODGHK"; using Fn = Fn_CLJEBKODGHK; };
    ::System::Void CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIHICBFNIG_CLJEBKODGHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIHICBFNIG_CLJEBKODGHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CLJEBKODGHK(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_AHEEAFKFALM = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*);
    struct Hook_AHEEAFKFALM { static constexpr ::std::uintptr_t rva = 0xC4AB830u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AHEEAFKFALM"; using Fn = Fn_AHEEAFKFALM; };
    ::System::Void AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIHICBFNIG_AHEEAFKFALM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::PropMoveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIHICBFNIG_AHEEAFKFALM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AHEEAFKFALM(::RPG::Client::LittleGame::FiveDim::PropMoveState a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xC4AB950u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIHICBFNIG_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIHICBFNIG_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_ADBFNJJGBED = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ADBFNJJGBED { static constexpr ::std::uintptr_t rva = 0xC4ABFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADBFNJJGBED"; using Fn = Fn_ADBFNJJGBED; };
    ::System::Boolean ADBFNJJGBED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIHICBFNIG_ADBFNJJGBED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIHICBFNIG_ADBFNJJGBED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CJDEGLLMEJK = ::System::Boolean (*)(void*, ::UnityEngine::RaycastHit, const ::MethodInfo*);
    struct Hook_CJDEGLLMEJK { static constexpr ::std::uintptr_t rva = 0xC4ABD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJDEGLLMEJK"; using Fn = Fn_CJDEGLLMEJK; };
    ::System::Boolean CJDEGLLMEJK(::UnityEngine::RaycastHit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIHICBFNIG_CJDEGLLMEJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::RaycastHit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIHICBFNIG_CJDEGLLMEJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HANCFLGHDDD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HANCFLGHDDD { static constexpr ::std::uintptr_t rva = 0xC4AC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HANCFLGHDDD"; using Fn = Fn_HANCFLGHDDD; };
    ::System::Single HANCFLGHDDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIHICBFNIG_HANCFLGHDDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIHICBFNIG_HANCFLGHDDD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODJKHKMJMDA = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ODJKHKMJMDA { static constexpr ::std::uintptr_t rva = 0xC4AB550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODJKHKMJMDA"; using Fn = Fn_ODJKHKMJMDA; };
    ::System::Single ODJKHKMJMDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIHICBFNIG_ODJKHKMJMDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIHICBFNIG_ODJKHKMJMDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDJEGHKIAEG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_NDJEGHKIAEG { static constexpr ::std::uintptr_t rva = 0xC4ACED0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "NDJEGHKIAEG"; using Fn = Fn_NDJEGHKIAEG; };
    ::System::Single NDJEGHKIAEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIHICBFNIG_NDJEGHKIAEG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIHICBFNIG_NDJEGHKIAEG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_NDJEGHKIAEG() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_BPMGPFLHPLC = ::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*);
    struct Hook_BPMGPFLHPLC { static constexpr ::std::uintptr_t rva = 0xC4ACF20u; static constexpr int slot = 30; static constexpr ::std::string_view name = "BPMGPFLHPLC"; using Fn = Fn_BPMGPFLHPLC; };
    ::RPG::Client::LittleGame::FiveDim::PropMoveState BPMGPFLHPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMIHICBFNIG_BPMGPFLHPLC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::FiveDim::PropMoveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMIHICBFNIG_BPMGPFLHPLC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::LittleGame::FiveDim::PropMoveState CallVirtual_BPMGPFLHPLC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::LittleGame::FiveDim::PropMoveState>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMIHICBFNIG) == 0x50, "KMIHICBFNIG size mismatch");
static_assert(offsetof(KMIHICBFNIG, CBLKGCJPJJP) == 0x38, "KMIHICBFNIG.CBLKGCJPJJP offset mismatch");
static_assert(offsetof(KMIHICBFNIG, PJNIALNINGJ) == 0x3C, "KMIHICBFNIG.PJNIALNINGJ offset mismatch");
static_assert(offsetof(KMIHICBFNIG, BPAIDCADMDO) == 0x40, "KMIHICBFNIG.BPAIDCADMDO offset mismatch");
static_assert(offsetof(KMIHICBFNIG, GOMBCCJHGNL) == 0x44, "KMIHICBFNIG.GOMBCCJHGNL offset mismatch");
static_assert(offsetof(KMIHICBFNIG, MLKDOFKEMHP) == 0x48, "KMIHICBFNIG.MLKDOFKEMHP offset mismatch");
UNITYSDK_DIAG_POP
