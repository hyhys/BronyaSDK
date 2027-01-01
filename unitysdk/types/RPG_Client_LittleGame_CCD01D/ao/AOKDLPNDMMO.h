#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/em/EMGBGGMLFED.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/kh/KHLDHMFKOCP.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define AOKDLPNDMMO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E865260)
#define AOKDLPNDMMO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E8677E0)
#define AOKDLPNDMMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E8653D0)
#define AOKDLPNDMMO_DALKINCKLJJ_OFFSET UNITYSDK_OFFSET(0x1E865450)
#define AOKDLPNDMMO_HBCPAEFKFKL_OFFSET UNITYSDK_OFFSET(0x1E865840)
#define AOKDLPNDMMO_GODIGKFPPDN_OFFSET UNITYSDK_OFFSET(0x1E865890)
#define AOKDLPNDMMO_BMNGDNNOMGK_OFFSET UNITYSDK_OFFSET(0x1E865BD0)
#define AOKDLPNDMMO_EIPCLLEDCCC_OFFSET UNITYSDK_OFFSET(0x1E865E60)
#define AOKDLPNDMMO_JENAHNOOGLC_OFFSET UNITYSDK_OFFSET(0x1E866370)
#define AOKDLPNDMMO_NHMHJEEKCEL_OFFSET UNITYSDK_OFFSET(0x1E867730)

namespace offsets {
struct AOKDLPNDMMO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44716u;
    static constexpr ::std::size_t kSize = 0x238u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ELBNJLHBEJD = 0x200u;
    static constexpr ::std::size_t kField_NFCHLOABNAB = 0x208u;
    static constexpr ::std::size_t kField_BHHAMGJHDON = 0x210u;
    static constexpr ::std::size_t kField_EOLMJBEMDBH = 0x218u;
    static constexpr ::std::size_t kField_JCHFCNFHCMM = 0x21Cu;
    static constexpr ::std::uint32_t kStatic_LGKNPDHPDED = 0x132B0u;
    static constexpr ::std::uint32_t kStatic_PCFIPGBCAKB = 0x132B4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E865260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E8677E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E8653D0u;
    static constexpr int kSlot_Dispose = 14;
    static constexpr ::std::uintptr_t kRva_DALKINCKLJJ = 0x1E865450u;
    static constexpr ::std::uintptr_t kRva_HBCPAEFKFKL = 0x1E865840u;
    static constexpr int kSlot_HBCPAEFKFKL = 19;
    static constexpr ::std::uintptr_t kRva_GODIGKFPPDN = 0x1E865890u;
    static constexpr ::std::uintptr_t kRva_BMNGDNNOMGK = 0x1E865BD0u;
    static constexpr ::std::uintptr_t kRva_EIPCLLEDCCC = 0x1E865E60u;
    static constexpr ::std::uintptr_t kRva_JENAHNOOGLC = 0x1E866370u;
    static constexpr ::std::uintptr_t kRva_NHMHJEEKCEL = 0x1E867730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOKDLPNDMMO_TypeDefinitionIndex = 44716u;
#pragma pack(push, 1)
class AOKDLPNDMMO : public ::KHLDHMFKOCP {
public:
    using u_u_c = ::AOKDLPNDMMO__u_u_c;
    using m_GetLaunchResult_d_u_8 = ::AOKDLPNDMMO__m_GetLaunchResult_d_u_8;
    ::Il2CppList<::Il2CppObject*>* ELBNJLHBEJD; // 0x200
    ::Il2CppList<::EMGBGGMLFED>* NFCHLOABNAB; // 0x208
    ::KHLDHMFKOCP* BHHAMGJHDON; // 0x210
    ::System::Int32 EOLMJBEMDBH; // 0x218
    ::EMGBGGMLFED JCHFCNFHCMM; // 0x21C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_LGKNPDHPDED() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AOKDLPNDMMO_TypeDefinitionIndex, 0x132B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PCFIPGBCAKB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AOKDLPNDMMO_TypeDefinitionIndex, 0x132B4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::KHLDHMFKOCP*, ::FJPMJPEKLJL, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E865260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KHLDHMFKOCP* a1, ::FJPMJPEKLJL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHLDHMFKOCP*, ::FJPMJPEKLJL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E8677E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E8653D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_DALKINCKLJJ = ::System::Void (*)(void*, ::GFHCKBHCNDF*, ::IFFJIHFGOBO*, const ::MethodInfo*);
    struct Hook_DALKINCKLJJ { static constexpr ::std::uintptr_t rva = 0x1E865450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DALKINCKLJJ"; using Fn = Fn_DALKINCKLJJ; };
    ::System::Void DALKINCKLJJ(::GFHCKBHCNDF* a1, ::IFFJIHFGOBO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_DALKINCKLJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFHCKBHCNDF*, ::IFFJIHFGOBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_DALKINCKLJJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HBCPAEFKFKL = ::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*);
    struct Hook_HBCPAEFKFKL { static constexpr ::std::uintptr_t rva = 0x1E865840u; static constexpr int slot = 19; static constexpr ::std::string_view name = "HBCPAEFKFKL"; using Fn = Fn_HBCPAEFKFKL; };
    ::System::Void HBCPAEFKFKL(::NBIBOKEFKIH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_HBCPAEFKFKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NBIBOKEFKIH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_HBCPAEFKFKL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HBCPAEFKFKL(::NBIBOKEFKIH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_GODIGKFPPDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GODIGKFPPDN { static constexpr ::std::uintptr_t rva = 0x1E865890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODIGKFPPDN"; using Fn = Fn_GODIGKFPPDN; };
    ::System::Void GODIGKFPPDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_GODIGKFPPDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_GODIGKFPPDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BMNGDNNOMGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BMNGDNNOMGK { static constexpr ::std::uintptr_t rva = 0x1E865BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMNGDNNOMGK"; using Fn = Fn_BMNGDNNOMGK; };
    ::System::Void BMNGDNNOMGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_BMNGDNNOMGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_BMNGDNNOMGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EIPCLLEDCCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIPCLLEDCCC { static constexpr ::std::uintptr_t rva = 0x1E865E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIPCLLEDCCC"; using Fn = Fn_EIPCLLEDCCC; };
    ::System::Void EIPCLLEDCCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_EIPCLLEDCCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_EIPCLLEDCCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JENAHNOOGLC = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::MVector2, ::System::UInt32, ::System::Single, ::RPG::GameCore::MarbleLaunchAIConfig*, ::EMGBGGMLFED*, const ::MethodInfo*);
    struct Hook_JENAHNOOGLC { static constexpr ::std::uintptr_t rva = 0x1E866370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JENAHNOOGLC"; using Fn = Fn_JENAHNOOGLC; };
    ::System::Void JENAHNOOGLC(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::MVector2 a3, ::System::UInt32 a4, ::System::Single a5, ::RPG::GameCore::MarbleLaunchAIConfig* a6, ::EMGBGGMLFED* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_JENAHNOOGLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::MVector2, ::System::UInt32, ::System::Single, ::RPG::GameCore::MarbleLaunchAIConfig*, ::EMGBGGMLFED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_JENAHNOOGLC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_NHMHJEEKCEL = ::System::Collections::IEnumerator* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_NHMHJEEKCEL { static constexpr ::std::uintptr_t rva = 0x1E867730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMHJEEKCEL"; using Fn = Fn_NHMHJEEKCEL; };
    ::System::Collections::IEnumerator* NHMHJEEKCEL(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOKDLPNDMMO_NHMHJEEKCEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOKDLPNDMMO_NHMHJEEKCEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOKDLPNDMMO) == 0x238, "AOKDLPNDMMO size mismatch");
static_assert(offsetof(AOKDLPNDMMO, ELBNJLHBEJD) == 0x200, "AOKDLPNDMMO.ELBNJLHBEJD offset mismatch");
static_assert(offsetof(AOKDLPNDMMO, NFCHLOABNAB) == 0x208, "AOKDLPNDMMO.NFCHLOABNAB offset mismatch");
static_assert(offsetof(AOKDLPNDMMO, BHHAMGJHDON) == 0x210, "AOKDLPNDMMO.BHHAMGJHDON offset mismatch");
static_assert(offsetof(AOKDLPNDMMO, EOLMJBEMDBH) == 0x218, "AOKDLPNDMMO.EOLMJBEMDBH offset mismatch");
static_assert(offsetof(AOKDLPNDMMO, JCHFCNFHCMM) == 0x21C, "AOKDLPNDMMO.JCHFCNFHCMM offset mismatch");
UNITYSDK_DIAG_POP
