#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/lh/LHJPMDPJPEC.h"

#define ENEFEMDAJHE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA95780)
#define ENEFEMDAJHE_KHNFOOKHOJF_OFFSET UNITYSDK_OFFSET(0x1EA957A0)
#define ENEFEMDAJHE_HDGEJBEENPD_OFFSET UNITYSDK_OFFSET(0x1EA95900)

namespace offsets {
struct ENEFEMDAJHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44791u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGHAHBNLIJA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA95780u;
    static constexpr ::std::uintptr_t kRva_KHNFOOKHOJF = 0x1EA957A0u;
    static constexpr int kSlot_KHNFOOKHOJF = 6;
    static constexpr ::std::uintptr_t kRva_HDGEJBEENPD = 0x1EA95900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENEFEMDAJHE_TypeDefinitionIndex = 44791u;
#pragma pack(push, 1)
class ENEFEMDAJHE : public ::LHJPMDPJPEC {
public:
    ::RPG::GameCore::MarbleBySealCount* IGHAHBNLIJA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MarbleBySealCount*, ::JMOHKKCNCMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA95780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MarbleBySealCount* a1, ::JMOHKKCNCMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEFEMDAJHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleBySealCount*, ::JMOHKKCNCMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEFEMDAJHE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KHNFOOKHOJF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KHNFOOKHOJF { static constexpr ::std::uintptr_t rva = 0x1EA957A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KHNFOOKHOJF"; using Fn = Fn_KHNFOOKHOJF; };
    ::System::Boolean KHNFOOKHOJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEFEMDAJHE_KHNFOOKHOJF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEFEMDAJHE_KHNFOOKHOJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KHNFOOKHOJF() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HDGEJBEENPD = ::System::Int32 (*)(void*, ::FBDPOPBPHKP*, const ::MethodInfo*);
    struct Hook_HDGEJBEENPD { static constexpr ::std::uintptr_t rva = 0x1EA95900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDGEJBEENPD"; using Fn = Fn_HDGEJBEENPD; };
    ::System::Int32 HDGEJBEENPD(::FBDPOPBPHKP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENEFEMDAJHE_HDGEJBEENPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FBDPOPBPHKP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENEFEMDAJHE_HDGEJBEENPD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENEFEMDAJHE) == 0x38, "ENEFEMDAJHE size mismatch");
static_assert(offsetof(ENEFEMDAJHE, IGHAHBNLIJA) == 0x30, "ENEFEMDAJHE.IGHAHBNLIJA offset mismatch");
UNITYSDK_DIAG_POP
