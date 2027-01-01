#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinHouguOwnerType.h"

#define CEKGGHILKPC_CTOR_OFFSET UNITYSDK_OFFSET(0x1FBA6530)
#define CEKGGHILKPC_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FBA61D0)

namespace offsets {
struct CEKGGHILKPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11986u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NCCJOMIOKML = 0x10u;
    static constexpr ::std::size_t kField_GAIFKHJMCJO = 0x18u;
    static constexpr ::std::size_t kField_LFMFLBMDCGE = 0x20u;
    static constexpr ::std::size_t kField_OHMIIOMCIMA = 0x28u;
    static constexpr ::std::size_t kField_EMFJFPAAEMB = 0x30u;
    static constexpr ::std::size_t kField_MEPIMHPJKPP = 0x38u;
    static constexpr ::std::size_t kField_GKLAPFJKONI = 0x40u;
    static constexpr ::std::size_t kField_GHNJCLNKGHH = 0x48u;
    static constexpr ::std::size_t kField_PKJDFMCKNMC = 0x4Cu;
    static constexpr ::std::size_t kField_HHDMOCBJKOF = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FBA6530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FBA61D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEKGGHILKPC_TypeDefinitionIndex = 11986u;
#pragma pack(push, 1)
class CEKGGHILKPC : public ::Il2CppObject {
public:
    ::System::String* NCCJOMIOKML; // 0x10
    ::System::String* GAIFKHJMCJO; // 0x18
    ::System::String* LFMFLBMDCGE; // 0x20
    ::System::String* OHMIIOMCIMA; // 0x28
    ::System::String* EMFJFPAAEMB; // 0x30
    ::System::String* MEPIMHPJKPP; // 0x38
    ::System::String* GKLAPFJKONI; // 0x40
    ::RPG::GameCore::FateRinHouguOwnerType GHNJCLNKGHH; // 0x48
    ::System::UInt32 PKJDFMCKNMC; // 0x4C
    ::System::UInt32 HHDMOCBJKOF; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FBA6530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEKGGHILKPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEKGGHILKPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CEKGGHILKPC**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FBA61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CEKGGHILKPC** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEKGGHILKPC_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CEKGGHILKPC**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEKGGHILKPC_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEKGGHILKPC) == 0x58, "CEKGGHILKPC size mismatch");
static_assert(offsetof(CEKGGHILKPC, NCCJOMIOKML) == 0x10, "CEKGGHILKPC.NCCJOMIOKML offset mismatch");
static_assert(offsetof(CEKGGHILKPC, GAIFKHJMCJO) == 0x18, "CEKGGHILKPC.GAIFKHJMCJO offset mismatch");
static_assert(offsetof(CEKGGHILKPC, LFMFLBMDCGE) == 0x20, "CEKGGHILKPC.LFMFLBMDCGE offset mismatch");
static_assert(offsetof(CEKGGHILKPC, OHMIIOMCIMA) == 0x28, "CEKGGHILKPC.OHMIIOMCIMA offset mismatch");
static_assert(offsetof(CEKGGHILKPC, EMFJFPAAEMB) == 0x30, "CEKGGHILKPC.EMFJFPAAEMB offset mismatch");
static_assert(offsetof(CEKGGHILKPC, MEPIMHPJKPP) == 0x38, "CEKGGHILKPC.MEPIMHPJKPP offset mismatch");
static_assert(offsetof(CEKGGHILKPC, GKLAPFJKONI) == 0x40, "CEKGGHILKPC.GKLAPFJKONI offset mismatch");
static_assert(offsetof(CEKGGHILKPC, GHNJCLNKGHH) == 0x48, "CEKGGHILKPC.GHNJCLNKGHH offset mismatch");
static_assert(offsetof(CEKGGHILKPC, PKJDFMCKNMC) == 0x4C, "CEKGGHILKPC.PKJDFMCKNMC offset mismatch");
static_assert(offsetof(CEKGGHILKPC, HHDMOCBJKOF) == 0x50, "CEKGGHILKPC.HHDMOCBJKOF offset mismatch");
UNITYSDK_DIAG_POP
