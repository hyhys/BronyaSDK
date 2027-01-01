#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/eg/EGDGOMKKEJI.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EHMBINMCDGN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5C41C0)
#define EHMBINMCDGN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5C4CA0)
#define EHMBINMCDGN_ACKKLEOAMCH_OFFSET UNITYSDK_OFFSET(0x1E5C4310)
#define EHMBINMCDGN_PCGCDDDBMFE_OFFSET UNITYSDK_OFFSET(0x1E5C4890)
#define EHMBINMCDGN_PAANCLMIACD_OFFSET UNITYSDK_OFFSET(0x1E5C4AD0)
#define EHMBINMCDGN_BHEMCMFHINL_OFFSET UNITYSDK_OFFSET(0x1E5C4B50)

namespace offsets {
struct EHMBINMCDGN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37867u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x38u;
    static constexpr ::std::size_t kField_NPJFFHDPPMO = 0x40u;
    static constexpr ::std::uint32_t kStatic_CHHAAANMKKB = 0x11790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5C41C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E5C4CA0u;
    static constexpr ::std::uintptr_t kRva_ACKKLEOAMCH = 0x1E5C4310u;
    static constexpr int kSlot_ACKKLEOAMCH = 6;
    static constexpr ::std::uintptr_t kRva_PCGCDDDBMFE = 0x1E5C4890u;
    static constexpr int kSlot_PCGCDDDBMFE = 7;
    static constexpr ::std::uintptr_t kRva_PAANCLMIACD = 0x1E5C4AD0u;
    static constexpr ::std::uintptr_t kRva_BHEMCMFHINL = 0x1E5C4B50u;
    static constexpr int kSlot_BHEMCMFHINL = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHMBINMCDGN_TypeDefinitionIndex = 37867u;
#pragma pack(push, 1)
class EHMBINMCDGN : public ::EGDGOMKKEJI {
public:
    ::GHNMNFHDCME* EAEJGPLLGMI; // 0x38
    ::PLAJONHLDJN* NPJFFHDPPMO; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_CHHAAANMKKB() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EHMBINMCDGN_TypeDefinitionIndex, 0x11790u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::PLAJONHLDJN*, ::IJFIHJJPHNA*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5C41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLAJONHLDJN* a1, ::IJFIHJJPHNA* a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMBINMCDGN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLAJONHLDJN*, ::IJFIHJJPHNA*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMBINMCDGN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E5C4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMBINMCDGN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMBINMCDGN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACKKLEOAMCH = ::IJFIHJJPHNA* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*);
    struct Hook_ACKKLEOAMCH { static constexpr ::std::uintptr_t rva = 0x1E5C4310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ACKKLEOAMCH"; using Fn = Fn_ACKKLEOAMCH; };
    ::IJFIHJJPHNA* ACKKLEOAMCH(::RPG::GameCore::DiceCombatTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMBINMCDGN_ACKKLEOAMCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMBINMCDGN_ACKKLEOAMCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::IJFIHJJPHNA* CallVirtual_ACKKLEOAMCH(::RPG::GameCore::DiceCombatTarget a1) {
        return ::unitysdk::invoke_virtual<::IJFIHJJPHNA*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_PCGCDDDBMFE = ::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*);
    struct Hook_PCGCDDDBMFE { static constexpr ::std::uintptr_t rva = 0x1E5C4890u; static constexpr int slot = 7; static constexpr ::std::string_view name = "PCGCDDDBMFE"; using Fn = Fn_PCGCDDDBMFE; };
    ::Il2CppList<::IJFIHJJPHNA*>* PCGCDDDBMFE(::RPG::GameCore::DiceCombatTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMBINMCDGN_PCGCDDDBMFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IJFIHJJPHNA*>* (*)(void*, ::RPG::GameCore::DiceCombatTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMBINMCDGN_PCGCDDDBMFE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::IJFIHJJPHNA*>* CallVirtual_PCGCDDDBMFE(::RPG::GameCore::DiceCombatTarget a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::IJFIHJJPHNA*>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_PAANCLMIACD = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_PAANCLMIACD { static constexpr ::std::uintptr_t rva = 0x1E5C4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAANCLMIACD"; using Fn = Fn_PAANCLMIACD; };
    ::RPG::GameCore::FixPoint PAANCLMIACD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMBINMCDGN_PAANCLMIACD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMBINMCDGN_PAANCLMIACD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHEMCMFHINL = ::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_BHEMCMFHINL { static constexpr ::std::uintptr_t rva = 0x1E5C4B50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BHEMCMFHINL"; using Fn = Fn_BHEMCMFHINL; };
    ::System::Boolean BHEMCMFHINL(::RPG::GameCore::StringHash a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHMBINMCDGN_BHEMCMFHINL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHMBINMCDGN_BHEMCMFHINL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BHEMCMFHINL(::RPG::GameCore::StringHash a1, ::RPG::GameCore::FixPoint* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHMBINMCDGN) == 0x48, "EHMBINMCDGN size mismatch");
static_assert(offsetof(EHMBINMCDGN, EAEJGPLLGMI) == 0x38, "EHMBINMCDGN.EAEJGPLLGMI offset mismatch");
static_assert(offsetof(EHMBINMCDGN, NPJFFHDPPMO) == 0x40, "EHMBINMCDGN.NPJFFHDPPMO offset mismatch");
UNITYSDK_DIAG_POP
