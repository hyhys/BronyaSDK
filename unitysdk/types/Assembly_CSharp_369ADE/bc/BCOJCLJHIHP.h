#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bc/BCOJCLJHIHP__BGCMJHCOADF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

#define BCOJCLJHIHP_CTOR_OFFSET UNITYSDK_OFFSET(0xBB1A080)
#define BCOJCLJHIHP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xBB1AA70)
#define BCOJCLJHIHP_ILCIPIBLPBM_OFFSET UNITYSDK_OFFSET(0xBB1AEC0)
#define BCOJCLJHIHP_MBHCNECCAKI_OFFSET UNITYSDK_OFFSET(0xBB1B1A0)
#define BCOJCLJHIHP_KCHJNMPPFIP_OFFSET UNITYSDK_OFFSET(0xBB1B230)
#define BCOJCLJHIHP_IDODFDKIFEB_OFFSET UNITYSDK_OFFSET(0xBB1B2E0)
#define BCOJCLJHIHP_ODANKLKFABG_OFFSET UNITYSDK_OFFSET(0xBB1AC60)

namespace offsets {
struct BCOJCLJHIHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57758u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAMMOGGABKD = 0x28u;
    static constexpr ::std::size_t kField_OPOPFDFJIAE = 0x30u;
    static constexpr ::std::size_t kField_BJILIDMMDLD = 0x38u;
    static constexpr ::std::size_t kField_MLDKIJFCBGF = 0x40u;
    static constexpr ::std::size_t kField_PIOGECOLFBA = 0x48u;
    static constexpr ::std::size_t kField_ACHIMJEIALE = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB1A080u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xBB1AA70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_ILCIPIBLPBM = 0xBB1AEC0u;
    static constexpr ::std::uintptr_t kRva_MBHCNECCAKI = 0xBB1B1A0u;
    static constexpr ::std::uintptr_t kRva_KCHJNMPPFIP = 0xBB1B230u;
    static constexpr ::std::uintptr_t kRva_IDODFDKIFEB = 0xBB1B2E0u;
    static constexpr ::std::uintptr_t kRva_ODANKLKFABG = 0xBB1AC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCOJCLJHIHP_TypeDefinitionIndex = 57758u;
#pragma pack(push, 1)
class BCOJCLJHIHP : public ::Il2CppObject {
public:
    using BGCMJHCOADF = ::BCOJCLJHIHP__BGCMJHCOADF;
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppArray<::System::String*>* LAMMOGGABKD; // 0x28
    ::Il2CppObject* OPOPFDFJIAE; // 0x30
    ::Il2CppArray<::RPG::GameCore::StringHash>* BJILIDMMDLD; // 0x38
    ::Il2CppList<::BCOJCLJHIHP__BGCMJHCOADF>* MLDKIJFCBGF; // 0x40
    ::System::UInt32 PIOGECOLFBA; // 0x48
    ::RPG::GameCore::StringHash ACHIMJEIALE; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PJJEJBLIDHH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB1A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::PJJEJBLIDHH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCOJCLJHIHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::PJJEJBLIDHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCOJCLJHIHP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xBB1AA70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCOJCLJHIHP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCOJCLJHIHP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_ILCIPIBLPBM = ::System::Void (*)(void*, ::RPG::GameCore::GridFightManager*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ILCIPIBLPBM { static constexpr ::std::uintptr_t rva = 0xBB1AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILCIPIBLPBM"; using Fn = Fn_ILCIPIBLPBM; };
    ::System::Void ILCIPIBLPBM(::RPG::GameCore::GridFightManager* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCOJCLJHIHP_ILCIPIBLPBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightManager*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCOJCLJHIHP_ILCIPIBLPBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MBHCNECCAKI = ::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MBHCNECCAKI { static constexpr ::std::uintptr_t rva = 0xBB1B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBHCNECCAKI"; using Fn = Fn_MBHCNECCAKI; };
    ::System::Boolean MBHCNECCAKI(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCOJCLJHIHP_MBHCNECCAKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCOJCLJHIHP_MBHCNECCAKI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KCHJNMPPFIP = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KCHJNMPPFIP { static constexpr ::std::uintptr_t rva = 0xBB1B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCHJNMPPFIP"; using Fn = Fn_KCHJNMPPFIP; };
    ::System::Boolean KCHJNMPPFIP(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCOJCLJHIHP_KCHJNMPPFIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCOJCLJHIHP_KCHJNMPPFIP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IDODFDKIFEB = ::System::Int32 (*)(void*, ::BCOJCLJHIHP__BGCMJHCOADF, ::BCOJCLJHIHP__BGCMJHCOADF, const ::MethodInfo*);
    struct Hook_IDODFDKIFEB { static constexpr ::std::uintptr_t rva = 0xBB1B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDODFDKIFEB"; using Fn = Fn_IDODFDKIFEB; };
    ::System::Int32 IDODFDKIFEB(::BCOJCLJHIHP__BGCMJHCOADF a1, ::BCOJCLJHIHP__BGCMJHCOADF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCOJCLJHIHP_IDODFDKIFEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::BCOJCLJHIHP__BGCMJHCOADF, ::BCOJCLJHIHP__BGCMJHCOADF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCOJCLJHIHP_IDODFDKIFEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ODANKLKFABG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODANKLKFABG { static constexpr ::std::uintptr_t rva = 0xBB1AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODANKLKFABG"; using Fn = Fn_ODANKLKFABG; };
    ::System::Void ODANKLKFABG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCOJCLJHIHP_ODANKLKFABG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCOJCLJHIHP_ODANKLKFABG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCOJCLJHIHP) == 0x50, "BCOJCLJHIHP size mismatch");
static_assert(offsetof(BCOJCLJHIHP, LAMMOGGABKD) == 0x28, "BCOJCLJHIHP.LAMMOGGABKD offset mismatch");
static_assert(offsetof(BCOJCLJHIHP, OPOPFDFJIAE) == 0x30, "BCOJCLJHIHP.OPOPFDFJIAE offset mismatch");
static_assert(offsetof(BCOJCLJHIHP, BJILIDMMDLD) == 0x38, "BCOJCLJHIHP.BJILIDMMDLD offset mismatch");
static_assert(offsetof(BCOJCLJHIHP, MLDKIJFCBGF) == 0x40, "BCOJCLJHIHP.MLDKIJFCBGF offset mismatch");
static_assert(offsetof(BCOJCLJHIHP, PIOGECOLFBA) == 0x48, "BCOJCLJHIHP.PIOGECOLFBA offset mismatch");
static_assert(offsetof(BCOJCLJHIHP, ACHIMJEIALE) == 0x4C, "BCOJCLJHIHP.ACHIMJEIALE offset mismatch");
UNITYSDK_DIAG_POP
