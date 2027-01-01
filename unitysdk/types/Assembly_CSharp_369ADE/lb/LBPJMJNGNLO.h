#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jj/JJANGHIBICJ.h"

#define LBPJMJNGNLO_CTOR_OFFSET UNITYSDK_OFFSET(0xC5E1060)
#define LBPJMJNGNLO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5E1070)
#define LBPJMJNGNLO_GOHDHIMMDNG_OFFSET UNITYSDK_OFFSET(0xC5E10C0)
#define LBPJMJNGNLO_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xC5E1110)
#define LBPJMJNGNLO_OPCKNBHNBOA_OFFSET UNITYSDK_OFFSET(0xC5E19F0)
#define LBPJMJNGNLO_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0xC5E1A90)
#define LBPJMJNGNLO_AIAIDLNACAK_OFFSET UNITYSDK_OFFSET(0xC5E1C80)

namespace offsets {
struct LBPJMJNGNLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58255u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDHLEDGALMN = 0x30u;
    static constexpr ::std::size_t kField_HFKIICBNBNP = 0x38u;
    static constexpr ::std::size_t kField_PMBBLCHJGOI = 0x40u;
    static constexpr ::std::size_t kField_ONKNGNOHLMO = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5E1060u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC5E1070u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_GOHDHIMMDNG = 0xC5E10C0u;
    static constexpr int kSlot_GOHDHIMMDNG = 11;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xC5E1110u;
    static constexpr int kSlot_KIGBILLGNOH = 12;
    static constexpr ::std::uintptr_t kRva_OPCKNBHNBOA = 0xC5E19F0u;
    static constexpr int kSlot_OPCKNBHNBOA = 13;
    static constexpr ::std::uintptr_t kRva_DFFCHNLKELO = 0xC5E1A90u;
    static constexpr int kSlot_DFFCHNLKELO = 15;
    static constexpr ::std::uintptr_t kRva_AIAIDLNACAK = 0xC5E1C80u;
    static constexpr int kSlot_AIAIDLNACAK = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LBPJMJNGNLO_TypeDefinitionIndex = 58255u;
#pragma pack(push, 1)
class LBPJMJNGNLO : public ::JJANGHIBICJ {
public:
    ::CEBMNLPNKFL* MDHLEDGALMN; // 0x30
    ::CEBMNLPNKFL* HFKIICBNBNP; // 0x38
    ::System::Single PMBBLCHJGOI; // 0x40
    ::System::Boolean ONKNGNOHLMO; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5E1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, ::CFFPEAALCPH* a2, ::GIPKHEMODAD* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPJMJNGNLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::CFFPEAALCPH*, ::GIPKHEMODAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPJMJNGNLO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC5E1070u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPJMJNGNLO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPJMJNGNLO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GOHDHIMMDNG = ::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*);
    struct Hook_GOHDHIMMDNG { static constexpr ::std::uintptr_t rva = 0xC5E10C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GOHDHIMMDNG"; using Fn = Fn_GOHDHIMMDNG; };
    ::RPG::GameCore::AnimStateLogicType GOHDHIMMDNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPJMJNGNLO_GOHDHIMMDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AnimStateLogicType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPJMJNGNLO_GOHDHIMMDNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AnimStateLogicType CallVirtual_GOHDHIMMDNG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AnimStateLogicType>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xC5E1110u; static constexpr int slot = 12; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPJMJNGNLO_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, ::CEBMNLPNKFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPJMJNGNLO_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::RPG::GameCore::AnimStateLogicType a1, ::CEBMNLPNKFL* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_OPCKNBHNBOA = ::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*);
    struct Hook_OPCKNBHNBOA { static constexpr ::std::uintptr_t rva = 0xC5E19F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OPCKNBHNBOA"; using Fn = Fn_OPCKNBHNBOA; };
    ::System::Void OPCKNBHNBOA(::RPG::GameCore::AnimStateLogicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPJMJNGNLO_OPCKNBHNBOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AnimStateLogicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPJMJNGNLO_OPCKNBHNBOA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OPCKNBHNBOA(::RPG::GameCore::AnimStateLogicType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_DFFCHNLKELO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFFCHNLKELO { static constexpr ::std::uintptr_t rva = 0xC5E1A90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "DFFCHNLKELO"; using Fn = Fn_DFFCHNLKELO; };
    ::System::Void DFFCHNLKELO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPJMJNGNLO_DFFCHNLKELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPJMJNGNLO_DFFCHNLKELO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DFFCHNLKELO(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_AIAIDLNACAK = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AIAIDLNACAK { static constexpr ::std::uintptr_t rva = 0xC5E1C80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "AIAIDLNACAK"; using Fn = Fn_AIAIDLNACAK; };
    ::System::Void AIAIDLNACAK(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LBPJMJNGNLO_AIAIDLNACAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LBPJMJNGNLO_AIAIDLNACAK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_AIAIDLNACAK(::System::String* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LBPJMJNGNLO) == 0x48, "LBPJMJNGNLO size mismatch");
static_assert(offsetof(LBPJMJNGNLO, MDHLEDGALMN) == 0x30, "LBPJMJNGNLO.MDHLEDGALMN offset mismatch");
static_assert(offsetof(LBPJMJNGNLO, HFKIICBNBNP) == 0x38, "LBPJMJNGNLO.HFKIICBNBNP offset mismatch");
static_assert(offsetof(LBPJMJNGNLO, PMBBLCHJGOI) == 0x40, "LBPJMJNGNLO.PMBBLCHJGOI offset mismatch");
static_assert(offsetof(LBPJMJNGNLO, ONKNGNOHLMO) == 0x44, "LBPJMJNGNLO.ONKNGNOHLMO offset mismatch");
UNITYSDK_DIAG_POP
