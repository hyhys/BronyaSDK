#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PKJOIDJMKDC_CTOR_OFFSET UNITYSDK_OFFSET(0xD414AE0)
#define PKJOIDJMKDC_CLEAR_OFFSET UNITYSDK_OFFSET(0xD4146F0)
#define PKJOIDJMKDC_LJFDKLFDNPK_OFFSET UNITYSDK_OFFSET(0xD414760)
#define PKJOIDJMKDC_GJNMIAOLOMO_OFFSET UNITYSDK_OFFSET(0xD4147C0)
#define PKJOIDJMKDC_FENOMPCEFII_OFFSET UNITYSDK_OFFSET(0xD414820)
#define PKJOIDJMKDC_HELIEDLACFC_OFFSET UNITYSDK_OFFSET(0xD414A80)

namespace offsets {
struct PKJOIDJMKDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58052u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONMEAPKALEO = 0x10u;
    static constexpr ::std::size_t kField_DDAGDNNDCDI = 0x18u;
    static constexpr ::std::size_t kField_PPBNKKKIIIN = 0x20u;
    static constexpr ::std::size_t kField_MFIBFJPLCOG = 0x28u;
    static constexpr ::std::size_t kField_EIMIIHEDKFM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD414AE0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xD4146F0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_LJFDKLFDNPK = 0xD414760u;
    static constexpr ::std::uintptr_t kRva_GJNMIAOLOMO = 0xD4147C0u;
    static constexpr ::std::uintptr_t kRva_FENOMPCEFII = 0xD414820u;
    static constexpr ::std::uintptr_t kRva_HELIEDLACFC = 0xD414A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKJOIDJMKDC_TypeDefinitionIndex = 58052u;
#pragma pack(push, 1)
class PKJOIDJMKDC : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedAbilityComponent* ONMEAPKALEO; // 0x10
    ::RPG::GameCore::FixPoint DDAGDNNDCDI; // 0x18
    ::RPG::GameCore::FixPoint PPBNKKKIIIN; // 0x20
    ::System::Boolean MFIBFJPLCOG; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::FixPoint EIMIIHEDKFM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD414AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJOIDJMKDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJOIDJMKDC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xD4146F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJOIDJMKDC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJOIDJMKDC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LJFDKLFDNPK = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_LJFDKLFDNPK { static constexpr ::std::uintptr_t rva = 0xD414760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJFDKLFDNPK"; using Fn = Fn_LJFDKLFDNPK; };
    ::System::Void LJFDKLFDNPK(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJOIDJMKDC_LJFDKLFDNPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJOIDJMKDC_LJFDKLFDNPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJNMIAOLOMO = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GJNMIAOLOMO { static constexpr ::std::uintptr_t rva = 0xD4147C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJNMIAOLOMO"; using Fn = Fn_GJNMIAOLOMO; };
    ::System::Void GJNMIAOLOMO(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJOIDJMKDC_GJNMIAOLOMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJOIDJMKDC_GJNMIAOLOMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FENOMPCEFII = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_FENOMPCEFII { static constexpr ::std::uintptr_t rva = 0xD414820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FENOMPCEFII"; using Fn = Fn_FENOMPCEFII; };
    ::RPG::GameCore::FixPoint FENOMPCEFII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJOIDJMKDC_FENOMPCEFII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJOIDJMKDC_FENOMPCEFII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HELIEDLACFC = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_HELIEDLACFC { static constexpr ::std::uintptr_t rva = 0xD414A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HELIEDLACFC"; using Fn = Fn_HELIEDLACFC; };
    ::RPG::GameCore::FixPoint HELIEDLACFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJOIDJMKDC_HELIEDLACFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJOIDJMKDC_HELIEDLACFC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKJOIDJMKDC) == 0x38, "PKJOIDJMKDC size mismatch");
static_assert(offsetof(PKJOIDJMKDC, ONMEAPKALEO) == 0x10, "PKJOIDJMKDC.ONMEAPKALEO offset mismatch");
static_assert(offsetof(PKJOIDJMKDC, DDAGDNNDCDI) == 0x18, "PKJOIDJMKDC.DDAGDNNDCDI offset mismatch");
static_assert(offsetof(PKJOIDJMKDC, PPBNKKKIIIN) == 0x20, "PKJOIDJMKDC.PPBNKKKIIIN offset mismatch");
static_assert(offsetof(PKJOIDJMKDC, MFIBFJPLCOG) == 0x28, "PKJOIDJMKDC.MFIBFJPLCOG offset mismatch");
static_assert(offsetof(PKJOIDJMKDC, EIMIIHEDKFM) == 0x30, "PKJOIDJMKDC.EIMIIHEDKFM offset mismatch");
UNITYSDK_DIAG_POP
