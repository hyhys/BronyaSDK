#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jj/JJANGHIBICJ.h"

#define OPJIJAKIAHN_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B8D40)
#define OPJIJAKIAHN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD0B8DD0)
#define OPJIJAKIAHN_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xD0B8E10)
#define OPJIJAKIAHN_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xD0B8E60)
#define OPJIJAKIAHN_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xD0B9940)
#define OPJIJAKIAHN_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xD0B99A0)
#define OPJIJAKIAHN_GGECONAKGMF_OFFSET UNITYSDK_OFFSET(0xD0B9B10)
#define OPJIJAKIAHN_EEHCKFEBEHL_OFFSET UNITYSDK_OFFSET(0xD0B9310)
#define OPJIJAKIAHN_FLOKEDOKBCH_OFFSET UNITYSDK_OFFSET(0xD0B92A0)
#define OPJIJAKIAHN_DKMOCOJBEOP_OFFSET UNITYSDK_OFFSET(0xD0B9240)
#define OPJIJAKIAHN_EMBEGMAFOLD_OFFSET UNITYSDK_OFFSET(0xD0B91A0)
#define OPJIJAKIAHN_HECCKKKHKBN_OFFSET UNITYSDK_OFFSET(0xD0B9CA0)

namespace offsets {
struct OPJIJAKIAHN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58271u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LJOAMDHBBLH = 0x30u;
    static constexpr ::std::size_t kField_HKCICBFPGGF = 0x38u;
    static constexpr ::std::size_t kField_KBDBKHPNJHC = 0x40u;
    static constexpr ::std::size_t kField_BFOFNGCJOOK = 0x48u;
    static constexpr ::std::size_t kField_DMKHAFAGKKC = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B8D40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD0B8DD0u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xD0B8E10u;
    static constexpr int kSlot_GOHDHIMMDNG = 11;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xD0B8E60u;
    static constexpr int kSlot_KIGBILLGNOH = 12;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xD0B9940u;
    static constexpr int kSlot_OPCKNBHNBOA = 13;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xD0B99A0u;
    static constexpr int kSlot_DFFCHNLKELO = 15;
    static constexpr ::std::uintptr_t kRva_GGECONAKGMF = 0xD0B9B10u;
    static constexpr ::std::uintptr_t kRva_EEHCKFEBEHL = 0xD0B9310u;
    static constexpr ::std::uintptr_t kRva_FLOKEDOKBCH = 0xD0B92A0u;
    static constexpr ::std::uintptr_t kRva_DKMOCOJBEOP = 0xD0B9240u;
    static constexpr ::std::uintptr_t kRva_EMBEGMAFOLD = 0xD0B91A0u;
    static constexpr ::std::uintptr_t kRva_HECCKKKHKBN = 0xD0B9CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPJIJAKIAHN_TypeDefinitionIndex = 58271u;
#pragma pack(push, 1)
class OPJIJAKIAHN : public ::JJANGHIBICJ {
public:
    ::CEBMNLPNKFL* LJOAMDHBBLH; // 0x30
    ::RPG::GameCore::CharacterDataComponent* HKCICBFPGGF; // 0x38
    ::RPG::GameCore::SkillCharacterComponent* KBDBKHPNJHC; // 0x40
    ::GJBPNAHFLMN* BFOFNGCJOOK; // 0x48
    ::System::Int32 DMKHAFAGKKC; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::CFFPEAALCPH* a2, ::GIPKHEMODAD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD0B8DD0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xD0B8E10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AnimStateLogicType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AnimStateLogicType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AnimStateLogicType>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xD0B8E60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xD0B9940u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AnimStateLogicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AnimStateLogicType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xD0B99A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GGECONAKGMF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GGECONAKGMF { static constexpr ::std::uintptr_t rva = 0xD0B9B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGECONAKGMF"; using Fn = Fn_GGECONAKGMF; };
    ::System::Boolean GGECONAKGMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_GGECONAKGMF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_GGECONAKGMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEHCKFEBEHL = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EEHCKFEBEHL { static constexpr ::std::uintptr_t rva = 0xD0B9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEHCKFEBEHL"; using Fn = Fn_EEHCKFEBEHL; };
    ::System::Void EEHCKFEBEHL(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_EEHCKFEBEHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_EEHCKFEBEHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FLOKEDOKBCH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FLOKEDOKBCH { static constexpr ::std::uintptr_t rva = 0xD0B92A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLOKEDOKBCH"; using Fn = Fn_FLOKEDOKBCH; };
    ::System::Void FLOKEDOKBCH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_FLOKEDOKBCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_FLOKEDOKBCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKMOCOJBEOP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DKMOCOJBEOP { static constexpr ::std::uintptr_t rva = 0xD0B9240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKMOCOJBEOP"; using Fn = Fn_DKMOCOJBEOP; };
    ::System::Boolean DKMOCOJBEOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_DKMOCOJBEOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_DKMOCOJBEOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EMBEGMAFOLD = ::RPG::GameCore::SkillConfig* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EMBEGMAFOLD { static constexpr ::std::uintptr_t rva = 0xD0B91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMBEGMAFOLD"; using Fn = Fn_EMBEGMAFOLD; };
    ::RPG::GameCore::SkillConfig* EMBEGMAFOLD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_EMBEGMAFOLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillConfig* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_EMBEGMAFOLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HECCKKKHKBN = ::RPG::GameCore::SkillData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HECCKKKHKBN { static constexpr ::std::uintptr_t rva = 0xD0B9CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HECCKKKHKBN"; using Fn = Fn_HECCKKKHKBN; };
    ::RPG::GameCore::SkillData* HECCKKKHKBN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPJIJAKIAHN_HECCKKKHKBN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPJIJAKIAHN_HECCKKKHKBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPJIJAKIAHN) == 0x58, "OPJIJAKIAHN size mismatch");
static_assert(offsetof(OPJIJAKIAHN, LJOAMDHBBLH) == 0x30, "OPJIJAKIAHN.LJOAMDHBBLH offset mismatch");
static_assert(offsetof(OPJIJAKIAHN, HKCICBFPGGF) == 0x38, "OPJIJAKIAHN.HKCICBFPGGF offset mismatch");
static_assert(offsetof(OPJIJAKIAHN, KBDBKHPNJHC) == 0x40, "OPJIJAKIAHN.KBDBKHPNJHC offset mismatch");
static_assert(offsetof(OPJIJAKIAHN, BFOFNGCJOOK) == 0x48, "OPJIJAKIAHN.BFOFNGCJOOK offset mismatch");
static_assert(offsetof(OPJIJAKIAHN, DMKHAFAGKKC) == 0x50, "OPJIJAKIAHN.DMKHAFAGKKC offset mismatch");
UNITYSDK_DIAG_POP
