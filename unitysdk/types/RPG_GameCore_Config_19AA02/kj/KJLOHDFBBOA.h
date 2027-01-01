#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCardPileType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define KJLOHDFBBOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F11A7A0)
#define KJLOHDFBBOA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F11A710)
#define KJLOHDFBBOA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F11A810)

namespace offsets {
struct KJLOHDFBBOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20869u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOCMHABKLGJ = 0x18u;
    static constexpr ::std::size_t kField_PAHHNMLMNLN = 0x20u;
    static constexpr ::std::size_t kField_DNCFBGANPCD = 0x28u;
    static constexpr ::std::size_t kField_PFLABPLALNK = 0x30u;
    static constexpr ::std::size_t kField_IANCHJFBKFC = 0x38u;
    static constexpr ::std::size_t kField_NANPIEIOFLM = 0x3Au;
    static constexpr ::std::size_t kField_NLFHNLKIOJJ = 0x3Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F11A7A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F11A710u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F11A810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJLOHDFBBOA_TypeDefinitionIndex = 20869u;
#pragma pack(push, 1)
class KJLOHDFBBOA : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* HOCMHABKLGJ; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* PAHHNMLMNLN; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* DNCFBGANPCD; // 0x28
    ::Il2CppArray<::System::UInt32>* PFLABPLALNK; // 0x30
    ::RPG::GameCore::FateRinCardPileType IANCHJFBKFC; // 0x38
    ::System::Boolean NANPIEIOFLM; // 0x3A
    ::System::Boolean NLFHNLKIOJJ; // 0x3B
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F11A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLOHDFBBOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLOHDFBBOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KJLOHDFBBOA**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F11A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KJLOHDFBBOA** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLOHDFBBOA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KJLOHDFBBOA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLOHDFBBOA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::KJLOHDFBBOA*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F11A810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KJLOHDFBBOA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJLOHDFBBOA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KJLOHDFBBOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJLOHDFBBOA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJLOHDFBBOA) == 0x40, "KJLOHDFBBOA size mismatch");
static_assert(offsetof(KJLOHDFBBOA, HOCMHABKLGJ) == 0x18, "KJLOHDFBBOA.HOCMHABKLGJ offset mismatch");
static_assert(offsetof(KJLOHDFBBOA, PAHHNMLMNLN) == 0x20, "KJLOHDFBBOA.PAHHNMLMNLN offset mismatch");
static_assert(offsetof(KJLOHDFBBOA, DNCFBGANPCD) == 0x28, "KJLOHDFBBOA.DNCFBGANPCD offset mismatch");
static_assert(offsetof(KJLOHDFBBOA, PFLABPLALNK) == 0x30, "KJLOHDFBBOA.PFLABPLALNK offset mismatch");
static_assert(offsetof(KJLOHDFBBOA, IANCHJFBKFC) == 0x38, "KJLOHDFBBOA.IANCHJFBKFC offset mismatch");
static_assert(offsetof(KJLOHDFBBOA, NANPIEIOFLM) == 0x3A, "KJLOHDFBBOA.NANPIEIOFLM offset mismatch");
static_assert(offsetof(KJLOHDFBBOA, NLFHNLKIOJJ) == 0x3B, "KJLOHDFBBOA.NLFHNLKIOJJ offset mismatch");
UNITYSDK_DIAG_POP
