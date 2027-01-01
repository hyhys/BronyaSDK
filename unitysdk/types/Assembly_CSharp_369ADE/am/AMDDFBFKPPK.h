#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AMDDFBFKPPK_CTOR_OFFSET UNITYSDK_OFFSET(0x17091E30)
#define AMDDFBFKPPK_CCTOR_OFFSET UNITYSDK_OFFSET(0x170948D0)
#define AMDDFBFKPPK_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0x17091E40)
#define AMDDFBFKPPK_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17091EA0)
#define AMDDFBFKPPK_CKNGJJDOEDA_OFFSET UNITYSDK_OFFSET(0x170933E0)
#define AMDDFBFKPPK_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17093520)
#define AMDDFBFKPPK_KDAPOLAMFDD_OFFSET UNITYSDK_OFFSET(0x17092D20)
#define AMDDFBFKPPK_JLOGBMOCILO_OFFSET UNITYSDK_OFFSET(0x170938C0)
#define AMDDFBFKPPK_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17093980)
#define AMDDFBFKPPK_LATEEXECUTE_OFFSET UNITYSDK_OFFSET(0x170940D0)
#define AMDDFBFKPPK_JCOIGCGPMDJ_OFFSET UNITYSDK_OFFSET(0x170941B0)
#define AMDDFBFKPPK_MBCGGLPAEEO_OFFSET UNITYSDK_OFFSET(0x170945B0)
#define AMDDFBFKPPK_EFKMPINKCJJ_OFFSET UNITYSDK_OFFSET(0x17092580)
#define AMDDFBFKPPK_NOKBMFGHMJG_OFFSET UNITYSDK_OFFSET(0x17092A50)
#define AMDDFBFKPPK_AHFLCAJKFEN_OFFSET UNITYSDK_OFFSET(0x17093840)
#define AMDDFBFKPPK_PLAYERTELEPORTFADEINEFFECT_B_7_0_OFFSET UNITYSDK_OFFSET(0x17094910)

namespace offsets {
struct AMDDFBFKPPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80360u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_FDFBDBKGIHH = 0x20u;
    static constexpr ::std::size_t kField_EABEGANEMOP = 0x28u;
    static constexpr ::std::size_t kField_LLEBIHLMPHK = 0x30u;
    static constexpr ::std::size_t kField_EBHJLEAFMFE = 0x34u;
    static constexpr ::std::uint32_t kStatic_CPDIIIHICON = 0x38100u;
    static constexpr ::std::uint32_t kStatic_JLCGJKBAJHO = 0x38108u;
    static constexpr ::std::uint32_t kStatic_BBOOFCKLJOK = 0x38110u;
    static constexpr ::std::uint32_t kStatic_JPKLLJIAEAI = 0x38118u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17091E30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x170948D0u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0x17091E40u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17091EA0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_CKNGJJDOEDA = 0x170933E0u;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x17093520u;
    static constexpr int kSlot_TearDown = 7;
    static constexpr ::std::uintptr_t kRva_KDAPOLAMFDD = 0x17092D20u;
    static constexpr ::std::uintptr_t kRva_JLOGBMOCILO = 0x170938C0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17093980u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_LateExecute = 0x170940D0u;
    static constexpr int kSlot_LateExecute = 6;
    static constexpr ::std::uintptr_t kRva_JCOIGCGPMDJ = 0x170941B0u;
    static constexpr ::std::uintptr_t kRva_MBCGGLPAEEO = 0x170945B0u;
    static constexpr ::std::uintptr_t kRva_EFKMPINKCJJ = 0x17092580u;
    static constexpr ::std::uintptr_t kRva_NOKBMFGHMJG = 0x17092A50u;
    static constexpr ::std::uintptr_t kRva_AHFLCAJKFEN = 0x17093840u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayerTeleportFadeInEffect_b_u_7_0 = 0x17094910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMDDFBFKPPK_TypeDefinitionIndex = 80360u;
#pragma pack(push, 1)
class AMDDFBFKPPK : public ::Il2CppObject {
public:
    ::BABNOKHOBCF* FKINCGODJEP; // 0x10
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x18
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelGlobalData* FDFBDBKGIHH; // 0x20
    ::DDKPJAGBNCK* EABEGANEMOP; // 0x28
    ::System::Single LLEBIHLMPHK; // 0x30
    ::System::Boolean EBHJLEAFMFE; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_CPDIIIHICON() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AMDDFBFKPPK_TypeDefinitionIndex, 0x38100u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_JLCGJKBAJHO() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AMDDFBFKPPK_TypeDefinitionIndex, 0x38108u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_BBOOFCKLJOK() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AMDDFBFKPPK_TypeDefinitionIndex, 0x38110u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_JPKLLJIAEAI() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(AMDDFBFKPPK_TypeDefinitionIndex, 0x38118u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17091E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x170948D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0x17091E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17091EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CKNGJJDOEDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CKNGJJDOEDA { static constexpr ::std::uintptr_t rva = 0x170933E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKNGJJDOEDA"; using Fn = Fn_CKNGJJDOEDA; };
    ::System::Void CKNGJJDOEDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_CKNGJJDOEDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_CKNGJJDOEDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x17093520u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KDAPOLAMFDD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDAPOLAMFDD { static constexpr ::std::uintptr_t rva = 0x17092D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDAPOLAMFDD"; using Fn = Fn_KDAPOLAMFDD; };
    ::System::Void KDAPOLAMFDD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_KDAPOLAMFDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_KDAPOLAMFDD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLOGBMOCILO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLOGBMOCILO { static constexpr ::std::uintptr_t rva = 0x170938C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOGBMOCILO"; using Fn = Fn_JLOGBMOCILO; };
    ::System::Boolean JLOGBMOCILO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_JLOGBMOCILO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_JLOGBMOCILO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17093980u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_LateExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateExecute { static constexpr ::std::uintptr_t rva = 0x170940D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LateExecute"; using Fn = Fn_LateExecute; };
    ::System::Void LateExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_LATEEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_LATEEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JCOIGCGPMDJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JCOIGCGPMDJ { static constexpr ::std::uintptr_t rva = 0x170941B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCOIGCGPMDJ"; using Fn = Fn_JCOIGCGPMDJ; };
    ::System::Void JCOIGCGPMDJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_JCOIGCGPMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_JCOIGCGPMDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBCGGLPAEEO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MBCGGLPAEEO { static constexpr ::std::uintptr_t rva = 0x170945B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBCGGLPAEEO"; using Fn = Fn_MBCGGLPAEEO; };
    ::System::Void MBCGGLPAEEO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_MBCGGLPAEEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_MBCGGLPAEEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EFKMPINKCJJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFKMPINKCJJ { static constexpr ::std::uintptr_t rva = 0x17092580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKMPINKCJJ"; using Fn = Fn_EFKMPINKCJJ; };
    ::System::Void EFKMPINKCJJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_EFKMPINKCJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_EFKMPINKCJJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NOKBMFGHMJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NOKBMFGHMJG { static constexpr ::std::uintptr_t rva = 0x17092A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOKBMFGHMJG"; using Fn = Fn_NOKBMFGHMJG; };
    ::System::Void NOKBMFGHMJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_NOKBMFGHMJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_NOKBMFGHMJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHFLCAJKFEN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHFLCAJKFEN { static constexpr ::std::uintptr_t rva = 0x17093840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHFLCAJKFEN"; using Fn = Fn_AHFLCAJKFEN; };
    ::System::Void AHFLCAJKFEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_AHFLCAJKFEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_AHFLCAJKFEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayerTeleportFadeInEffect_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayerTeleportFadeInEffect_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x17094910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayerTeleportFadeInEffect>b__7_0"; using Fn = Fn_u_u_PlayerTeleportFadeInEffect_b_u_7_0; };
    ::System::Void u_u_PlayerTeleportFadeInEffect_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMDDFBFKPPK_PLAYERTELEPORTFADEINEFFECT_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMDDFBFKPPK_PLAYERTELEPORTFADEINEFFECT_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMDDFBFKPPK) == 0x38, "AMDDFBFKPPK size mismatch");
static_assert(offsetof(AMDDFBFKPPK, FKINCGODJEP) == 0x10, "AMDDFBFKPPK.FKINCGODJEP offset mismatch");
static_assert(offsetof(AMDDFBFKPPK, PDENFEFCAGN) == 0x18, "AMDDFBFKPPK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AMDDFBFKPPK, FDFBDBKGIHH) == 0x20, "AMDDFBFKPPK.FDFBDBKGIHH offset mismatch");
static_assert(offsetof(AMDDFBFKPPK, EABEGANEMOP) == 0x28, "AMDDFBFKPPK.EABEGANEMOP offset mismatch");
static_assert(offsetof(AMDDFBFKPPK, LLEBIHLMPHK) == 0x30, "AMDDFBFKPPK.LLEBIHLMPHK offset mismatch");
static_assert(offsetof(AMDDFBFKPPK, EBHJLEAFMFE) == 0x34, "AMDDFBFKPPK.EBHJLEAFMFE offset mismatch");
UNITYSDK_DIAG_POP
