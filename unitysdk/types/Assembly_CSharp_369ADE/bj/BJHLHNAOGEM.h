#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJHLHNAOGEM_CTOR_OFFSET UNITYSDK_OFFSET(0xC7FB3D0)
#define BJHLHNAOGEM_KHHDIDPKHJP_OFFSET UNITYSDK_OFFSET(0xC7FAEF0)
#define BJHLHNAOGEM_HGNDCFHOGCE_OFFSET UNITYSDK_OFFSET(0xC7FAF60)
#define BJHLHNAOGEM_OCJJKPPIPBI_OFFSET UNITYSDK_OFFSET(0xC7FAFD0)
#define BJHLHNAOGEM_DALKINCKLJJ_OFFSET UNITYSDK_OFFSET(0xC7FB030)
#define BJHLHNAOGEM_KKFDGBFOOCC_OFFSET UNITYSDK_OFFSET(0xC7FB1E0)
#define BJHLHNAOGEM_DOIGMAGLGCC_OFFSET UNITYSDK_OFFSET(0xC7FB2E0)
#define BJHLHNAOGEM_COEONDABKIH_OFFSET UNITYSDK_OFFSET(0xC7FB360)
#define BJHLHNAOGEM_JKGEJGLKCGL_OFFSET UNITYSDK_OFFSET(0xC7FB170)
#define BJHLHNAOGEM_GET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xC7FB3B0)
#define BJHLHNAOGEM_SET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xC7FB3C0)

namespace offsets {
struct BJHLHNAOGEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69744u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGLMEDOBMAL = 0x10u;
    static constexpr ::std::size_t kField_m_FinishCount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7FB3D0u;
    static constexpr ::std::uintptr_t kRva_KHHDIDPKHJP = 0xC7FAEF0u;
    static constexpr int kSlot_KHHDIDPKHJP = 4;
    static constexpr ::std::uintptr_t kRva_HGNDCFHOGCE = 0xC7FAF60u;
    static constexpr int kSlot_HGNDCFHOGCE = 5;
    static constexpr ::std::uintptr_t kRva_OCJJKPPIPBI = 0xC7FAFD0u;
    static constexpr ::std::uintptr_t kRva_DALKINCKLJJ = 0xC7FB030u;
    static constexpr int kSlot_DALKINCKLJJ = 6;
    static constexpr ::std::uintptr_t kRva_KKFDGBFOOCC = 0xC7FB1E0u;
    static constexpr ::std::uintptr_t kRva_DOIGMAGLGCC = 0xC7FB2E0u;
    static constexpr ::std::uintptr_t kRva_COEONDABKIH = 0xC7FB360u;
    static constexpr ::std::uintptr_t kRva_JKGEJGLKCGL = 0xC7FB170u;
    static constexpr ::std::uintptr_t kRva_get_FinishCount = 0xC7FB3B0u;
    static constexpr int kSlot_get_FinishCount = 7;
    static constexpr ::std::uintptr_t kRva_set_FinishCount = 0xC7FB3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJHLHNAOGEM_TypeDefinitionIndex = 69744u;
#pragma pack(push, 1)
class BJHLHNAOGEM : public ::Il2CppObject {
public:
    ::RPG::Client::PlanetFesMiniGameBingoData* AGLMEDOBMAL; // 0x10
    ::System::UInt32 m_FinishCount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7FB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHNAOGEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHNAOGEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHHDIDPKHJP = ::System::Void (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*);
    struct Hook_KHHDIDPKHJP { static constexpr ::std::uintptr_t rva = 0xC7FAEF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KHHDIDPKHJP"; using Fn = Fn_KHHDIDPKHJP; };
    ::System::Void KHHDIDPKHJP(::LBFNAJJGCBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHNAOGEM_KHHDIDPKHJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBFNAJJGCBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHNAOGEM_KHHDIDPKHJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KHHDIDPKHJP(::LBFNAJJGCBH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HGNDCFHOGCE = ::System::Void (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*);
    struct Hook_HGNDCFHOGCE { static constexpr ::std::uintptr_t rva = 0xC7FAF60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HGNDCFHOGCE"; using Fn = Fn_HGNDCFHOGCE; };
    ::System::Void HGNDCFHOGCE(::BACHHBGNENA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHNAOGEM_HGNDCFHOGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BACHHBGNENA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHNAOGEM_HGNDCFHOGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HGNDCFHOGCE(::BACHHBGNENA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OCJJKPPIPBI = ::System::Void (*)(void*, ::CPLFEKKNLDO*, const ::MethodInfo*);
    struct Hook_OCJJKPPIPBI { static constexpr ::std::uintptr_t rva = 0xC7FAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCJJKPPIPBI"; using Fn = Fn_OCJJKPPIPBI; };
    ::System::Void OCJJKPPIPBI(::CPLFEKKNLDO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHNAOGEM_OCJJKPPIPBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPLFEKKNLDO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHNAOGEM_OCJJKPPIPBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DALKINCKLJJ = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DALKINCKLJJ { static constexpr ::std::uintptr_t rva = 0xC7FB030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "DALKINCKLJJ"; using Fn = Fn_DALKINCKLJJ; };
    ::System::Void DALKINCKLJJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHNAOGEM_DALKINCKLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHNAOGEM_DALKINCKLJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DALKINCKLJJ(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KKFDGBFOOCC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KKFDGBFOOCC { static constexpr ::std::uintptr_t rva = 0xC7FB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKFDGBFOOCC"; using Fn = Fn_KKFDGBFOOCC; };
    ::System::Void KKFDGBFOOCC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHNAOGEM_KKFDGBFOOCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHNAOGEM_KKFDGBFOOCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DOIGMAGLGCC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DOIGMAGLGCC { static constexpr ::std::uintptr_t rva = 0xC7FB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOIGMAGLGCC"; using Fn = Fn_DOIGMAGLGCC; };
    ::System::Boolean DOIGMAGLGCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHNAOGEM_DOIGMAGLGCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHNAOGEM_DOIGMAGLGCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_COEONDABKIH = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_COEONDABKIH { static constexpr ::std::uintptr_t rva = 0xC7FB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COEONDABKIH"; using Fn = Fn_COEONDABKIH; };
    ::System::UInt32 COEONDABKIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHNAOGEM_COEONDABKIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHNAOGEM_COEONDABKIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKGEJGLKCGL = ::RPG::Client::NetworkManager* (*)(void*, const ::MethodInfo*);
    struct Hook_JKGEJGLKCGL { static constexpr ::std::uintptr_t rva = 0xC7FB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKGEJGLKCGL"; using Fn = Fn_JKGEJGLKCGL; };
    ::RPG::Client::NetworkManager* JKGEJGLKCGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHNAOGEM_JKGEJGLKCGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NetworkManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHNAOGEM_JKGEJGLKCGL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishCount { static constexpr ::std::uintptr_t rva = 0xC7FB3B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FinishCount"; using Fn = Fn_get_FinishCount; };
    ::System::UInt32 get_FinishCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHNAOGEM_GET_FINISHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHNAOGEM_GET_FINISHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FinishCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_FinishCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishCount { static constexpr ::std::uintptr_t rva = 0xC7FB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishCount"; using Fn = Fn_set_FinishCount; };
    ::System::Void set_FinishCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJHLHNAOGEM_SET_FINISHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJHLHNAOGEM_SET_FINISHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJHLHNAOGEM) == 0x20, "BJHLHNAOGEM size mismatch");
static_assert(offsetof(BJHLHNAOGEM, AGLMEDOBMAL) == 0x10, "BJHLHNAOGEM.AGLMEDOBMAL offset mismatch");
static_assert(offsetof(BJHLHNAOGEM, m_FinishCount_k_u_BackingField) == 0x18, "BJHLHNAOGEM.m_FinishCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
