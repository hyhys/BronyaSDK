#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JOGBPGMLEGO_CTOR_OFFSET UNITYSDK_OFFSET(0xC1BD300)
#define JOGBPGMLEGO_FMPJJHKCNGG_OFFSET UNITYSDK_OFFSET(0xC1BD340)
#define JOGBPGMLEGO_CFINKMFANFE_OFFSET UNITYSDK_OFFSET(0xC1BD3E0)

namespace offsets {
struct JOGBPGMLEGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78600u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCOHIMFFMKO = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1BD300u;
    static constexpr ::std::uintptr_t kRva_FMPJJHKCNGG = 0xC1BD340u;
    static constexpr int kSlot_FMPJJHKCNGG = 4;
    static constexpr ::std::uintptr_t kRva_CFINKMFANFE = 0xC1BD3E0u;
    static constexpr int kSlot_CFINKMFANFE = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JOGBPGMLEGO_TypeDefinitionIndex = 78600u;
#pragma pack(push, 1)
class JOGBPGMLEGO : public ::Il2CppObject {
public:
    ::System::UInt32 JCOHIMFFMKO; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1BD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::SwordTrainingEffectRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGBPGMLEGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SwordTrainingEffectRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGBPGMLEGO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMPJJHKCNGG = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_FMPJJHKCNGG { static constexpr ::std::uintptr_t rva = 0xC1BD340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FMPJJHKCNGG"; using Fn = Fn_FMPJJHKCNGG; };
    ::System::Void FMPJJHKCNGG(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGBPGMLEGO_FMPJJHKCNGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGBPGMLEGO_FMPJJHKCNGG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FMPJJHKCNGG(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CFINKMFANFE = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_CFINKMFANFE { static constexpr ::std::uintptr_t rva = 0xC1BD3E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CFINKMFANFE"; using Fn = Fn_CFINKMFANFE; };
    ::System::Void CFINKMFANFE(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JOGBPGMLEGO_CFINKMFANFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JOGBPGMLEGO_CFINKMFANFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CFINKMFANFE(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JOGBPGMLEGO) == 0x18, "JOGBPGMLEGO size mismatch");
static_assert(offsetof(JOGBPGMLEGO, JCOHIMFFMKO) == 0x10, "JOGBPGMLEGO.JCOHIMFFMKO offset mismatch");
UNITYSDK_DIAG_POP
