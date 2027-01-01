#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANDHCEBLPON.h"

#define BINIOMADHJF_CTOR_OFFSET UNITYSDK_OFFSET(0xC56E650)
#define BINIOMADHJF_MIJGMJAHHDO_OFFSET UNITYSDK_OFFSET(0xC56E6D0)
#define BINIOMADHJF_KGJNPNLKCBF_OFFSET UNITYSDK_OFFSET(0xC56E7B0)
#define BINIOMADHJF_NDGDDODNDMP_OFFSET UNITYSDK_OFFSET(0xC56E800)

namespace offsets {
struct BINIOMADHJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77356u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GLOIPPFKHPL = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC56E650u;
    static constexpr ::std::uintptr_t kRva_MIJGMJAHHDO = 0xC56E6D0u;
    static constexpr int kSlot_MIJGMJAHHDO = 11;
    static constexpr ::std::uintptr_t kRva_KGJNPNLKCBF = 0xC56E7B0u;
    static constexpr int kSlot_KGJNPNLKCBF = 14;
    static constexpr ::std::uintptr_t kRva_NDGDDODNDMP = 0xC56E800u;
    static constexpr int kSlot_NDGDDODNDMP = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BINIOMADHJF_TypeDefinitionIndex = 77356u;
#pragma pack(push, 1)
class BINIOMADHJF : public ::ANDHCEBLPON {
public:
    ::EDINPKOJMLB* GLOIPPFKHPL; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC56E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINIOMADHJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINIOMADHJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIJGMJAHHDO = ::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*);
    struct Hook_MIJGMJAHHDO { static constexpr ::std::uintptr_t rva = 0xC56E6D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "MIJGMJAHHDO"; using Fn = Fn_MIJGMJAHHDO; };
    ::System::Void MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINIOMADHJF_MIJGMJAHHDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::StageVolumeComponentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINIOMADHJF_MIJGMJAHHDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MIJGMJAHHDO(::RPG::GameCore::StageVolumeComponentData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_KGJNPNLKCBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGJNPNLKCBF { static constexpr ::std::uintptr_t rva = 0xC56E7B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "KGJNPNLKCBF"; using Fn = Fn_KGJNPNLKCBF; };
    ::System::Void KGJNPNLKCBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINIOMADHJF_KGJNPNLKCBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINIOMADHJF_KGJNPNLKCBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KGJNPNLKCBF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_NDGDDODNDMP = ::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*);
    struct Hook_NDGDDODNDMP { static constexpr ::std::uintptr_t rva = 0xC56E800u; static constexpr int slot = 9; static constexpr ::std::string_view name = "NDGDDODNDMP"; using Fn = Fn_NDGDDODNDMP; };
    ::System::Void NDGDDODNDMP(::FECDLDCCHPN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BINIOMADHJF_NDGDDODNDMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FECDLDCCHPN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BINIOMADHJF_NDGDDODNDMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NDGDDODNDMP(::FECDLDCCHPN* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BINIOMADHJF) == 0x30, "BINIOMADHJF size mismatch");
static_assert(offsetof(BINIOMADHJF, GLOIPPFKHPL) == 0x28, "BINIOMADHJF.GLOIPPFKHPL offset mismatch");
UNITYSDK_DIAG_POP
