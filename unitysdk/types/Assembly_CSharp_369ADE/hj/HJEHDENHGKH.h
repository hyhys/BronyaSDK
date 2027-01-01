#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HJEHDENHGKH_CTOR_OFFSET UNITYSDK_OFFSET(0x177E0060)
#define HJEHDENHGKH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x177E0090)
#define HJEHDENHGKH_KJKNLCMNJLF_OFFSET UNITYSDK_OFFSET(0x177E0250)
#define HJEHDENHGKH_NBBKPAFDIPF_OFFSET UNITYSDK_OFFSET(0x177E02F0)

namespace offsets {
struct HJEHDENHGKH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60973u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFDHMFGMFPN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177E0060u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x177E0090u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_KJKNLCMNJLF = 0x177E0250u;
    static constexpr ::std::uintptr_t kRva_NBBKPAFDIPF = 0x177E02F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJEHDENHGKH_TypeDefinitionIndex = 60973u;
#pragma pack(push, 1)
class HJEHDENHGKH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::NIODADALNHA* GFDHMFGMFPN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetRaidTargetProgress*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177E0060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetRaidTargetProgress* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJEHDENHGKH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetRaidTargetProgress*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJEHDENHGKH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x177E0090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJEHDENHGKH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJEHDENHGKH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KJKNLCMNJLF = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KJKNLCMNJLF { static constexpr ::std::uintptr_t rva = 0x177E0250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJKNLCMNJLF"; using Fn = Fn_KJKNLCMNJLF; };
    ::System::Boolean KJKNLCMNJLF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJEHDENHGKH_KJKNLCMNJLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJEHDENHGKH_KJKNLCMNJLF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBBKPAFDIPF = ::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NBBKPAFDIPF { static constexpr ::std::uintptr_t rva = 0x177E02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBBKPAFDIPF"; using Fn = Fn_NBBKPAFDIPF; };
    ::System::Void NBBKPAFDIPF(::System::UInt32 a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJEHDENHGKH_NBBKPAFDIPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJEHDENHGKH_NBBKPAFDIPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJEHDENHGKH) == 0x30, "HJEHDENHGKH size mismatch");
static_assert(offsetof(HJEHDENHGKH, GFDHMFGMFPN) == 0x28, "HJEHDENHGKH.GFDHMFGMFPN offset mismatch");
UNITYSDK_DIAG_POP
