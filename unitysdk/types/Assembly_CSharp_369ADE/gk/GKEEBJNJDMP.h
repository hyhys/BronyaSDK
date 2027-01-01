#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsCityType.h"

#define GKEEBJNJDMP_CTOR_OFFSET UNITYSDK_OFFSET(0x175312A0)
#define GKEEBJNJDMP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17531300)
#define GKEEBJNJDMP_BOABACAIPNG_OFFSET UNITYSDK_OFFSET(0x175313B0)
#define GKEEBJNJDMP_JNLPGKIILBN_OFFSET UNITYSDK_OFFSET(0x17531860)
#define GKEEBJNJDMP_NNLLPGPGILJ_OFFSET UNITYSDK_OFFSET(0x175319D0)
#define GKEEBJNJDMP_CEFKMLOIBPK_OFFSET UNITYSDK_OFFSET(0x17531A90)
#define GKEEBJNJDMP_GET_CURRENTCITYTYPE_OFFSET UNITYSDK_OFFSET(0x17531FB0)
#define GKEEBJNJDMP_SET_CURRENTCITYTYPE_OFFSET UNITYSDK_OFFSET(0x17531FC0)
#define GKEEBJNJDMP_AGEPBCBPEBM_OFFSET UNITYSDK_OFFSET(0x17531FD0)
#define GKEEBJNJDMP_OPKJHFDIAOD_OFFSET UNITYSDK_OFFSET(0x17532020)
#define GKEEBJNJDMP_LCKLPIBDHHO_OFFSET UNITYSDK_OFFSET(0x17532280)
#define GKEEBJNJDMP_OGLFCHJPIHJ_OFFSET UNITYSDK_OFFSET(0x175320A0)
#define GKEEBJNJDMP_GBJLOLKMNGD_OFFSET UNITYSDK_OFFSET(0x17532300)
#define GKEEBJNJDMP_OKBOCCICKEL_OFFSET UNITYSDK_OFFSET(0x17532430)

namespace offsets {
struct GKEEBJNJDMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85008u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EBNHHEODPHP = 0x10u;
    static constexpr ::std::size_t kField_MMOOGOKHNNO = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentCityType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175312A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17531300u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BOABACAIPNG = 0x175313B0u;
    static constexpr ::std::uintptr_t kRva_JNLPGKIILBN = 0x17531860u;
    static constexpr ::std::uintptr_t kRva_NNLLPGPGILJ = 0x175319D0u;
    static constexpr ::std::uintptr_t kRva_CEFKMLOIBPK = 0x17531A90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCityType = 0x17531FB0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentCityType = 0x17531FC0u;
    static constexpr ::std::uintptr_t kRva_AGEPBCBPEBM = 0x17531FD0u;
    static constexpr ::std::uintptr_t kRva_OPKJHFDIAOD = 0x17532020u;
    static constexpr ::std::uintptr_t kRva_LCKLPIBDHHO = 0x17532280u;
    static constexpr ::std::uintptr_t kRva_OGLFCHJPIHJ = 0x175320A0u;
    static constexpr ::std::uintptr_t kRva_GBJLOLKMNGD = 0x17532300u;
    static constexpr ::std::uintptr_t kRva_OKBOCCICKEL = 0x17532430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKEEBJNJDMP_TypeDefinitionIndex = 85008u;
#pragma pack(push, 1)
class GKEEBJNJDMP : public ::Il2CppObject {
public:
    ::GIFMNJNCIEF* EBNHHEODPHP; // 0x10
    ::Il2CppList<::System::UInt32>* MMOOGOKHNNO; // 0x18
    ::RPG::GameCore::LimaoNewsCityType m_CurrentCityType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GIFMNJNCIEF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175312A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GIFMNJNCIEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIFMNJNCIEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17531300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BOABACAIPNG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BOABACAIPNG { static constexpr ::std::uintptr_t rva = 0x175313B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOABACAIPNG"; using Fn = Fn_BOABACAIPNG; };
    ::System::Void BOABACAIPNG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_BOABACAIPNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_BOABACAIPNG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNLPGKIILBN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JNLPGKIILBN { static constexpr ::std::uintptr_t rva = 0x17531860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNLPGKIILBN"; using Fn = Fn_JNLPGKIILBN; };
    ::System::Void JNLPGKIILBN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_JNLPGKIILBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_JNLPGKIILBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNLLPGPGILJ = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NNLLPGPGILJ { static constexpr ::std::uintptr_t rva = 0x175319D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNLLPGPGILJ"; using Fn = Fn_NNLLPGPGILJ; };
    ::System::Boolean NNLLPGPGILJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_NNLLPGPGILJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_NNLLPGPGILJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEFKMLOIBPK = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CEFKMLOIBPK { static constexpr ::std::uintptr_t rva = 0x17531A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEFKMLOIBPK"; using Fn = Fn_CEFKMLOIBPK; };
    ::Il2CppList<::System::UInt32>* CEFKMLOIBPK(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_CEFKMLOIBPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_CEFKMLOIBPK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentCityType = ::RPG::GameCore::LimaoNewsCityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCityType { static constexpr ::std::uintptr_t rva = 0x17531FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCityType"; using Fn = Fn_get_CurrentCityType; };
    ::RPG::GameCore::LimaoNewsCityType get_CurrentCityType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_GET_CURRENTCITYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LimaoNewsCityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_GET_CURRENTCITYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentCityType = ::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsCityType, const ::MethodInfo*);
    struct Hook_set_CurrentCityType { static constexpr ::std::uintptr_t rva = 0x17531FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCityType"; using Fn = Fn_set_CurrentCityType; };
    ::System::Void set_CurrentCityType(::RPG::GameCore::LimaoNewsCityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_SET_CURRENTCITYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsCityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_SET_CURRENTCITYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGEPBCBPEBM = ::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsCityType, const ::MethodInfo*);
    struct Hook_AGEPBCBPEBM { static constexpr ::std::uintptr_t rva = 0x17531FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGEPBCBPEBM"; using Fn = Fn_AGEPBCBPEBM; };
    ::System::Void AGEPBCBPEBM(::RPG::GameCore::LimaoNewsCityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_AGEPBCBPEBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LimaoNewsCityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_AGEPBCBPEBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPKJHFDIAOD = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_OPKJHFDIAOD { static constexpr ::std::uintptr_t rva = 0x17532020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPKJHFDIAOD"; using Fn = Fn_OPKJHFDIAOD; };
    ::Il2CppArray<::System::UInt32>* OPKJHFDIAOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_OPKJHFDIAOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_OPKJHFDIAOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LCKLPIBDHHO = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_LCKLPIBDHHO { static constexpr ::std::uintptr_t rva = 0x17532280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKLPIBDHHO"; using Fn = Fn_LCKLPIBDHHO; };
    ::Il2CppArray<::System::UInt32>* LCKLPIBDHHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_LCKLPIBDHHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_LCKLPIBDHHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OGLFCHJPIHJ = ::NBLLMAPNLOK* (*)(void*, const ::MethodInfo*);
    struct Hook_OGLFCHJPIHJ { static constexpr ::std::uintptr_t rva = 0x175320A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGLFCHJPIHJ"; using Fn = Fn_OGLFCHJPIHJ; };
    ::NBLLMAPNLOK* OGLFCHJPIHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_OGLFCHJPIHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBLLMAPNLOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_OGLFCHJPIHJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBJLOLKMNGD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GBJLOLKMNGD { static constexpr ::std::uintptr_t rva = 0x17532300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBJLOLKMNGD"; using Fn = Fn_GBJLOLKMNGD; };
    ::System::Boolean GBJLOLKMNGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_GBJLOLKMNGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_GBJLOLKMNGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKBOCCICKEL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OKBOCCICKEL { static constexpr ::std::uintptr_t rva = 0x17532430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKBOCCICKEL"; using Fn = Fn_OKBOCCICKEL; };
    ::System::Void OKBOCCICKEL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKEEBJNJDMP_OKBOCCICKEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKEEBJNJDMP_OKBOCCICKEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKEEBJNJDMP) == 0x28, "GKEEBJNJDMP size mismatch");
static_assert(offsetof(GKEEBJNJDMP, EBNHHEODPHP) == 0x10, "GKEEBJNJDMP.EBNHHEODPHP offset mismatch");
static_assert(offsetof(GKEEBJNJDMP, MMOOGOKHNNO) == 0x18, "GKEEBJNJDMP.MMOOGOKHNNO offset mismatch");
static_assert(offsetof(GKEEBJNJDMP, m_CurrentCityType_k_u_BackingField) == 0x20, "GKEEBJNJDMP.m_CurrentCityType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
