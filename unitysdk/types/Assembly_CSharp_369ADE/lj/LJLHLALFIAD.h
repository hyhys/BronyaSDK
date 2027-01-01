#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LJLHLALFIAD_AKMLIHJMBEM_OFFSET UNITYSDK_OFFSET(0xC71E970)
#define LJLHLALFIAD_PLIFGMOIIJG_OFFSET UNITYSDK_OFFSET(0xC71EAD0)
#define LJLHLALFIAD_PLOKIKFCPEJ_OFFSET UNITYSDK_OFFSET(0xC71EC10)
#define LJLHLALFIAD_PIKBPFPDKND_OFFSET UNITYSDK_OFFSET(0xC71ED50)
#define LJLHLALFIAD_KCKNGFDLCKM_OFFSET UNITYSDK_OFFSET(0xC71EE90)
#define LJLHLALFIAD_KCKNGFDLCKM_OFFSET_2 UNITYSDK_OFFSET(0xC71F030)
#define LJLHLALFIAD_FPFFBEICBHN_OFFSET UNITYSDK_OFFSET(0xC71F1D0)
#define LJLHLALFIAD_MLBHBAPAMEH_OFFSET UNITYSDK_OFFSET(0xC71F340)
#define LJLHLALFIAD_OFDHKBGOALI_OFFSET UNITYSDK_OFFSET(0xC71F6A0)
#define LJLHLALFIAD_LACHJHOABKD_OFFSET UNITYSDK_OFFSET(0xC71F9E0)
#define LJLHLALFIAD_IPLEJNKBMMM_OFFSET UNITYSDK_OFFSET(0xC71FD20)
#define LJLHLALFIAD_KJGMKHBMFNN_OFFSET UNITYSDK_OFFSET(0xC720060)
#define LJLHLALFIAD_OCKJOILFALC_OFFSET UNITYSDK_OFFSET(0xC7203A0)

namespace offsets {
struct LJLHLALFIAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85546u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AKMLIHJMBEM = 0xC71E970u;
    static constexpr ::std::uintptr_t kRva_PLIFGMOIIJG = 0xC71EAD0u;
    static constexpr ::std::uintptr_t kRva_PLOKIKFCPEJ = 0xC71EC10u;
    static constexpr ::std::uintptr_t kRva_PIKBPFPDKND = 0xC71ED50u;
    static constexpr ::std::uintptr_t kRva_KCKNGFDLCKM = 0xC71EE90u;
    static constexpr ::std::uintptr_t kRva_KCKNGFDLCKM_2 = 0xC71F030u;
    static constexpr ::std::uintptr_t kRva_FPFFBEICBHN = 0xC71F1D0u;
    static constexpr ::std::uintptr_t kRva_MLBHBAPAMEH = 0xC71F340u;
    static constexpr ::std::uintptr_t kRva_OFDHKBGOALI = 0xC71F6A0u;
    static constexpr ::std::uintptr_t kRva_LACHJHOABKD = 0xC71F9E0u;
    static constexpr ::std::uintptr_t kRva_IPLEJNKBMMM = 0xC71FD20u;
    static constexpr ::std::uintptr_t kRva_KJGMKHBMFNN = 0xC720060u;
    static constexpr ::std::uintptr_t kRva_OCKJOILFALC = 0xC7203A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJLHLALFIAD_TypeDefinitionIndex = 85546u;
#pragma pack(push, 1)
class LJLHLALFIAD : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::LJLHLALFIAD__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass1_0 = ::LJLHLALFIAD__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass2_0 = ::LJLHLALFIAD__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::LJLHLALFIAD__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::LJLHLALFIAD__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::LJLHLALFIAD__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::LJLHLALFIAD__u_u_c_u_DisplayClass6_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AKMLIHJMBEM = ::IFEABBJBIGK* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AKMLIHJMBEM { static constexpr ::std::uintptr_t rva = 0xC71E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKMLIHJMBEM"; using Fn = Fn_AKMLIHJMBEM; };
    static ::IFEABBJBIGK* AKMLIHJMBEM(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_AKMLIHJMBEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_AKMLIHJMBEM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PLIFGMOIIJG = ::IFEABBJBIGK* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLIFGMOIIJG { static constexpr ::std::uintptr_t rva = 0xC71EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLIFGMOIIJG"; using Fn = Fn_PLIFGMOIIJG; };
    static ::IFEABBJBIGK* PLIFGMOIIJG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_PLIFGMOIIJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_PLIFGMOIIJG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PLOKIKFCPEJ = ::IFEABBJBIGK* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PLOKIKFCPEJ { static constexpr ::std::uintptr_t rva = 0xC71EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLOKIKFCPEJ"; using Fn = Fn_PLOKIKFCPEJ; };
    static ::IFEABBJBIGK* PLOKIKFCPEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_PLOKIKFCPEJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_PLOKIKFCPEJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PIKBPFPDKND = ::IFEABBJBIGK* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PIKBPFPDKND { static constexpr ::std::uintptr_t rva = 0xC71ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIKBPFPDKND"; using Fn = Fn_PIKBPFPDKND; };
    static ::IFEABBJBIGK* PIKBPFPDKND(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_PIKBPFPDKND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_PIKBPFPDKND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KCKNGFDLCKM = ::IFEABBJBIGK* (*)(::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_KCKNGFDLCKM { static constexpr ::std::uintptr_t rva = 0xC71EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKNGFDLCKM"; using Fn = Fn_KCKNGFDLCKM; };
    static ::IFEABBJBIGK* KCKNGFDLCKM(::Il2CppObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_KCKNGFDLCKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_KCKNGFDLCKM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KCKNGFDLCKM_2 = ::IFEABBJBIGK* (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_KCKNGFDLCKM_2 { static constexpr ::std::uintptr_t rva = 0xC71F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCKNGFDLCKM"; using Fn = Fn_KCKNGFDLCKM_2; };
    static ::IFEABBJBIGK* KCKNGFDLCKM_2(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_KCKNGFDLCKM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::RPG::Client::FateRin::View::Card::FateRinCardPosControlView*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_KCKNGFDLCKM_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FPFFBEICBHN = ::IFEABBJBIGK* (*)(::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::System::Single, const ::MethodInfo*);
    struct Hook_FPFFBEICBHN { static constexpr ::std::uintptr_t rva = 0xC71F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPFFBEICBHN"; using Fn = Fn_FPFFBEICBHN; };
    static ::IFEABBJBIGK* FPFFBEICBHN(::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_FPFFBEICBHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IFEABBJBIGK* (*)(::RPG::Client::FateRin::View::Battle::FateRinBattleHudHandCardLayout*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_FPFFBEICBHN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MLBHBAPAMEH = ::System::Void (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MLBHBAPAMEH { static constexpr ::std::uintptr_t rva = 0xC71F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLBHBAPAMEH"; using Fn = Fn_MLBHBAPAMEH; };
    static ::System::Void MLBHBAPAMEH(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_MLBHBAPAMEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_MLBHBAPAMEH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OFDHKBGOALI = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OFDHKBGOALI { static constexpr ::std::uintptr_t rva = 0xC71F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFDHKBGOALI"; using Fn = Fn_OFDHKBGOALI; };
    static ::System::Void OFDHKBGOALI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_OFDHKBGOALI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_OFDHKBGOALI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LACHJHOABKD = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LACHJHOABKD { static constexpr ::std::uintptr_t rva = 0xC71F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LACHJHOABKD"; using Fn = Fn_LACHJHOABKD; };
    static ::System::Void LACHJHOABKD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_LACHJHOABKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_LACHJHOABKD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IPLEJNKBMMM = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IPLEJNKBMMM { static constexpr ::std::uintptr_t rva = 0xC71FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPLEJNKBMMM"; using Fn = Fn_IPLEJNKBMMM; };
    static ::System::Void IPLEJNKBMMM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_IPLEJNKBMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_IPLEJNKBMMM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KJGMKHBMFNN = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KJGMKHBMFNN { static constexpr ::std::uintptr_t rva = 0xC720060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJGMKHBMFNN"; using Fn = Fn_KJGMKHBMFNN; };
    static ::System::Void KJGMKHBMFNN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_KJGMKHBMFNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_KJGMKHBMFNN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OCKJOILFALC = ::System::Void (*)(::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_OCKJOILFALC { static constexpr ::std::uintptr_t rva = 0xC7203A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCKJOILFALC"; using Fn = Fn_OCKJOILFALC; };
    static ::System::Void OCKJOILFALC(::Il2CppObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_OCKJOILFALC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_OCKJOILFALC_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJLHLALFIAD) == 0x10, "LJLHLALFIAD size mismatch");
UNITYSDK_DIAG_POP
