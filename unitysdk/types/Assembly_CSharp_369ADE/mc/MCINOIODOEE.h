#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jj/JJANGHIBICJ.h"

#define MCINOIODOEE_CTOR_OFFSET UNITYSDK_OFFSET(0xC8AA5D0)
#define MCINOIODOEE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC8AA670)
#define MCINOIODOEE_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xC8AA6B0)
#define MCINOIODOEE_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC8AA700)
#define MCINOIODOEE_MEGMIHOJCAM_OFFSET UNITYSDK_OFFSET(0xC8AB9E0)
#define MCINOIODOEE_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xC8ABEC0)
#define MCINOIODOEE_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xC8AC0A0)
#define MCINOIODOEE_HACOLAACJLM_OFFSET UNITYSDK_OFFSET(0xC8AB940)
#define MCINOIODOEE_GKBLOHKPFDA_OFFSET UNITYSDK_OFFSET(0xC8AC130)
#define MCINOIODOEE_LLJCAHAFFML_OFFSET UNITYSDK_OFFSET(0xC8AC010)

namespace offsets {
struct MCINOIODOEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58268u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BACFHFAMHIK = 0x30u;
    static constexpr ::std::size_t kField_DHCHCMHGKKD = 0x38u;
    static constexpr ::std::size_t kField_MMFHIFKCKEJ = 0x40u;
    static constexpr ::std::size_t kField_LNDOGMCALCN = 0x48u;
    static constexpr ::std::size_t kField_IKHNLAIEIPG = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8AA5D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC8AA670u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xC8AA6B0u;
    static constexpr int kSlot_GOHDHIMMDNG = 11;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC8AA700u;
    static constexpr int kSlot_KIGBILLGNOH = 12;
    static constexpr ::std::uintptr_t kRva_MEGMIHOJCAM = 0xC8AB9E0u;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xC8ABEC0u;
    static constexpr int kSlot_DFFCHNLKELO = 15;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xC8AC0A0u;
    static constexpr int kSlot_OPCKNBHNBOA = 13;
    static constexpr ::std::uintptr_t kRva_HACOLAACJLM = 0xC8AB940u;
    static constexpr ::std::uintptr_t kRva_GKBLOHKPFDA = 0xC8AC130u;
    static constexpr ::std::uintptr_t kRva_LLJCAHAFFML = 0xC8AC010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MCINOIODOEE_TypeDefinitionIndex = 58268u;
#pragma pack(push, 1)
class MCINOIODOEE : public ::JJANGHIBICJ {
public:
    using u_u_c_u_DisplayClass3_0 = ::MCINOIODOEE__u_u_c_u_DisplayClass3_0;
    ::Il2CppArray<::RPG::GameCore::AnimStateLogicTypeExtra>* BACFHFAMHIK; // 0x30
    ::System::String* DHCHCMHGKKD; // 0x38
    ::FJGCIAEGLBL* MMFHIFKCKEJ; // 0x40
    ::System::Single LNDOGMCALCN; // 0x48
    ::System::Boolean IKHNLAIEIPG; // 0x4C
    ::std::uint8_t _tail_pad_0x4D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8AA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::CFFPEAALCPH* a2, ::GIPKHEMODAD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC8AA670u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xC8AA6B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AnimStateLogicType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AnimStateLogicType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AnimStateLogicType>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC8AA700u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_MEGMIHOJCAM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MEGMIHOJCAM { static constexpr ::std::uintptr_t rva = 0xC8AB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEGMIHOJCAM"; using Fn = Fn_MEGMIHOJCAM; };
    ::System::Boolean MEGMIHOJCAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_MEGMIHOJCAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_MEGMIHOJCAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xC8ABEC0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xC8AC0A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AnimStateLogicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AnimStateLogicType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_HACOLAACJLM = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HACOLAACJLM { static constexpr ::std::uintptr_t rva = 0xC8AB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HACOLAACJLM"; using Fn = Fn_HACOLAACJLM; };
    static ::System::Boolean HACOLAACJLM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_HACOLAACJLM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_HACOLAACJLM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GKBLOHKPFDA = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GKBLOHKPFDA { static constexpr ::std::uintptr_t rva = 0xC8AC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GKBLOHKPFDA"; using Fn = Fn_GKBLOHKPFDA; };
    ::System::Boolean GKBLOHKPFDA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_GKBLOHKPFDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_GKBLOHKPFDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLJCAHAFFML = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLJCAHAFFML { static constexpr ::std::uintptr_t rva = 0xC8AC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLJCAHAFFML"; using Fn = Fn_LLJCAHAFFML; };
    ::System::Void LLJCAHAFFML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MCINOIODOEE_LLJCAHAFFML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MCINOIODOEE_LLJCAHAFFML_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MCINOIODOEE) == 0x50, "MCINOIODOEE size mismatch");
static_assert(offsetof(MCINOIODOEE, BACFHFAMHIK) == 0x30, "MCINOIODOEE.BACFHFAMHIK offset mismatch");
static_assert(offsetof(MCINOIODOEE, DHCHCMHGKKD) == 0x38, "MCINOIODOEE.DHCHCMHGKKD offset mismatch");
static_assert(offsetof(MCINOIODOEE, MMFHIFKCKEJ) == 0x40, "MCINOIODOEE.MMFHIFKCKEJ offset mismatch");
static_assert(offsetof(MCINOIODOEE, LNDOGMCALCN) == 0x48, "MCINOIODOEE.LNDOGMCALCN offset mismatch");
static_assert(offsetof(MCINOIODOEE, IKHNLAIEIPG) == 0x4C, "MCINOIODOEE.IKHNLAIEIPG offset mismatch");
UNITYSDK_DIAG_POP
