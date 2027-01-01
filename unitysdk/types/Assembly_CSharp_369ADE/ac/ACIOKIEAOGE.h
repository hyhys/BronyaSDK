#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ACIOKIEAOGE_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD3140)
#define ACIOKIEAOGE_ONINITOWNERREF_OFFSET UNITYSDK_OFFSET(0xBAD3430)
#define ACIOKIEAOGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBAD34B0)
#define ACIOKIEAOGE_KIHPPIJMMJA_OFFSET UNITYSDK_OFFSET(0xBAD31D0)
#define ACIOKIEAOGE_EKAOKAMNADG_OFFSET UNITYSDK_OFFSET(0xBAD34F0)
#define ACIOKIEAOGE_ALJKHJECAGO_OFFSET UNITYSDK_OFFSET(0xBAD36A0)
#define ACIOKIEAOGE_LFGMKNLELMM_OFFSET UNITYSDK_OFFSET(0xBAD3B20)
#define ACIOKIEAOGE_ACEGNMFFHBN_OFFSET UNITYSDK_OFFSET(0xBAD3C50)
#define ACIOKIEAOGE_DBHKIALACGD_OFFSET UNITYSDK_OFFSET(0xBAD3DE0)
#define ACIOKIEAOGE_HHMADAINEII_OFFSET UNITYSDK_OFFSET(0xBAD3AB0)

namespace offsets {
struct ACIOKIEAOGE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59346u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BOFCMCCNIFP = 0x18u;
    static constexpr ::std::size_t kField_GPACEDIFLNG = 0x20u;
    static constexpr ::std::size_t kField_GGLEFOFHHCN = 0x28u;
    static constexpr ::std::size_t kField_AKIFAAKBIMK = 0x30u;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x38u;
    static constexpr ::std::size_t kField_BFNMKINHHPC = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD3140u;
    static constexpr ::std::uintptr_t kRva_m_OnInitOwnerRef = 0xBAD3430u;
    static constexpr int kSlot_m_OnInitOwnerRef = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBAD34B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_KIHPPIJMMJA = 0xBAD31D0u;
    static constexpr ::std::uintptr_t kRva_EKAOKAMNADG = 0xBAD34F0u;
    static constexpr ::std::uintptr_t kRva_ALJKHJECAGO = 0xBAD36A0u;
    static constexpr ::std::uintptr_t kRva_LFGMKNLELMM = 0xBAD3B20u;
    static constexpr ::std::uintptr_t kRva_ACEGNMFFHBN = 0xBAD3C50u;
    static constexpr ::std::uintptr_t kRva_DBHKIALACGD = 0xBAD3DE0u;
    static constexpr ::std::uintptr_t kRva_HHMADAINEII = 0xBAD3AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACIOKIEAOGE_TypeDefinitionIndex = 59346u;
#pragma pack(push, 1)
class ACIOKIEAOGE : public ::RPG::GameCore::GameComponentBase {
public:
    ::Il2CppList<::NLMOEHJDJKN*>* BOFCMCCNIFP; // 0x18
    ::RPG::GameCore::AdventureCharacterController* GPACEDIFLNG; // 0x20
    ::RPG::GameCore::TransformComponent* GGLEFOFHHCN; // 0x28
    ::Il2CppList<::NLMOEHJDJKN*>* AKIFAAKBIMK; // 0x30
    ::RPG::GameCore::FollowSlotConstValue* IGHAHBNLIJA; // 0x38
    ::Il2CppList<::NLMOEHJDJKN*>* BFNMKINHHPC; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIOKIEAOGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIOKIEAOGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitOwnerRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitOwnerRef { static constexpr ::std::uintptr_t rva = 0xBAD3430u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitOwnerRef"; using Fn = Fn_m_OnInitOwnerRef; };
    ::System::Void m_OnInitOwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIOKIEAOGE_ONINITOWNERREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIOKIEAOGE_ONINITOWNERREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitOwnerRef() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBAD34B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIOKIEAOGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIOKIEAOGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KIHPPIJMMJA = ::System::Void (*)(void*, ::RPG::GameCore::FollowSlotConstValue*, const ::MethodInfo*);
    struct Hook_KIHPPIJMMJA { static constexpr ::std::uintptr_t rva = 0xBAD31D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIHPPIJMMJA"; using Fn = Fn_KIHPPIJMMJA; };
    ::System::Void KIHPPIJMMJA(::RPG::GameCore::FollowSlotConstValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIOKIEAOGE_KIHPPIJMMJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FollowSlotConstValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIOKIEAOGE_KIHPPIJMMJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKAOKAMNADG = ::Il2CppList<::NLMOEHJDJKN*>* (*)(::Il2CppArray<::RPG::GameCore::FollowSlotConfig*>*, const ::MethodInfo*);
    struct Hook_EKAOKAMNADG { static constexpr ::std::uintptr_t rva = 0xBAD34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKAOKAMNADG"; using Fn = Fn_EKAOKAMNADG; };
    static ::Il2CppList<::NLMOEHJDJKN*>* EKAOKAMNADG(::Il2CppArray<::RPG::GameCore::FollowSlotConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIOKIEAOGE_EKAOKAMNADG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NLMOEHJDJKN*>* (*)(::Il2CppArray<::RPG::GameCore::FollowSlotConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIOKIEAOGE_EKAOKAMNADG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ALJKHJECAGO = ::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::AdvancedFollowType, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_ALJKHJECAGO { static constexpr ::std::uintptr_t rva = 0xBAD36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJKHJECAGO"; using Fn = Fn_ALJKHJECAGO; };
    ::UnityEngine::Vector3 ALJKHJECAGO(::RPG::GameCore::AdvancedFollowType a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIOKIEAOGE_ALJKHJECAGO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::RPG::GameCore::AdvancedFollowType, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIOKIEAOGE_ALJKHJECAGO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LFGMKNLELMM = ::System::Boolean (*)(void*, ::RPG::GameCore::AdvancedFollowType, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LFGMKNLELMM { static constexpr ::std::uintptr_t rva = 0xBAD3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGMKNLELMM"; using Fn = Fn_LFGMKNLELMM; };
    ::System::Boolean LFGMKNLELMM(::RPG::GameCore::AdvancedFollowType a1, ::RPG::GameCore::GameEntity* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIOKIEAOGE_LFGMKNLELMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdvancedFollowType, ::RPG::GameCore::GameEntity*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIOKIEAOGE_LFGMKNLELMM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ACEGNMFFHBN = ::System::Void (*)(void*, ::RPG::GameCore::AdvancedFollowType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ACEGNMFFHBN { static constexpr ::std::uintptr_t rva = 0xBAD3C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACEGNMFFHBN"; using Fn = Fn_ACEGNMFFHBN; };
    ::System::Void ACEGNMFFHBN(::RPG::GameCore::AdvancedFollowType a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIOKIEAOGE_ACEGNMFFHBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdvancedFollowType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIOKIEAOGE_ACEGNMFFHBN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DBHKIALACGD = ::RPG::GameCore::FollowSideType (*)(void*, ::RPG::GameCore::AdvancedFollowType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DBHKIALACGD { static constexpr ::std::uintptr_t rva = 0xBAD3DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBHKIALACGD"; using Fn = Fn_DBHKIALACGD; };
    ::RPG::GameCore::FollowSideType DBHKIALACGD(::RPG::GameCore::AdvancedFollowType a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIOKIEAOGE_DBHKIALACGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FollowSideType (*)(void*, ::RPG::GameCore::AdvancedFollowType, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIOKIEAOGE_DBHKIALACGD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HHMADAINEII = ::Il2CppList<::NLMOEHJDJKN*>* (*)(void*, ::RPG::GameCore::AdvancedFollowType, const ::MethodInfo*);
    struct Hook_HHMADAINEII { static constexpr ::std::uintptr_t rva = 0xBAD3AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMADAINEII"; using Fn = Fn_HHMADAINEII; };
    ::Il2CppList<::NLMOEHJDJKN*>* HHMADAINEII(::RPG::GameCore::AdvancedFollowType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACIOKIEAOGE_HHMADAINEII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NLMOEHJDJKN*>* (*)(void*, ::RPG::GameCore::AdvancedFollowType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACIOKIEAOGE_HHMADAINEII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACIOKIEAOGE) == 0x48, "ACIOKIEAOGE size mismatch");
static_assert(offsetof(ACIOKIEAOGE, BOFCMCCNIFP) == 0x18, "ACIOKIEAOGE.BOFCMCCNIFP offset mismatch");
static_assert(offsetof(ACIOKIEAOGE, GPACEDIFLNG) == 0x20, "ACIOKIEAOGE.GPACEDIFLNG offset mismatch");
static_assert(offsetof(ACIOKIEAOGE, GGLEFOFHHCN) == 0x28, "ACIOKIEAOGE.GGLEFOFHHCN offset mismatch");
static_assert(offsetof(ACIOKIEAOGE, AKIFAAKBIMK) == 0x30, "ACIOKIEAOGE.AKIFAAKBIMK offset mismatch");
static_assert(offsetof(ACIOKIEAOGE, IGHAHBNLIJA) == 0x38, "ACIOKIEAOGE.IGHAHBNLIJA offset mismatch");
static_assert(offsetof(ACIOKIEAOGE, BFNMKINHHPC) == 0x40, "ACIOKIEAOGE.BFNMKINHHPC offset mismatch");
UNITYSDK_DIAG_POP
