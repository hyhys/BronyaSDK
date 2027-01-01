#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gj/GJPFGOGOLBI.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define FKFKOFKDGLP_CTOR_OFFSET UNITYSDK_OFFSET(0x1724B4D0)
#define FKFKOFKDGLP_EFKLLLLPAJH_OFFSET UNITYSDK_OFFSET(0x1724AFB0)
#define FKFKOFKDGLP_DAMDMJJKLON_OFFSET UNITYSDK_OFFSET(0x1724AFC0)
#define FKFKOFKDGLP_NLBNJGKAMII_OFFSET UNITYSDK_OFFSET(0x1724B050)
#define FKFKOFKDGLP_IMHGGMPFCAP_OFFSET UNITYSDK_OFFSET(0x1724B1A0)
#define FKFKOFKDGLP_EDONENHMMCJ_OFFSET UNITYSDK_OFFSET(0x1724B350)
#define FKFKOFKDGLP_PNFPLDEENKP_OFFSET UNITYSDK_OFFSET(0x1724B0A0)
#define FKFKOFKDGLP_CNLPPGFKLKI_OFFSET UNITYSDK_OFFSET(0x1724B480)

namespace offsets {
struct FKFKOFKDGLP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56437u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJKMKDGAINA = 0x18u;
    static constexpr ::std::size_t kField_AGLOMMKDCDN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1724B4D0u;
    static constexpr ::std::uintptr_t kRva_EFKLLLLPAJH = 0x1724AFB0u;
    static constexpr int kSlot_EFKLLLLPAJH = 11;
    static constexpr ::std::uintptr_t kRva_DAMDMJJKLON = 0x1724AFC0u;
    static constexpr int kSlot_DAMDMJJKLON = 9;
    static constexpr ::std::uintptr_t kRva_NLBNJGKAMII = 0x1724B050u;
    static constexpr int kSlot_NLBNJGKAMII = 10;
    static constexpr ::std::uintptr_t kRva_IMHGGMPFCAP = 0x1724B1A0u;
    static constexpr ::std::uintptr_t kRva_EDONENHMMCJ = 0x1724B350u;
    static constexpr ::std::uintptr_t kRva_PNFPLDEENKP = 0x1724B0A0u;
    static constexpr ::std::uintptr_t kRva_CNLPPGFKLKI = 0x1724B480u;
    static constexpr int kSlot_CNLPPGFKLKI = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKFKOFKDGLP_TypeDefinitionIndex = 56437u;
#pragma pack(push, 1)
class FKFKOFKDGLP : public ::GJPFGOGOLBI {
public:
    ::LNHNKDOIOAG* MJKMKDGAINA; // 0x18
    ::Il2CppList<::BMICACAAOGP*>* AGLOMMKDCDN; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1724B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFKOFKDGLP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFKOFKDGLP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFKLLLLPAJH = ::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*);
    struct Hook_EFKLLLLPAJH { static constexpr ::std::uintptr_t rva = 0x1724AFB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EFKLLLLPAJH"; using Fn = Fn_EFKLLLLPAJH; };
    ::RPG::GameCore::RtModifierBehaviorLifeBinding EFKLLLLPAJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFKOFKDGLP_EFKLLLLPAJH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierBehaviorLifeBinding (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFKOFKDGLP_EFKLLLLPAJH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::RtModifierBehaviorLifeBinding CallVirtual_EFKLLLLPAJH() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RtModifierBehaviorLifeBinding>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DAMDMJJKLON = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DAMDMJJKLON { static constexpr ::std::uintptr_t rva = 0x1724AFC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "DAMDMJJKLON"; using Fn = Fn_DAMDMJJKLON; };
    ::System::Void DAMDMJJKLON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFKOFKDGLP_DAMDMJJKLON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFKOFKDGLP_DAMDMJJKLON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DAMDMJJKLON() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_NLBNJGKAMII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NLBNJGKAMII { static constexpr ::std::uintptr_t rva = 0x1724B050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NLBNJGKAMII"; using Fn = Fn_NLBNJGKAMII; };
    ::System::Void NLBNJGKAMII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFKOFKDGLP_NLBNJGKAMII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFKOFKDGLP_NLBNJGKAMII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NLBNJGKAMII() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IMHGGMPFCAP = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*);
    struct Hook_IMHGGMPFCAP { static constexpr ::std::uintptr_t rva = 0x1724B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMHGGMPFCAP"; using Fn = Fn_IMHGGMPFCAP; };
    ::System::Int32 IMHGGMPFCAP(::RPG::GameCore::GameEntityList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFKOFKDGLP_IMHGGMPFCAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntityList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFKOFKDGLP_IMHGGMPFCAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EDONENHMMCJ = ::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*);
    struct Hook_EDONENHMMCJ { static constexpr ::std::uintptr_t rva = 0x1724B350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDONENHMMCJ"; using Fn = Fn_EDONENHMMCJ; };
    ::System::Boolean EDONENHMMCJ(::RPG::GameCore::IVec2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFKOFKDGLP_EDONENHMMCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::IVec2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFKOFKDGLP_EDONENHMMCJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PNFPLDEENKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNFPLDEENKP { static constexpr ::std::uintptr_t rva = 0x1724B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNFPLDEENKP"; using Fn = Fn_PNFPLDEENKP; };
    ::System::Void PNFPLDEENKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFKOFKDGLP_PNFPLDEENKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFKOFKDGLP_PNFPLDEENKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CNLPPGFKLKI = ::System::Boolean (*)(void*, ::OLAPJIKMNMH*, const ::MethodInfo*);
    struct Hook_CNLPPGFKLKI { static constexpr ::std::uintptr_t rva = 0x1724B480u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CNLPPGFKLKI"; using Fn = Fn_CNLPPGFKLKI; };
    ::System::Boolean CNLPPGFKLKI(::OLAPJIKMNMH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKFKOFKDGLP_CNLPPGFKLKI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OLAPJIKMNMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKFKOFKDGLP_CNLPPGFKLKI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CNLPPGFKLKI(::OLAPJIKMNMH* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKFKOFKDGLP) == 0x28, "FKFKOFKDGLP size mismatch");
static_assert(offsetof(FKFKOFKDGLP, MJKMKDGAINA) == 0x18, "FKFKOFKDGLP.MJKMKDGAINA offset mismatch");
static_assert(offsetof(FKFKOFKDGLP, AGLOMMKDCDN) == 0x20, "FKFKOFKDGLP.AGLOMMKDCDN offset mismatch");
UNITYSDK_DIAG_POP
