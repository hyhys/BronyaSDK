#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/om/OMNEDLJOPNM.h"

#define OOCLABBPIGD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A95F0)
#define OOCLABBPIGD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7AA520)
#define OOCLABBPIGD_PHANFIFHKCN_OFFSET UNITYSDK_OFFSET(0x1E7A9660)
#define OOCLABBPIGD_ALOODOIDANH_OFFSET UNITYSDK_OFFSET(0x1E7A9DF0)
#define OOCLABBPIGD_GKKMIAGJJDG_OFFSET UNITYSDK_OFFSET(0x1E7A9EE0)
#define OOCLABBPIGD_FBEEACBNALL_OFFSET UNITYSDK_OFFSET(0x1E7AA180)
#define OOCLABBPIGD_NDJEJBCEGNI_OFFSET UNITYSDK_OFFSET(0x1E7AA3A0)
#define OOCLABBPIGD_GBMJLLGNCHM_OFFSET UNITYSDK_OFFSET(0x1E7AA420)
#define OOCLABBPIGD_CABDHIDNJOA_OFFSET UNITYSDK_OFFSET(0x1E7AA0A0)
#define OOCLABBPIGD_PBJLLKIPLIB_OFFSET UNITYSDK_OFFSET(0x1E7A9C50)
#define OOCLABBPIGD_COMCPJNNMEA_OFFSET UNITYSDK_OFFSET(0x1E7AA4B0)
#define OOCLABBPIGD_NDPFJMBAGJO_OFFSET UNITYSDK_OFFSET(0x1E7A9FF0)
#define OOCLABBPIGD_OGAALHNOPON_OFFSET UNITYSDK_OFFSET(0x1E7AA2F0)

namespace offsets {
struct OOCLABBPIGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38828u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FHOPKHBANGA = 0x20u;
    static constexpr ::std::size_t kField_IFMMJDPGEKL = 0x2Cu;
    static constexpr ::std::uint32_t kStatic_ACDAPIGIJNL = 0x15180u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7A95F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E7AA520u;
    static constexpr ::std::uintptr_t kRva_PHANFIFHKCN = 0x1E7A9660u;
    static constexpr int kSlot_PHANFIFHKCN = 4;
    static constexpr ::std::uintptr_t kRva_ALOODOIDANH = 0x1E7A9DF0u;
    static constexpr int kSlot_ALOODOIDANH = 5;
    static constexpr ::std::uintptr_t kRva_GKKMIAGJJDG = 0x1E7A9EE0u;
    static constexpr int kSlot_GKKMIAGJJDG = 6;
    static constexpr ::std::uintptr_t kRva_FBEEACBNALL = 0x1E7AA180u;
    static constexpr int kSlot_FBEEACBNALL = 7;
    static constexpr ::std::uintptr_t kRva_NDJEJBCEGNI = 0x1E7AA3A0u;
    static constexpr int kSlot_NDJEJBCEGNI = 8;
    static constexpr ::std::uintptr_t kRva_GBMJLLGNCHM = 0x1E7AA420u;
    static constexpr int kSlot_GBMJLLGNCHM = 10;
    static constexpr ::std::uintptr_t kRva_CABDHIDNJOA = 0x1E7AA0A0u;
    static constexpr ::std::uintptr_t kRva_PBJLLKIPLIB = 0x1E7A9C50u;
    static constexpr ::std::uintptr_t kRva_COMCPJNNMEA = 0x1E7AA4B0u;
    static constexpr ::std::uintptr_t kRva_NDPFJMBAGJO = 0x1E7A9FF0u;
    static constexpr ::std::uintptr_t kRva_OGAALHNOPON = 0x1E7AA2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOCLABBPIGD_TypeDefinitionIndex = 38828u;
#pragma pack(push, 1)
class OOCLABBPIGD : public ::OMNEDLJOPNM {
public:
    ::std::uint8_t FHOPKHBANGA[0xC]; // 0x20 (opaque: System.ValueTuple<System.Int32, System.Int32, System.Int32>)
    ::std::uint8_t IFMMJDPGEKL[0xC]; // 0x2C (opaque: System.ValueTuple<System.Int32, System.Int32, System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_ACDAPIGIJNL() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(OOCLABBPIGD_TypeDefinitionIndex, 0x15180u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7A95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E7AA520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PHANFIFHKCN = ::RPG::GameCore::CakeRaceTargetLockStatus (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHANFIFHKCN { static constexpr ::std::uintptr_t rva = 0x1E7A9660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PHANFIFHKCN"; using Fn = Fn_PHANFIFHKCN; };
    ::RPG::GameCore::CakeRaceTargetLockStatus PHANFIFHKCN(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_PHANFIFHKCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceTargetLockStatus (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_PHANFIFHKCN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::GameCore::CakeRaceTargetLockStatus CallVirtual_PHANFIFHKCN(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::UInt32 a3) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::CakeRaceTargetLockStatus>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_ALOODOIDANH = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ALOODOIDANH { static constexpr ::std::uintptr_t rva = 0x1E7A9DF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ALOODOIDANH"; using Fn = Fn_ALOODOIDANH; };
    ::System::Void ALOODOIDANH(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_ALOODOIDANH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_ALOODOIDANH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_ALOODOIDANH(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_GKKMIAGJJDG = ::PFMAAAJFLOA* (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_GKKMIAGJJDG { static constexpr ::std::uintptr_t rva = 0x1E7A9EE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GKKMIAGJJDG"; using Fn = Fn_GKKMIAGJJDG; };
    ::PFMAAAJFLOA* GKKMIAGJJDG(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_GKKMIAGJJDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFMAAAJFLOA* (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_GKKMIAGJJDG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::PFMAAAJFLOA* CallVirtual_GKKMIAGJJDG(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2) {
        return ::unitysdk::invoke_virtual<::PFMAAAJFLOA*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_FBEEACBNALL = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*);
    struct Hook_FBEEACBNALL { static constexpr ::std::uintptr_t rva = 0x1E7AA180u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FBEEACBNALL"; using Fn = Fn_FBEEACBNALL; };
    ::System::Void FBEEACBNALL(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::RPG::GameCore::CakeRaceTargetLockStatus a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_FBEEACBNALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::RPG::GameCore::CakeRaceTargetLockStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_FBEEACBNALL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_FBEEACBNALL(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::RPG::GameCore::CakeRaceTargetLockStatus a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_NDJEJBCEGNI = ::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NDJEJBCEGNI { static constexpr ::std::uintptr_t rva = 0x1E7AA3A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "NDJEJBCEGNI"; using Fn = Fn_NDJEJBCEGNI; };
    ::System::Boolean NDJEJBCEGNI(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_NDJEJBCEGNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_NDJEJBCEGNI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NDJEJBCEGNI(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4);
    }
    using Fn_GBMJLLGNCHM = ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_GBMJLLGNCHM { static constexpr ::std::uintptr_t rva = 0x1E7AA420u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GBMJLLGNCHM"; using Fn = Fn_GBMJLLGNCHM; };
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* GBMJLLGNCHM(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_GBMJLLGNCHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_GBMJLLGNCHM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>* CallVirtual_GBMJLLGNCHM(::PBGNKMMDBGD* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::RPG::GameCore::CakeRaceTargetLockStatus, ::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CABDHIDNJOA = ::NKGAIPKINJE* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CABDHIDNJOA { static constexpr ::std::uintptr_t rva = 0x1E7AA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CABDHIDNJOA"; using Fn = Fn_CABDHIDNJOA; };
    ::NKGAIPKINJE* CABDHIDNJOA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_CABDHIDNJOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKGAIPKINJE* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_CABDHIDNJOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBJLLKIPLIB = ::System::Boolean (*)(void*, ::PBGNKMMDBGD*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_PBJLLKIPLIB { static constexpr ::std::uintptr_t rva = 0x1E7A9C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBJLLKIPLIB"; using Fn = Fn_PBJLLKIPLIB; };
    ::System::Boolean PBJLLKIPLIB(::PBGNKMMDBGD* a1, ::IFBFJDCECML* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_PBJLLKIPLIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PBGNKMMDBGD*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_PBJLLKIPLIB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COMCPJNNMEA = ::System::Boolean (*)(void*, ::ENDBKLKOBFP*, const ::MethodInfo*);
    struct Hook_COMCPJNNMEA { static constexpr ::std::uintptr_t rva = 0x1E7AA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COMCPJNNMEA"; using Fn = Fn_COMCPJNNMEA; };
    ::System::Boolean COMCPJNNMEA(::ENDBKLKOBFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_COMCPJNNMEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ENDBKLKOBFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_COMCPJNNMEA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDPFJMBAGJO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NDPFJMBAGJO { static constexpr ::std::uintptr_t rva = 0x1E7A9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDPFJMBAGJO"; using Fn = Fn_NDPFJMBAGJO; };
    ::System::Boolean NDPFJMBAGJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_NDPFJMBAGJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_NDPFJMBAGJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGAALHNOPON = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OGAALHNOPON { static constexpr ::std::uintptr_t rva = 0x1E7AA2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGAALHNOPON"; using Fn = Fn_OGAALHNOPON; };
    ::System::Boolean OGAALHNOPON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOCLABBPIGD_OGAALHNOPON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOCLABBPIGD_OGAALHNOPON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOCLABBPIGD) == 0x38, "OOCLABBPIGD size mismatch");
static_assert(offsetof(OOCLABBPIGD, FHOPKHBANGA) == 0x20, "OOCLABBPIGD.FHOPKHBANGA offset mismatch");
static_assert(offsetof(OOCLABBPIGD, IFMMJDPGEKL) == 0x2C, "OOCLABBPIGD.IFMMJDPGEKL offset mismatch");
UNITYSDK_DIAG_POP
