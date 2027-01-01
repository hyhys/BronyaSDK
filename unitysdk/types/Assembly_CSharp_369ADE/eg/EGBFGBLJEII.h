#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jj/JJANGHIBICJ.h"

#define EGBFGBLJEII_CTOR_OFFSET UNITYSDK_OFFSET(0x162FD3D0)
#define EGBFGBLJEII_DISPOSE_OFFSET UNITYSDK_OFFSET(0x162FD450)
#define EGBFGBLJEII_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0x162FD590)
#define EGBFGBLJEII_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0x162FD5E0)
#define EGBFGBLJEII_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x162FD830)
#define EGBFGBLJEII_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0x162FD9E0)
#define EGBFGBLJEII_JPFIAAFLKCF_OFFSET UNITYSDK_OFFSET(0x162FDA30)
#define EGBFGBLJEII_KCADBBJFDOG_OFFSET UNITYSDK_OFFSET(0x162FD4B0)

namespace offsets {
struct EGBFGBLJEII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58254u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLCHIOBMMFJ = 0x30u;
    static constexpr ::std::size_t kField_HFKIICBNBNP = 0x38u;
    static constexpr ::std::size_t kField_JKLFGAPHING = 0x40u;
    static constexpr ::std::size_t kField_EBOCGAJBGPG = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162FD3D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x162FD450u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0x162FD590u;
    static constexpr int kSlot_GOHDHIMMDNG = 11;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0x162FD5E0u;
    static constexpr int kSlot_KIGBILLGNOH = 12;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0x162FD830u;
    static constexpr int kSlot_DFFCHNLKELO = 15;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0x162FD9E0u;
    static constexpr int kSlot_OPCKNBHNBOA = 13;
    static constexpr ::std::uintptr_t kRva_JPFIAAFLKCF = 0x162FDA30u;
    static constexpr ::std::uintptr_t kRva_KCADBBJFDOG = 0x162FD4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGBFGBLJEII_TypeDefinitionIndex = 58254u;
#pragma pack(push, 1)
class EGBFGBLJEII : public ::JJANGHIBICJ {
public:
    ::System::String* JLCHIOBMMFJ; // 0x30
    ::CEBMNLPNKFL* HFKIICBNBNP; // 0x38
    ::RPG::GameCore::GameEntity* JKLFGAPHING; // 0x40
    ::RPG::GameCore::EventManager* EBOCGAJBGPG; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162FD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::CFFPEAALCPH* a2, ::GIPKHEMODAD* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGBFGBLJEII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGBFGBLJEII_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x162FD450u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGBFGBLJEII_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGBFGBLJEII_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0x162FD590u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AnimStateLogicType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGBFGBLJEII_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGBFGBLJEII_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AnimStateLogicType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AnimStateLogicType>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0x162FD5E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGBFGBLJEII_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGBFGBLJEII_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0x162FD830u; static constexpr int slot = 15; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGBFGBLJEII_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGBFGBLJEII_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0x162FD9E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AnimStateLogicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGBFGBLJEII_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGBFGBLJEII_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AnimStateLogicType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_JPFIAAFLKCF = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_JPFIAAFLKCF { static constexpr ::std::uintptr_t rva = 0x162FDA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPFIAAFLKCF"; using Fn = Fn_JPFIAAFLKCF; };
    ::System::Void JPFIAAFLKCF(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGBFGBLJEII_JPFIAAFLKCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGBFGBLJEII_JPFIAAFLKCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCADBBJFDOG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KCADBBJFDOG { static constexpr ::std::uintptr_t rva = 0x162FD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCADBBJFDOG"; using Fn = Fn_KCADBBJFDOG; };
    ::System::Void KCADBBJFDOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGBFGBLJEII_KCADBBJFDOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGBFGBLJEII_KCADBBJFDOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGBFGBLJEII) == 0x50, "EGBFGBLJEII size mismatch");
static_assert(offsetof(EGBFGBLJEII, JLCHIOBMMFJ) == 0x30, "EGBFGBLJEII.JLCHIOBMMFJ offset mismatch");
static_assert(offsetof(EGBFGBLJEII, HFKIICBNBNP) == 0x38, "EGBFGBLJEII.HFKIICBNBNP offset mismatch");
static_assert(offsetof(EGBFGBLJEII, JKLFGAPHING) == 0x40, "EGBFGBLJEII.JKLFGAPHING offset mismatch");
static_assert(offsetof(EGBFGBLJEII, EBOCGAJBGPG) == 0x48, "EGBFGBLJEII.EBOCGAJBGPG offset mismatch");
UNITYSDK_DIAG_POP
