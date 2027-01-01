#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCFLMBKJPOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5D6570)
#define FCFLMBKJPOJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E5D6610)
#define FCFLMBKJPOJ_ENHJEGMCEHK_OFFSET UNITYSDK_OFFSET(0x1E5CBE70)
#define FCFLMBKJPOJ_MOEALBLNNIL_OFFSET UNITYSDK_OFFSET(0x1E5CBEE0)
#define FCFLMBKJPOJ_IBJODKIPOAE_OFFSET UNITYSDK_OFFSET(0x1E5D6C20)
#define FCFLMBKJPOJ_BNJOLDEAEAA_OFFSET UNITYSDK_OFFSET(0x1E5D6660)
#define FCFLMBKJPOJ_IFLJMFDMKKP_OFFSET UNITYSDK_OFFSET(0x1E5D6EA0)
#define FCFLMBKJPOJ_LPNMJHLGPGC_OFFSET UNITYSDK_OFFSET(0x1E5D7330)
#define FCFLMBKJPOJ_MIDMNIMLBEH_OFFSET UNITYSDK_OFFSET(0x1E5D7490)
#define FCFLMBKJPOJ_NNJOOHMAMMJ_OFFSET UNITYSDK_OFFSET(0x1E5D75F0)
#define FCFLMBKJPOJ_EGEBAONLDFA_OFFSET UNITYSDK_OFFSET(0x1E5D6E40)
#define FCFLMBKJPOJ_PNLCCLGHDDA_OFFSET UNITYSDK_OFFSET(0x1E5D77B0)
#define FCFLMBKJPOJ_GET_GAMEENDDATADIC_OFFSET UNITYSDK_OFFSET(0x1E5D7810)
#define FCFLMBKJPOJ_SET_GAMEENDDATADIC_OFFSET UNITYSDK_OFFSET(0x1E5D7820)

namespace offsets {
struct FCFLMBKJPOJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38914u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameEndDataDic_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5D6570u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E5D6610u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ENHJEGMCEHK = 0x1E5CBE70u;
    static constexpr ::std::uintptr_t kRva_MOEALBLNNIL = 0x1E5CBEE0u;
    static constexpr ::std::uintptr_t kRva_IBJODKIPOAE = 0x1E5D6C20u;
    static constexpr ::std::uintptr_t kRva_BNJOLDEAEAA = 0x1E5D6660u;
    static constexpr ::std::uintptr_t kRva_IFLJMFDMKKP = 0x1E5D6EA0u;
    static constexpr ::std::uintptr_t kRva_LPNMJHLGPGC = 0x1E5D7330u;
    static constexpr ::std::uintptr_t kRva_MIDMNIMLBEH = 0x1E5D7490u;
    static constexpr ::std::uintptr_t kRva_NNJOOHMAMMJ = 0x1E5D75F0u;
    static constexpr ::std::uintptr_t kRva_EGEBAONLDFA = 0x1E5D6E40u;
    static constexpr ::std::uintptr_t kRva_PNLCCLGHDDA = 0x1E5D77B0u;
    static constexpr ::std::uintptr_t kRva_get_GameEndDataDic = 0x1E5D7810u;
    static constexpr ::std::uintptr_t kRva_set_GameEndDataDic = 0x1E5D7820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCFLMBKJPOJ_TypeDefinitionIndex = 38914u;
#pragma pack(push, 1)
class FCFLMBKJPOJ : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::FIIPOAMEICN*>* m_GameEndDataDic_k_u_BackingField; // 0x10
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5D6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E5D6610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ENHJEGMCEHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENHJEGMCEHK { static constexpr ::std::uintptr_t rva = 0x1E5CBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENHJEGMCEHK"; using Fn = Fn_ENHJEGMCEHK; };
    ::System::Void ENHJEGMCEHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_ENHJEGMCEHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_ENHJEGMCEHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOEALBLNNIL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOEALBLNNIL { static constexpr ::std::uintptr_t rva = 0x1E5CBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOEALBLNNIL"; using Fn = Fn_MOEALBLNNIL; };
    ::System::Void MOEALBLNNIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_MOEALBLNNIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_MOEALBLNNIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBJODKIPOAE = ::FGJAKGPJCKB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IBJODKIPOAE { static constexpr ::std::uintptr_t rva = 0x1E5D6C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBJODKIPOAE"; using Fn = Fn_IBJODKIPOAE; };
    ::FGJAKGPJCKB* IBJODKIPOAE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_IBJODKIPOAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGJAKGPJCKB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_IBJODKIPOAE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNJOLDEAEAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNJOLDEAEAA { static constexpr ::std::uintptr_t rva = 0x1E5D6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNJOLDEAEAA"; using Fn = Fn_BNJOLDEAEAA; };
    ::System::Void BNJOLDEAEAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_BNJOLDEAEAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_BNJOLDEAEAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFLJMFDMKKP = ::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_IFLJMFDMKKP { static constexpr ::std::uintptr_t rva = 0x1E5D6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFLJMFDMKKP"; using Fn = Fn_IFLJMFDMKKP; };
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* IFLJMFDMKKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_IFLJMFDMKKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_IFLJMFDMKKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LPNMJHLGPGC = ::System::UInt32 (*)(::System::Int32, ::RPG::GameCore::CakeRaceFieldScoreRow*, const ::MethodInfo*);
    struct Hook_LPNMJHLGPGC { static constexpr ::std::uintptr_t rva = 0x1E5D7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPNMJHLGPGC"; using Fn = Fn_LPNMJHLGPGC; };
    static ::System::UInt32 LPNMJHLGPGC(::System::Int32 a1, ::RPG::GameCore::CakeRaceFieldScoreRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_LPNMJHLGPGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, ::RPG::GameCore::CakeRaceFieldScoreRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_LPNMJHLGPGC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MIDMNIMLBEH = ::System::UInt32 (*)(::System::Int32, ::RPG::GameCore::CakeRaceFieldScoreRow*, const ::MethodInfo*);
    struct Hook_MIDMNIMLBEH { static constexpr ::std::uintptr_t rva = 0x1E5D7490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIDMNIMLBEH"; using Fn = Fn_MIDMNIMLBEH; };
    static ::System::UInt32 MIDMNIMLBEH(::System::Int32 a1, ::RPG::GameCore::CakeRaceFieldScoreRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_MIDMNIMLBEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::Int32, ::RPG::GameCore::CakeRaceFieldScoreRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_MIDMNIMLBEH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NNJOOHMAMMJ = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NNJOOHMAMMJ { static constexpr ::std::uintptr_t rva = 0x1E5D75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNJOOHMAMMJ"; using Fn = Fn_NNJOOHMAMMJ; };
    ::System::UInt32 NNJOOHMAMMJ(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_NNJOOHMAMMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_NNJOOHMAMMJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EGEBAONLDFA = ::BAHPIHGCJJJ* (*)(void*, const ::MethodInfo*);
    struct Hook_EGEBAONLDFA { static constexpr ::std::uintptr_t rva = 0x1E5D6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGEBAONLDFA"; using Fn = Fn_EGEBAONLDFA; };
    ::BAHPIHGCJJJ* EGEBAONLDFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_EGEBAONLDFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAHPIHGCJJJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_EGEBAONLDFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PNLCCLGHDDA = ::Il2CppList<::BAHPIHGCJJJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_PNLCCLGHDDA { static constexpr ::std::uintptr_t rva = 0x1E5D77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNLCCLGHDDA"; using Fn = Fn_PNLCCLGHDDA; };
    ::Il2CppList<::BAHPIHGCJJJ*>* PNLCCLGHDDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_PNLCCLGHDDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BAHPIHGCJJJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_PNLCCLGHDDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameEndDataDic = ::Il2CppDictionary<::System::UInt32, ::FIIPOAMEICN*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameEndDataDic { static constexpr ::std::uintptr_t rva = 0x1E5D7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameEndDataDic"; using Fn = Fn_get_GameEndDataDic; };
    ::Il2CppDictionary<::System::UInt32, ::FIIPOAMEICN*>* get_GameEndDataDic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_GET_GAMEENDDATADIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::FIIPOAMEICN*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_GET_GAMEENDDATADIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameEndDataDic = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::FIIPOAMEICN*>*, const ::MethodInfo*);
    struct Hook_set_GameEndDataDic { static constexpr ::std::uintptr_t rva = 0x1E5D7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameEndDataDic"; using Fn = Fn_set_GameEndDataDic; };
    ::System::Void set_GameEndDataDic(::Il2CppDictionary<::System::UInt32, ::FIIPOAMEICN*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCFLMBKJPOJ_SET_GAMEENDDATADIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::FIIPOAMEICN*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCFLMBKJPOJ_SET_GAMEENDDATADIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCFLMBKJPOJ) == 0x20, "FCFLMBKJPOJ size mismatch");
static_assert(offsetof(FCFLMBKJPOJ, m_GameEndDataDic_k_u_BackingField) == 0x10, "FCFLMBKJPOJ.m_GameEndDataDic_k_u_BackingField offset mismatch");
static_assert(offsetof(FCFLMBKJPOJ, PDENFEFCAGN) == 0x18, "FCFLMBKJPOJ.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
