#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJCLAOMEAIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB23680)
#define HJCLAOMEAIE_HEFAGKAPKHF_OFFSET UNITYSDK_OFFSET(0x1EB23050)
#define HJCLAOMEAIE_FCLEHAKOBOA_OFFSET UNITYSDK_OFFSET(0x1EB230C0)
#define HJCLAOMEAIE_HBHHGBEJAOB_OFFSET UNITYSDK_OFFSET(0x1EB23290)
#define HJCLAOMEAIE_HJFAJMIPNAG_OFFSET UNITYSDK_OFFSET(0x1EB23310)
#define HJCLAOMEAIE_HDLALOGJAPJ_OFFSET UNITYSDK_OFFSET(0x1EB233A0)
#define HJCLAOMEAIE_MNMIJGHFGHL_OFFSET UNITYSDK_OFFSET(0x1EB23540)
#define HJCLAOMEAIE_PLKMFMMEFIN_OFFSET UNITYSDK_OFFSET(0x1EB235B0)
#define HJCLAOMEAIE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EB23620)

namespace offsets {
struct HJCLAOMEAIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43740u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFDMIMMOMFI = 0x10u;
    static constexpr ::std::size_t kField_NMBKAIEIAPE = 0x18u;
    static constexpr ::std::size_t kField_AEAJOFDIPCJ = 0x1Cu;
    static constexpr ::std::size_t kField_LJHMJMMKHMB = 0x20u;
    static constexpr ::std::size_t kField_NBMAGDOJDFD = 0x24u;
    static constexpr ::std::size_t kField_MKGEGDICAJO = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB23680u;
    static constexpr ::std::uintptr_t kRva_HEFAGKAPKHF = 0x1EB23050u;
    static constexpr ::std::uintptr_t kRva_FCLEHAKOBOA = 0x1EB230C0u;
    static constexpr ::std::uintptr_t kRva_HBHHGBEJAOB = 0x1EB23290u;
    static constexpr ::std::uintptr_t kRva_HJFAJMIPNAG = 0x1EB23310u;
    static constexpr ::std::uintptr_t kRva_HDLALOGJAPJ = 0x1EB233A0u;
    static constexpr ::std::uintptr_t kRva_MNMIJGHFGHL = 0x1EB23540u;
    static constexpr ::std::uintptr_t kRva_PLKMFMMEFIN = 0x1EB235B0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EB23620u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJCLAOMEAIE_TypeDefinitionIndex = 43740u;
#pragma pack(push, 1)
class HJCLAOMEAIE : public ::Il2CppObject {
public:
    ::RPG::GameCore::ElfSpecialEventConfig* GFDMIMMOMFI; // 0x10
    ::System::UInt32 NMBKAIEIAPE; // 0x18
    ::System::Boolean AEAJOFDIPCJ; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 LJHMJMMKHMB; // 0x20
    ::System::Int32 NBMAGDOJDFD; // 0x24
    ::System::UInt32 MKGEGDICAJO; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB23680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCLAOMEAIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCLAOMEAIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEFAGKAPKHF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HEFAGKAPKHF { static constexpr ::std::uintptr_t rva = 0x1EB23050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFAGKAPKHF"; using Fn = Fn_HEFAGKAPKHF; };
    ::System::Boolean HEFAGKAPKHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCLAOMEAIE_HEFAGKAPKHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCLAOMEAIE_HEFAGKAPKHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FCLEHAKOBOA = ::System::Boolean (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, const ::MethodInfo*);
    struct Hook_FCLEHAKOBOA { static constexpr ::std::uintptr_t rva = 0x1EB230C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCLEHAKOBOA"; using Fn = Fn_FCLEHAKOBOA; };
    ::System::Boolean FCLEHAKOBOA(::RPG::GameCore::RestaurantNormalEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCLAOMEAIE_FCLEHAKOBOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RestaurantNormalEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCLAOMEAIE_FCLEHAKOBOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HBHHGBEJAOB = ::RPG::GameCore::ElfWaveOrder* (*)(void*, const ::MethodInfo*);
    struct Hook_HBHHGBEJAOB { static constexpr ::std::uintptr_t rva = 0x1EB23290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBHHGBEJAOB"; using Fn = Fn_HBHHGBEJAOB; };
    ::RPG::GameCore::ElfWaveOrder* HBHHGBEJAOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCLAOMEAIE_HBHHGBEJAOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElfWaveOrder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCLAOMEAIE_HBHHGBEJAOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HJFAJMIPNAG = ::RPG::GameCore::ElfWaveOrder* (*)(void*, const ::MethodInfo*);
    struct Hook_HJFAJMIPNAG { static constexpr ::std::uintptr_t rva = 0x1EB23310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJFAJMIPNAG"; using Fn = Fn_HJFAJMIPNAG; };
    ::RPG::GameCore::ElfWaveOrder* HJFAJMIPNAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCLAOMEAIE_HJFAJMIPNAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ElfWaveOrder* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCLAOMEAIE_HJFAJMIPNAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDLALOGJAPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDLALOGJAPJ { static constexpr ::std::uintptr_t rva = 0x1EB233A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDLALOGJAPJ"; using Fn = Fn_HDLALOGJAPJ; };
    ::System::Void HDLALOGJAPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCLAOMEAIE_HDLALOGJAPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCLAOMEAIE_HDLALOGJAPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNMIJGHFGHL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNMIJGHFGHL { static constexpr ::std::uintptr_t rva = 0x1EB23540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMIJGHFGHL"; using Fn = Fn_MNMIJGHFGHL; };
    ::System::Boolean MNMIJGHFGHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCLAOMEAIE_MNMIJGHFGHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCLAOMEAIE_MNMIJGHFGHL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLKMFMMEFIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PLKMFMMEFIN { static constexpr ::std::uintptr_t rva = 0x1EB235B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLKMFMMEFIN"; using Fn = Fn_PLKMFMMEFIN; };
    ::System::Boolean PLKMFMMEFIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCLAOMEAIE_PLKMFMMEFIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCLAOMEAIE_PLKMFMMEFIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EB23620u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJCLAOMEAIE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJCLAOMEAIE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJCLAOMEAIE) == 0x30, "HJCLAOMEAIE size mismatch");
static_assert(offsetof(HJCLAOMEAIE, GFDMIMMOMFI) == 0x10, "HJCLAOMEAIE.GFDMIMMOMFI offset mismatch");
static_assert(offsetof(HJCLAOMEAIE, NMBKAIEIAPE) == 0x18, "HJCLAOMEAIE.NMBKAIEIAPE offset mismatch");
static_assert(offsetof(HJCLAOMEAIE, AEAJOFDIPCJ) == 0x1C, "HJCLAOMEAIE.AEAJOFDIPCJ offset mismatch");
static_assert(offsetof(HJCLAOMEAIE, LJHMJMMKHMB) == 0x20, "HJCLAOMEAIE.LJHMJMMKHMB offset mismatch");
static_assert(offsetof(HJCLAOMEAIE, NBMAGDOJDFD) == 0x24, "HJCLAOMEAIE.NBMAGDOJDFD offset mismatch");
static_assert(offsetof(HJCLAOMEAIE, MKGEGDICAJO) == 0x28, "HJCLAOMEAIE.MKGEGDICAJO offset mismatch");
UNITYSDK_DIAG_POP
