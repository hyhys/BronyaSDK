#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define FKHGMHKFOID_CTOR_OFFSET UNITYSDK_OFFSET(0x172507C0)
#define FKHGMHKFOID_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x172507F0)
#define FKHGMHKFOID_TICK_OFFSET UNITYSDK_OFFSET(0x17250A40)
#define FKHGMHKFOID_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0x17250C70)
#define FKHGMHKFOID_DNBPIGCANPC_OFFSET UNITYSDK_OFFSET(0x17250E80)
#define FKHGMHKFOID_AIFBNMPDJOO_OFFSET UNITYSDK_OFFSET(0x17251080)
#define FKHGMHKFOID_LGIPJIPLMGO_OFFSET UNITYSDK_OFFSET(0x172510E0)
#define FKHGMHKFOID_NILKOAOEOHL_OFFSET UNITYSDK_OFFSET(0x172510F0)
#define FKHGMHKFOID_GPLCPLHKDNM_OFFSET UNITYSDK_OFFSET(0x172511F0)
#define FKHGMHKFOID_LDHHPDEAEFB_OFFSET UNITYSDK_OFFSET(0x172512A0)

namespace offsets {
struct FKHGMHKFOID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56438u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ADOMGCLAPCG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172507C0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x172507F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Tick = 0x17250A40u;
    static constexpr int kSlot_Tick = 8;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0x17250C70u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_DNBPIGCANPC = 0x17250E80u;
    static constexpr int kSlot_DNBPIGCANPC = 11;
    static constexpr ::std::uintptr_t kRva_AIFBNMPDJOO = 0x17251080u;
    static constexpr int kSlot_AIFBNMPDJOO = 12;
    static constexpr ::std::uintptr_t kRva_LGIPJIPLMGO = 0x172510E0u;
    static constexpr int kSlot_LGIPJIPLMGO = 13;
    static constexpr ::std::uintptr_t kRva_NILKOAOEOHL = 0x172510F0u;
    static constexpr int kSlot_NILKOAOEOHL = 10;
    static constexpr ::std::uintptr_t kRva_GPLCPLHKDNM = 0x172511F0u;
    static constexpr int kSlot_GPLCPLHKDNM = 14;
    static constexpr ::std::uintptr_t kRva_LDHHPDEAEFB = 0x172512A0u;
    static constexpr int kSlot_LDHHPDEAEFB = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKHGMHKFOID_TypeDefinitionIndex = 56438u;
#pragma pack(push, 1)
class FKHGMHKFOID : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::GameEntity* ADOMGCLAPCG; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_RtMain_MoveToTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172507C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_RtMain_MoveToTarget* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGMHKFOID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_RtMain_MoveToTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGMHKFOID_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x172507F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGMHKFOID_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGMHKFOID_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x17250A40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGMHKFOID_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGMHKFOID_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0x17250C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGMHKFOID_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGMHKFOID_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DNBPIGCANPC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DNBPIGCANPC { static constexpr ::std::uintptr_t rva = 0x17250E80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "DNBPIGCANPC"; using Fn = Fn_DNBPIGCANPC; };
    ::System::Boolean DNBPIGCANPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGMHKFOID_DNBPIGCANPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGMHKFOID_DNBPIGCANPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DNBPIGCANPC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_AIFBNMPDJOO = ::System::Void (*)(void*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*);
    struct Hook_AIFBNMPDJOO { static constexpr ::std::uintptr_t rva = 0x17251080u; static constexpr int slot = 12; static constexpr ::std::string_view name = "AIFBNMPDJOO"; using Fn = Fn_AIFBNMPDJOO; };
    ::System::Void AIFBNMPDJOO(::RPG::GameCore::RtMoveStopReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGMHKFOID_AIFBNMPDJOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RtMoveStopReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGMHKFOID_AIFBNMPDJOO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_AIFBNMPDJOO(::RPG::GameCore::RtMoveStopReason a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_LGIPJIPLMGO = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_LGIPJIPLMGO { static constexpr ::std::uintptr_t rva = 0x172510E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LGIPJIPLMGO"; using Fn = Fn_LGIPJIPLMGO; };
    ::RPG::GameCore::GameEntity* LGIPJIPLMGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGMHKFOID_LGIPJIPLMGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGMHKFOID_LGIPJIPLMGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_LGIPJIPLMGO() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_NILKOAOEOHL = ::RPG::GameCore::IVec2 (*)(void*, const ::MethodInfo*);
    struct Hook_NILKOAOEOHL { static constexpr ::std::uintptr_t rva = 0x172510F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NILKOAOEOHL"; using Fn = Fn_NILKOAOEOHL; };
    ::RPG::GameCore::IVec2 NILKOAOEOHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGMHKFOID_NILKOAOEOHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IVec2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGMHKFOID_NILKOAOEOHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::IVec2 CallVirtual_NILKOAOEOHL() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::IVec2>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GPLCPLHKDNM = ::RPG::GameCore::FixVec3 (*)(void*, const ::MethodInfo*);
    struct Hook_GPLCPLHKDNM { static constexpr ::std::uintptr_t rva = 0x172511F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GPLCPLHKDNM"; using Fn = Fn_GPLCPLHKDNM; };
    ::RPG::GameCore::FixVec3 GPLCPLHKDNM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGMHKFOID_GPLCPLHKDNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixVec3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGMHKFOID_GPLCPLHKDNM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixVec3 CallVirtual_GPLCPLHKDNM() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixVec3>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_LDHHPDEAEFB = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_LDHHPDEAEFB { static constexpr ::std::uintptr_t rva = 0x172512A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "LDHHPDEAEFB"; using Fn = Fn_LDHHPDEAEFB; };
    ::RPG::GameCore::FixPoint LDHHPDEAEFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKHGMHKFOID_LDHHPDEAEFB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKHGMHKFOID_LDHHPDEAEFB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_LDHHPDEAEFB() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKHGMHKFOID) == 0x30, "FKHGMHKFOID size mismatch");
static_assert(offsetof(FKHGMHKFOID, ADOMGCLAPCG) == 0x28, "FKHGMHKFOID.ADOMGCLAPCG offset mismatch");
UNITYSDK_DIAG_POP
