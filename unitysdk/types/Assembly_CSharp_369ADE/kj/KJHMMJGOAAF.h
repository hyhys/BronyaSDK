#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hb/HBLDGJCDJPF.h"

#define KJHMMJGOAAF_CTOR_OFFSET UNITYSDK_OFFSET(0xC3E9870)
#define KJHMMJGOAAF_HJMLOLJBBPH_OFFSET UNITYSDK_OFFSET(0xC3E97F0)

namespace offsets {
struct KJHMMJGOAAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81991u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_PIJFBMKEOIE = 0x18u;
    static constexpr ::std::size_t kField_KLDACNEKNGF = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3E9870u;
    static constexpr ::std::uintptr_t kRva_HJMLOLJBBPH = 0xC3E97F0u;
    static constexpr int kSlot_HJMLOLJBBPH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJHMMJGOAAF_TypeDefinitionIndex = 81991u;
#pragma pack(push, 1)
class KJHMMJGOAAF : public ::HBLDGJCDJPF {
public:
    ::RPG::GameCore::ChimeraDuelCreateChimeraNode* EABKOHGCHFP; // 0x10
    ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* PIJFBMKEOIE; // 0x18
    ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache* KLDACNEKNGF; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3E9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMMJGOAAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMMJGOAAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJMLOLJBBPH = ::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*);
    struct Hook_HJMLOLJBBPH { static constexpr ::std::uintptr_t rva = 0xC3E97F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HJMLOLJBBPH"; using Fn = Fn_HJMLOLJBBPH; };
    ::KNFCEJEJINK* HJMLOLJBBPH(::ICCLDNDNHPD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJHMMJGOAAF_HJMLOLJBBPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KNFCEJEJINK* (*)(void*, ::ICCLDNDNHPD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJHMMJGOAAF_HJMLOLJBBPH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KNFCEJEJINK* CallVirtual_HJMLOLJBBPH(::ICCLDNDNHPD* a1) {
        return ::unitysdk::invoke_virtual<::KNFCEJEJINK*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJHMMJGOAAF) == 0x28, "KJHMMJGOAAF size mismatch");
static_assert(offsetof(KJHMMJGOAAF, EABKOHGCHFP) == 0x10, "KJHMMJGOAAF.EABKOHGCHFP offset mismatch");
static_assert(offsetof(KJHMMJGOAAF, PIJFBMKEOIE) == 0x18, "KJHMMJGOAAF.PIJFBMKEOIE offset mismatch");
static_assert(offsetof(KJHMMJGOAAF, KLDACNEKNGF) == 0x20, "KJHMMJGOAAF.KLDACNEKNGF offset mismatch");
UNITYSDK_DIAG_POP
