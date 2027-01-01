#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DesignDataShortNameHash.h"

#define CFODLJFHKAG_CTOR_OFFSET UNITYSDK_OFFSET(0x20D7CD10)
#define CFODLJFHKAG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x20D7CD70)
#define CFODLJFHKAG_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x20D7CEE0)
#define CFODLJFHKAG_AINGKDHEBGG_OFFSET UNITYSDK_OFFSET(0x20D7CDC0)
#define CFODLJFHKAG_BCNEDPCABGA_OFFSET UNITYSDK_OFFSET(0x20D7CF80)
#define CFODLJFHKAG_FAKEIOILCCE_OFFSET UNITYSDK_OFFSET(0x20D7D200)
#define CFODLJFHKAG_AMPGNKNKBGD_OFFSET UNITYSDK_OFFSET(0x20D7D170)
#define CFODLJFHKAG_NJAEJEJCLAE_OFFSET UNITYSDK_OFFSET(0x20D7D440)
#define CFODLJFHKAG_GPHBENJGGMH_OFFSET UNITYSDK_OFFSET(0x20D7D480)
#define CFODLJFHKAG_KIJHCHJDJAM_OFFSET UNITYSDK_OFFSET(0x20D7D6C0)
#define CFODLJFHKAG_KLKMEECBDKJ_OFFSET UNITYSDK_OFFSET(0x20D7E710)

namespace offsets {
struct CFODLJFHKAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36953u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPKAMFIMMPA = 0x10u;
    static constexpr ::std::size_t kField_JAPBGKINACE = 0x18u;
    static constexpr ::std::size_t kField_ODCJBEHOOJG = 0x20u;
    static constexpr ::std::size_t kField_BJGGJIAADCE = 0x28u;
    static constexpr ::std::size_t kField_LLLJKMCOIFI = 0x30u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D7CD10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x20D7CD70u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x20D7CEE0u;
    static constexpr ::std::uintptr_t kRva_AINGKDHEBGG = 0x20D7CDC0u;
    static constexpr ::std::uintptr_t kRva_BCNEDPCABGA = 0x20D7CF80u;
    static constexpr ::std::uintptr_t kRva_FAKEIOILCCE = 0x20D7D200u;
    static constexpr ::std::uintptr_t kRva_AMPGNKNKBGD = 0x20D7D170u;
    static constexpr ::std::uintptr_t kRva_NJAEJEJCLAE = 0x20D7D440u;
    static constexpr ::std::uintptr_t kRva_GPHBENJGGMH = 0x20D7D480u;
    static constexpr ::std::uintptr_t kRva_KIJHCHJDJAM = 0x20D7D6C0u;
    static constexpr ::std::uintptr_t kRva_KLKMEECBDKJ = 0x20D7E710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFODLJFHKAG_TypeDefinitionIndex = 36953u;
#pragma pack(push, 1)
class CFODLJFHKAG : public ::Il2CppObject {
public:
    ::System::String* KPKAMFIMMPA; // 0x10
    ::Il2CppList<::FGAGLALEPJG*>* JAPBGKINACE; // 0x18
    ::KFLMNDGFBIA* ODCJBEHOOJG; // 0x20
    ::System::String* BJGGJIAADCE; // 0x28
    ::System::String* LLLJKMCOIFI; // 0x30
    ::System::Int32 GMDBHJKEAEI; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D7CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFODLJFHKAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFODLJFHKAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x20D7CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFODLJFHKAG_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFODLJFHKAG_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x20D7CEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFODLJFHKAG_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFODLJFHKAG_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AINGKDHEBGG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AINGKDHEBGG { static constexpr ::std::uintptr_t rva = 0x20D7CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AINGKDHEBGG"; using Fn = Fn_AINGKDHEBGG; };
    ::System::String* AINGKDHEBGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFODLJFHKAG_AINGKDHEBGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFODLJFHKAG_AINGKDHEBGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BCNEDPCABGA = ::RPG::Client::DesignDataShortNameHash (*)(void*, const ::MethodInfo*);
    struct Hook_BCNEDPCABGA { static constexpr ::std::uintptr_t rva = 0x20D7CF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCNEDPCABGA"; using Fn = Fn_BCNEDPCABGA; };
    ::RPG::Client::DesignDataShortNameHash BCNEDPCABGA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFODLJFHKAG_BCNEDPCABGA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DesignDataShortNameHash (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFODLJFHKAG_BCNEDPCABGA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FAKEIOILCCE = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FAKEIOILCCE { static constexpr ::std::uintptr_t rva = 0x20D7D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAKEIOILCCE"; using Fn = Fn_FAKEIOILCCE; };
    ::System::UInt32 FAKEIOILCCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFODLJFHKAG_FAKEIOILCCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFODLJFHKAG_FAKEIOILCCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AMPGNKNKBGD = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_AMPGNKNKBGD { static constexpr ::std::uintptr_t rva = 0x20D7D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMPGNKNKBGD"; using Fn = Fn_AMPGNKNKBGD; };
    ::System::String* AMPGNKNKBGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFODLJFHKAG_AMPGNKNKBGD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFODLJFHKAG_AMPGNKNKBGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NJAEJEJCLAE = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NJAEJEJCLAE { static constexpr ::std::uintptr_t rva = 0x20D7D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJAEJEJCLAE"; using Fn = Fn_NJAEJEJCLAE; };
    ::System::String* NJAEJEJCLAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFODLJFHKAG_NJAEJEJCLAE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFODLJFHKAG_NJAEJEJCLAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPHBENJGGMH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GPHBENJGGMH { static constexpr ::std::uintptr_t rva = 0x20D7D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPHBENJGGMH"; using Fn = Fn_GPHBENJGGMH; };
    ::System::Void GPHBENJGGMH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFODLJFHKAG_GPHBENJGGMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFODLJFHKAG_GPHBENJGGMH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KIJHCHJDJAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KIJHCHJDJAM { static constexpr ::std::uintptr_t rva = 0x20D7D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIJHCHJDJAM"; using Fn = Fn_KIJHCHJDJAM; };
    ::System::Void KIJHCHJDJAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFODLJFHKAG_KIJHCHJDJAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFODLJFHKAG_KIJHCHJDJAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLKMEECBDKJ = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_KLKMEECBDKJ { static constexpr ::std::uintptr_t rva = 0x20D7E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLKMEECBDKJ"; using Fn = Fn_KLKMEECBDKJ; };
    ::System::Int32 KLKMEECBDKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFODLJFHKAG_KLKMEECBDKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFODLJFHKAG_KLKMEECBDKJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFODLJFHKAG) == 0x40, "CFODLJFHKAG size mismatch");
static_assert(offsetof(CFODLJFHKAG, KPKAMFIMMPA) == 0x10, "CFODLJFHKAG.KPKAMFIMMPA offset mismatch");
static_assert(offsetof(CFODLJFHKAG, JAPBGKINACE) == 0x18, "CFODLJFHKAG.JAPBGKINACE offset mismatch");
static_assert(offsetof(CFODLJFHKAG, ODCJBEHOOJG) == 0x20, "CFODLJFHKAG.ODCJBEHOOJG offset mismatch");
static_assert(offsetof(CFODLJFHKAG, BJGGJIAADCE) == 0x28, "CFODLJFHKAG.BJGGJIAADCE offset mismatch");
static_assert(offsetof(CFODLJFHKAG, LLLJKMCOIFI) == 0x30, "CFODLJFHKAG.LLLJKMCOIFI offset mismatch");
static_assert(offsetof(CFODLJFHKAG, GMDBHJKEAEI) == 0x38, "CFODLJFHKAG.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
