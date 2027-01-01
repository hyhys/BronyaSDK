#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMENDGFJIDA__CGKCILHJDAN.h"

#define FMENDGFJIDA_CTOR_OFFSET UNITYSDK_OFFSET(0x172B6D80)
#define FMENDGFJIDA_IGDIEBODAAH_OFFSET_2 UNITYSDK_OFFSET(0x172B6FA0)
#define FMENDGFJIDA_EGKNKHEANAN_OFFSET_2 UNITYSDK_OFFSET(0x172B73B0)
#define FMENDGFJIDA_DGGJOPGNJPP_OFFSET UNITYSDK_OFFSET(0x172B76E0)
#define FMENDGFJIDA_CDKMNHGGDOD_OFFSET UNITYSDK_OFFSET(0x172B7C60)
#define FMENDGFJIDA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172B8090)
#define FMENDGFJIDA_LHHDHNPLCFD_OFFSET UNITYSDK_OFFSET(0x172B74C0)
#define FMENDGFJIDA_MMEDJLJLNLK_OFFSET UNITYSDK_OFFSET(0x172B8440)
#define FMENDGFJIDA_BINOHLHMGPN_OFFSET UNITYSDK_OFFSET(0x172B8810)
#define FMENDGFJIDA_LAFLJOIHAAN_OFFSET UNITYSDK_OFFSET(0x172B89E0)
#define FMENDGFJIDA_HAINOCJGHHH_OFFSET UNITYSDK_OFFSET(0x172B70C0)
#define FMENDGFJIDA_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0x172B7B80)
#define FMENDGFJIDA_BEKGJDLAJGM_OFFSET UNITYSDK_OFFSET(0x172B71D0)

namespace offsets {
struct FMENDGFJIDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51748u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DLALHGJDNNO = 0x10u;
    static constexpr ::std::size_t kField_ODEOBFJIOMB = 0x18u;
    static constexpr ::std::size_t kField_JKCNFDEAMDJ = 0x20u;
    static constexpr ::std::size_t kField_EJHLODNDPFA = 0x28u;
    static constexpr ::std::size_t kField_PPIGLCIEIIM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172B6D80u;
    static constexpr ::std::uintptr_t kRva_IGDIEBODAAH_2 = 0x172B6FA0u;
    static constexpr int kSlot_IGDIEBODAAH_2 = 5;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN_2 = 0x172B73B0u;
    static constexpr int kSlot_EGKNKHEANAN_2 = 7;
    static constexpr ::std::uintptr_t kRva_DGGJOPGNJPP = 0x172B76E0u;
    static constexpr int kSlot_DGGJOPGNJPP = 8;
    static constexpr ::std::uintptr_t kRva_CDKMNHGGDOD = 0x172B7C60u;
    static constexpr int kSlot_CDKMNHGGDOD = 9;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172B8090u;
    static constexpr int kSlot_Dispose = 10;
    static constexpr ::std::uintptr_t kRva_LHHDHNPLCFD = 0x172B74C0u;
    static constexpr ::std::uintptr_t kRva_MMEDJLJLNLK = 0x172B8440u;
    static constexpr ::std::uintptr_t kRva_BINOHLHMGPN = 0x172B8810u;
    static constexpr ::std::uintptr_t kRva_LAFLJOIHAAN = 0x172B89E0u;
    static constexpr ::std::uintptr_t kRva_HAINOCJGHHH = 0x172B70C0u;
    static constexpr ::std::uintptr_t kRva_GPLLONMEDAC = 0x172B7B80u;
    static constexpr ::std::uintptr_t kRva_BEKGJDLAJGM = 0x172B71D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMENDGFJIDA_TypeDefinitionIndex = 51748u;
#pragma pack(push, 1)
class FMENDGFJIDA : public ::Il2CppObject {
public:
    using AGBCOGKDDON = ::FMENDGFJIDA__AGBCOGKDDON;
    using CCPNJPLDNOI = ::FMENDGFJIDA__CCPNJPLDNOI;
    using CGKCILHJDAN = ::FMENDGFJIDA__CGKCILHJDAN;
    using PKEIHKFHJLN = ::FMENDGFJIDA__PKEIHKFHJLN;
    using u_u_c_u_DisplayClass8_0_1 = ::FMENDGFJIDA__u_u_c_u_DisplayClass8_0_1;
    using u_u_c_u_DisplayClass9_0 = ::FMENDGFJIDA__u_u_c_u_DisplayClass9_0;
    ::AJEKMOBDGCD* DLALHGJDNNO; // 0x10
    ::Il2CppDictionary<::FMENDGFJIDA__CGKCILHJDAN, ::FMENDGFJIDA__PKEIHKFHJLN>* ODEOBFJIOMB; // 0x18
    ::OEIKFPLBOMH* JKCNFDEAMDJ; // 0x20
    ::Il2CppObject* EJHLODNDPFA; // 0x28
    ::System::Boolean PPIGLCIEIIM; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::AJEKMOBDGCD*, ::OEIKFPLBOMH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172B6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::AJEKMOBDGCD* a1, ::OEIKFPLBOMH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJEKMOBDGCD*, ::OEIKFPLBOMH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IGDIEBODAAH_2 = ::UnityEngine::Object* (*)(void*, ::System::Int32, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_IGDIEBODAAH_2 { static constexpr ::std::uintptr_t rva = 0x172B6FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IGDIEBODAAH"; using Fn = Fn_IGDIEBODAAH_2; };
    ::UnityEngine::Object* IGDIEBODAAH_2(::System::Int32 a1, ::System::String* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_IGDIEBODAAH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Object* (*)(void*, ::System::Int32, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_IGDIEBODAAH_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::Object* CallVirtual_IGDIEBODAAH_2(::System::Int32 a1, ::System::String* a2, ::System::Type* a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Object*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_EGKNKHEANAN_2 = ::GLJKFCBLBBM* (*)(void*, ::System::Int32, ::System::String*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN_2 { static constexpr ::std::uintptr_t rva = 0x172B73B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN_2; };
    ::GLJKFCBLBBM* EGKNKHEANAN_2(::System::Int32 a1, ::System::String* a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_EGKNKHEANAN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLJKFCBLBBM* (*)(void*, ::System::Int32, ::System::String*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_EGKNKHEANAN_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::GLJKFCBLBBM* CallVirtual_EGKNKHEANAN_2(::System::Int32 a1, ::System::String* a2, ::System::Type* a3) {
        return ::unitysdk::invoke_virtual<::GLJKFCBLBBM*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_DGGJOPGNJPP = ::System::Void (*)(void*, ::System::Int32, ::System::Type*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_DGGJOPGNJPP { static constexpr ::std::uintptr_t rva = 0x172B76E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DGGJOPGNJPP"; using Fn = Fn_DGGJOPGNJPP; };
    ::System::Void DGGJOPGNJPP(::System::Int32 a1, ::System::Type* a2, ::UnityEngine::Object* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_DGGJOPGNJPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Type*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_DGGJOPGNJPP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_DGGJOPGNJPP(::System::Int32 a1, ::System::Type* a2, ::UnityEngine::Object* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_CDKMNHGGDOD = ::System::Void (*)(void*, ::GLJKFCBLBBM*, const ::MethodInfo*);
    struct Hook_CDKMNHGGDOD { static constexpr ::std::uintptr_t rva = 0x172B7C60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CDKMNHGGDOD"; using Fn = Fn_CDKMNHGGDOD; };
    ::System::Void CDKMNHGGDOD(::GLJKFCBLBBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_CDKMNHGGDOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLJKFCBLBBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_CDKMNHGGDOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CDKMNHGGDOD(::GLJKFCBLBBM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172B8090u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LHHDHNPLCFD = ::GLJKFCBLBBM* (*)(void*, ::System::Int32, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LHHDHNPLCFD { static constexpr ::std::uintptr_t rva = 0x172B74C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHHDHNPLCFD"; using Fn = Fn_LHHDHNPLCFD; };
    ::GLJKFCBLBBM* LHHDHNPLCFD(::System::Int32 a1, ::System::String* a2, ::System::Type* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_LHHDHNPLCFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLJKFCBLBBM* (*)(void*, ::System::Int32, ::System::String*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_LHHDHNPLCFD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MMEDJLJLNLK = ::GLJKFCBLBBM* (*)(void*, ::System::Int32, ::System::Type*, ::GLJKFCBLBBM*, const ::MethodInfo*);
    struct Hook_MMEDJLJLNLK { static constexpr ::std::uintptr_t rva = 0x172B8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMEDJLJLNLK"; using Fn = Fn_MMEDJLJLNLK; };
    ::GLJKFCBLBBM* MMEDJLJLNLK(::System::Int32 a1, ::System::Type* a2, ::GLJKFCBLBBM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_MMEDJLJLNLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLJKFCBLBBM* (*)(void*, ::System::Int32, ::System::Type*, ::GLJKFCBLBBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_MMEDJLJLNLK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BINOHLHMGPN = ::System::Void (*)(void*, ::FMENDGFJIDA__AGBCOGKDDON*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BINOHLHMGPN { static constexpr ::std::uintptr_t rva = 0x172B8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BINOHLHMGPN"; using Fn = Fn_BINOHLHMGPN; };
    ::System::Void BINOHLHMGPN(::FMENDGFJIDA__AGBCOGKDDON* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_BINOHLHMGPN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMENDGFJIDA__AGBCOGKDDON*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_BINOHLHMGPN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LAFLJOIHAAN = ::System::Void (*)(void*, ::FMENDGFJIDA__AGBCOGKDDON*, const ::MethodInfo*);
    struct Hook_LAFLJOIHAAN { static constexpr ::std::uintptr_t rva = 0x172B89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAFLJOIHAAN"; using Fn = Fn_LAFLJOIHAAN; };
    ::System::Void LAFLJOIHAAN(::FMENDGFJIDA__AGBCOGKDDON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_LAFLJOIHAAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMENDGFJIDA__AGBCOGKDDON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_LAFLJOIHAAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAINOCJGHHH = ::System::Void (*)(void*, ::FMENDGFJIDA__CGKCILHJDAN, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_HAINOCJGHHH { static constexpr ::std::uintptr_t rva = 0x172B70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAINOCJGHHH"; using Fn = Fn_HAINOCJGHHH; };
    ::System::Void HAINOCJGHHH(::FMENDGFJIDA__CGKCILHJDAN a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_HAINOCJGHHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FMENDGFJIDA__CGKCILHJDAN, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_HAINOCJGHHH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPLLONMEDAC = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GPLLONMEDAC { static constexpr ::std::uintptr_t rva = 0x172B7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPLLONMEDAC"; using Fn = Fn_GPLLONMEDAC; };
    ::System::Void GPLLONMEDAC(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_GPLLONMEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_GPLLONMEDAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BEKGJDLAJGM = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_BEKGJDLAJGM { static constexpr ::std::uintptr_t rva = 0x172B71D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEKGJDLAJGM"; using Fn = Fn_BEKGJDLAJGM; };
    ::System::Void BEKGJDLAJGM(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMENDGFJIDA_BEKGJDLAJGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMENDGFJIDA_BEKGJDLAJGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMENDGFJIDA) == 0x38, "FMENDGFJIDA size mismatch");
static_assert(offsetof(FMENDGFJIDA, DLALHGJDNNO) == 0x10, "FMENDGFJIDA.DLALHGJDNNO offset mismatch");
static_assert(offsetof(FMENDGFJIDA, ODEOBFJIOMB) == 0x18, "FMENDGFJIDA.ODEOBFJIOMB offset mismatch");
static_assert(offsetof(FMENDGFJIDA, JKCNFDEAMDJ) == 0x20, "FMENDGFJIDA.JKCNFDEAMDJ offset mismatch");
static_assert(offsetof(FMENDGFJIDA, EJHLODNDPFA) == 0x28, "FMENDGFJIDA.EJHLODNDPFA offset mismatch");
static_assert(offsetof(FMENDGFJIDA, PPIGLCIEIIM) == 0x30, "FMENDGFJIDA.PPIGLCIEIIM offset mismatch");
UNITYSDK_DIAG_POP
