#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DEEJKBIMHAA_CTOR_OFFSET UNITYSDK_OFFSET(0xFB956B0)
#define DEEJKBIMHAA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFB95710)
#define DEEJKBIMHAA_MDFJMMIBNEJ_OFFSET UNITYSDK_OFFSET(0xFB95760)
#define DEEJKBIMHAA_BHIFOEKCEDM_OFFSET UNITYSDK_OFFSET(0xFB959E0)
#define DEEJKBIMHAA_AAMJALGCCJK_OFFSET UNITYSDK_OFFSET(0xFB95A60)
#define DEEJKBIMHAA_EMHIPLMKHOL_OFFSET UNITYSDK_OFFSET(0xFB95BA0)
#define DEEJKBIMHAA_JILMGOOCIGN_OFFSET UNITYSDK_OFFSET(0xFB95CF0)
#define DEEJKBIMHAA_GET_SEED_OFFSET UNITYSDK_OFFSET(0xFB95E20)
#define DEEJKBIMHAA_SET_SEED_OFFSET UNITYSDK_OFFSET(0xFB95E30)
#define DEEJKBIMHAA_CELJGLNDOHA_OFFSET UNITYSDK_OFFSET(0xFB95E40)
#define DEEJKBIMHAA_GEGPHPGIAMI_OFFSET UNITYSDK_OFFSET(0xFB95960)

namespace offsets {
struct DEEJKBIMHAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58524u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLEEIPHBJKB = 0x10u;
    static constexpr ::std::size_t kField_m_Seed_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_BKBMBPLKJEI = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB956B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFB95710u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MDFJMMIBNEJ = 0xFB95760u;
    static constexpr ::std::uintptr_t kRva_BHIFOEKCEDM = 0xFB959E0u;
    static constexpr ::std::uintptr_t kRva_AAMJALGCCJK = 0xFB95A60u;
    static constexpr ::std::uintptr_t kRva_EMHIPLMKHOL = 0xFB95BA0u;
    static constexpr ::std::uintptr_t kRva_JILMGOOCIGN = 0xFB95CF0u;
    static constexpr ::std::uintptr_t kRva_get_Seed = 0xFB95E20u;
    static constexpr ::std::uintptr_t kRva_set_Seed = 0xFB95E30u;
    static constexpr ::std::uintptr_t kRva_CELJGLNDOHA = 0xFB95E40u;
    static constexpr ::std::uintptr_t kRva_GEGPHPGIAMI = 0xFB95960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEEJKBIMHAA_TypeDefinitionIndex = 58524u;
#pragma pack(push, 1)
class DEEJKBIMHAA : public ::Il2CppObject {
public:
    ::System::Random* OLEEIPHBJKB; // 0x10
    ::System::Int32 m_Seed_k_u_BackingField; // 0x18
    ::System::Int32 BKBMBPLKJEI; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB956B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEJKBIMHAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEJKBIMHAA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFB95710u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEJKBIMHAA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEJKBIMHAA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MDFJMMIBNEJ = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MDFJMMIBNEJ { static constexpr ::std::uintptr_t rva = 0xFB95760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDFJMMIBNEJ"; using Fn = Fn_MDFJMMIBNEJ; };
    ::RPG::GameCore::FixPoint MDFJMMIBNEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEJKBIMHAA_MDFJMMIBNEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEJKBIMHAA_MDFJMMIBNEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHIFOEKCEDM = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BHIFOEKCEDM { static constexpr ::std::uintptr_t rva = 0xFB959E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHIFOEKCEDM"; using Fn = Fn_BHIFOEKCEDM; };
    ::RPG::GameCore::FixPoint BHIFOEKCEDM(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEJKBIMHAA_BHIFOEKCEDM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEJKBIMHAA_BHIFOEKCEDM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AAMJALGCCJK = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AAMJALGCCJK { static constexpr ::std::uintptr_t rva = 0xFB95A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAMJALGCCJK"; using Fn = Fn_AAMJALGCCJK; };
    ::System::Int32 AAMJALGCCJK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEJKBIMHAA_AAMJALGCCJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEJKBIMHAA_AAMJALGCCJK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMHIPLMKHOL = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EMHIPLMKHOL { static constexpr ::std::uintptr_t rva = 0xFB95BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMHIPLMKHOL"; using Fn = Fn_EMHIPLMKHOL; };
    ::System::Int32 EMHIPLMKHOL(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEJKBIMHAA_EMHIPLMKHOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEJKBIMHAA_EMHIPLMKHOL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JILMGOOCIGN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JILMGOOCIGN { static constexpr ::std::uintptr_t rva = 0xFB95CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JILMGOOCIGN"; using Fn = Fn_JILMGOOCIGN; };
    ::System::Int32 JILMGOOCIGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEJKBIMHAA_JILMGOOCIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEJKBIMHAA_JILMGOOCIGN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Seed = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Seed { static constexpr ::std::uintptr_t rva = 0xFB95E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Seed"; using Fn = Fn_get_Seed; };
    ::System::Int32 get_Seed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEJKBIMHAA_GET_SEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEJKBIMHAA_GET_SEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Seed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Seed { static constexpr ::std::uintptr_t rva = 0xFB95E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Seed"; using Fn = Fn_set_Seed; };
    ::System::Void set_Seed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEJKBIMHAA_SET_SEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEJKBIMHAA_SET_SEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CELJGLNDOHA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CELJGLNDOHA { static constexpr ::std::uintptr_t rva = 0xFB95E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CELJGLNDOHA"; using Fn = Fn_CELJGLNDOHA; };
    ::System::Int32 CELJGLNDOHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEJKBIMHAA_CELJGLNDOHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEJKBIMHAA_CELJGLNDOHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GEGPHPGIAMI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GEGPHPGIAMI { static constexpr ::std::uintptr_t rva = 0xFB95960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEGPHPGIAMI"; using Fn = Fn_GEGPHPGIAMI; };
    ::System::Void GEGPHPGIAMI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEEJKBIMHAA_GEGPHPGIAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEEJKBIMHAA_GEGPHPGIAMI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEEJKBIMHAA) == 0x20, "DEEJKBIMHAA size mismatch");
static_assert(offsetof(DEEJKBIMHAA, OLEEIPHBJKB) == 0x10, "DEEJKBIMHAA.OLEEIPHBJKB offset mismatch");
static_assert(offsetof(DEEJKBIMHAA, m_Seed_k_u_BackingField) == 0x18, "DEEJKBIMHAA.m_Seed_k_u_BackingField offset mismatch");
static_assert(offsetof(DEEJKBIMHAA, BKBMBPLKJEI) == 0x1C, "DEEJKBIMHAA.BKBMBPLKJEI offset mismatch");
UNITYSDK_DIAG_POP
