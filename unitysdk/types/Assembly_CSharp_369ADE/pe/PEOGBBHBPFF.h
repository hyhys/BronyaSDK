#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bn/BNIEAMHOKJE.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"

#define PEOGBBHBPFF_CTOR_OFFSET UNITYSDK_OFFSET(0xD328050)
#define PEOGBBHBPFF_CCTOR_OFFSET UNITYSDK_OFFSET(0xD328260)
#define PEOGBBHBPFF_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD326C40)
#define PEOGBBHBPFF_EOCIAFLJOIB_OFFSET UNITYSDK_OFFSET(0xD326E90)
#define PEOGBBHBPFF_AABIJAPKCAH_OFFSET UNITYSDK_OFFSET(0xD327210)
#define PEOGBBHBPFF_LCEFDMEICIM_OFFSET UNITYSDK_OFFSET(0xD3277C0)
#define PEOGBBHBPFF_BLMPJCGHOJI_OFFSET UNITYSDK_OFFSET(0xD327810)
#define PEOGBBHBPFF_AHGNCDFAFBM_OFFSET UNITYSDK_OFFSET(0xD327860)
#define PEOGBBHBPFF_LOADBLOCK_B_7_0_OFFSET UNITYSDK_OFFSET(0xD328280)
#define PEOGBBHBPFF_LOADBLOCK_B_7_1_OFFSET UNITYSDK_OFFSET(0xD3282C0)

namespace offsets {
struct PEOGBBHBPFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51505u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJMBJKAJEFB = 0x60u;
    static constexpr ::std::size_t kField_NIJEOJCIINK = 0x68u;
    static constexpr ::std::size_t kField_LPAJOEFJPJA = 0x70u;
    static constexpr ::std::size_t kField_PEFALGOFDIK = 0x78u;
    static constexpr ::std::size_t kField_HPAKKMNLCND = 0x80u;
    static constexpr ::std::size_t kField_GCKDCLLBGEH = 0x88u;
    static constexpr ::std::size_t kField_AJMAPJOPFFP = 0x8Cu;
    static constexpr ::std::uint32_t kStatic_ONHNCCGAIKH = 0x788F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD328050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD328260u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD326C40u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_EOCIAFLJOIB = 0xD326E90u;
    static constexpr ::std::uintptr_t kRva_AABIJAPKCAH = 0xD327210u;
    static constexpr ::std::uintptr_t kRva_LCEFDMEICIM = 0xD3277C0u;
    static constexpr ::std::uintptr_t kRva_BLMPJCGHOJI = 0xD327810u;
    static constexpr ::std::uintptr_t kRva_AHGNCDFAFBM = 0xD327860u;
    static constexpr ::std::uintptr_t kRva_m_LoadBlock_b_u_7_0 = 0xD328280u;
    static constexpr ::std::uintptr_t kRva_m_LoadBlock_b_u_7_1 = 0xD3282C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PEOGBBHBPFF_TypeDefinitionIndex = 51505u;
#pragma pack(push, 1)
class PEOGBBHBPFF : public ::BNIEAMHOKJE {
public:
    using u_u_O = ::PEOGBBHBPFF__u_u_O;
    ::Il2CppDictionary<::System::Int32, ::MEIGMBOLDOF*>* AJMBJKAJEFB; // 0x60
    ::NPAGGDLHIND* NIJEOJCIINK; // 0x68
    ::Il2CppDictionary<::RPG::CustomRP::CustomLightQualityFilter, ::Il2CppList<::System::Int32>*>* LPAJOEFJPJA; // 0x70
    ::System::String* PEFALGOFDIK; // 0x78
    ::MEHINBDPFCF* HPAKKMNLCND; // 0x80
    ::System::Int32 GCKDCLLBGEH; // 0x88
    ::RPG::CustomRP::CustomLightQualityFilter AJMAPJOPFFP; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_ONHNCCGAIKH() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PEOGBBHBPFF_TypeDefinitionIndex, 0x788F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD328050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOGBBHBPFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOGBBHBPFF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD328260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOGBBHBPFF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOGBBHBPFF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLightEnum, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD326C40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::OpenWorld::StreamingLightEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOGBBHBPFF_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OpenWorld::StreamingLightEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOGBBHBPFF_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::OpenWorld::StreamingLightEnum a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EOCIAFLJOIB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EOCIAFLJOIB { static constexpr ::std::uintptr_t rva = 0xD326E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOCIAFLJOIB"; using Fn = Fn_EOCIAFLJOIB; };
    ::System::Void EOCIAFLJOIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOGBBHBPFF_EOCIAFLJOIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOGBBHBPFF_EOCIAFLJOIB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AABIJAPKCAH = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AABIJAPKCAH { static constexpr ::std::uintptr_t rva = 0xD327210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AABIJAPKCAH"; using Fn = Fn_AABIJAPKCAH; };
    ::System::Void AABIJAPKCAH(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOGBBHBPFF_AABIJAPKCAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOGBBHBPFF_AABIJAPKCAH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCEFDMEICIM = ::System::Void (*)(::MEIGMBOLDOF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCEFDMEICIM { static constexpr ::std::uintptr_t rva = 0xD3277C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEFDMEICIM"; using Fn = Fn_LCEFDMEICIM; };
    static ::System::Void LCEFDMEICIM(::MEIGMBOLDOF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOGBBHBPFF_LCEFDMEICIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MEIGMBOLDOF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOGBBHBPFF_LCEFDMEICIM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BLMPJCGHOJI = ::System::Void (*)(::MEIGMBOLDOF*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLMPJCGHOJI { static constexpr ::std::uintptr_t rva = 0xD327810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLMPJCGHOJI"; using Fn = Fn_BLMPJCGHOJI; };
    static ::System::Void BLMPJCGHOJI(::MEIGMBOLDOF* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOGBBHBPFF_BLMPJCGHOJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MEIGMBOLDOF*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOGBBHBPFF_BLMPJCGHOJI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AHGNCDFAFBM = ::System::Void (*)(void*, ::ScenenLightManager::BlockEnvExportData*, const ::MethodInfo*);
    struct Hook_AHGNCDFAFBM { static constexpr ::std::uintptr_t rva = 0xD327860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHGNCDFAFBM"; using Fn = Fn_AHGNCDFAFBM; };
    ::System::Void AHGNCDFAFBM(::ScenenLightManager::BlockEnvExportData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOGBBHBPFF_AHGNCDFAFBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ScenenLightManager::BlockEnvExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOGBBHBPFF_AHGNCDFAFBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadBlock_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadBlock_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xD328280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadBlock>b__7_0"; using Fn = Fn_m_LoadBlock_b_u_7_0; };
    ::System::Void m_LoadBlock_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOGBBHBPFF_LOADBLOCK_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOGBBHBPFF_LOADBLOCK_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadBlock_b_u_7_1 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_m_LoadBlock_b_u_7_1 { static constexpr ::std::uintptr_t rva = 0xD3282C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadBlock>b__7_1"; using Fn = Fn_m_LoadBlock_b_u_7_1; };
    ::System::Void m_LoadBlock_b_u_7_1(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PEOGBBHBPFF_LOADBLOCK_B_7_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PEOGBBHBPFF_LOADBLOCK_B_7_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PEOGBBHBPFF) == 0x90, "PEOGBBHBPFF size mismatch");
static_assert(offsetof(PEOGBBHBPFF, AJMBJKAJEFB) == 0x60, "PEOGBBHBPFF.AJMBJKAJEFB offset mismatch");
static_assert(offsetof(PEOGBBHBPFF, NIJEOJCIINK) == 0x68, "PEOGBBHBPFF.NIJEOJCIINK offset mismatch");
static_assert(offsetof(PEOGBBHBPFF, LPAJOEFJPJA) == 0x70, "PEOGBBHBPFF.LPAJOEFJPJA offset mismatch");
static_assert(offsetof(PEOGBBHBPFF, PEFALGOFDIK) == 0x78, "PEOGBBHBPFF.PEFALGOFDIK offset mismatch");
static_assert(offsetof(PEOGBBHBPFF, HPAKKMNLCND) == 0x80, "PEOGBBHBPFF.HPAKKMNLCND offset mismatch");
static_assert(offsetof(PEOGBBHBPFF, GCKDCLLBGEH) == 0x88, "PEOGBBHBPFF.GCKDCLLBGEH offset mismatch");
static_assert(offsetof(PEOGBBHBPFF, AJMAPJOPFFP) == 0x8C, "PEOGBBHBPFF.AJMAPJOPFFP offset mismatch");
UNITYSDK_DIAG_POP
