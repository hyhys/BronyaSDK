#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNHOCJLBCEB_IGCEHCIMHEA_CTOR_OFFSET UNITYSDK_OFFSET(0x112E0)
#define GNHOCJLBCEB_IGCEHCIMHEA_NIOPOKCOKKB_OFFSET UNITYSDK_OFFSET(0x307BD50)
#define GNHOCJLBCEB_IGCEHCIMHEA_JGIAAGKKOAN_OFFSET UNITYSDK_OFFSET(0x175B0110)
#define GNHOCJLBCEB_IGCEHCIMHEA_HBFKMECBOND_OFFSET UNITYSDK_OFFSET(0x175B0190)

namespace offsets {
struct GNHOCJLBCEB__IGCEHCIMHEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59701u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGCDCFGJMCL = 0x0u;
    static constexpr ::std::size_t kField_LBNBPMIFDHI = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x112E0u;
    static constexpr ::std::uintptr_t kRva_NIOPOKCOKKB = 0x307BD50u;
    static constexpr ::std::uintptr_t kRva_JGIAAGKKOAN = 0x175B0110u;
    static constexpr ::std::uintptr_t kRva_HBFKMECBOND = 0x175B0190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNHOCJLBCEB__IGCEHCIMHEA_TypeDefinitionIndex = 59701u;
#pragma pack(push, 1)
struct GNHOCJLBCEB__IGCEHCIMHEA {
    ::System::UInt32 IGCDCFGJMCL; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::MonoEffect* LBNBPMIFDHI; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x112E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHOCJLBCEB_IGCEHCIMHEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHOCJLBCEB_IGCEHCIMHEA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIOPOKCOKKB = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_NIOPOKCOKKB { static constexpr ::std::uintptr_t rva = 0x307BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIOPOKCOKKB"; using Fn = Fn_NIOPOKCOKKB; };
    ::RPG::Client::MonoEffect* NIOPOKCOKKB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHOCJLBCEB_IGCEHCIMHEA_NIOPOKCOKKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHOCJLBCEB_IGCEHCIMHEA_NIOPOKCOKKB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGIAAGKKOAN = ::System::Boolean (*)(::GNHOCJLBCEB__IGCEHCIMHEA*, const ::MethodInfo*);
    struct Hook_JGIAAGKKOAN { static constexpr ::std::uintptr_t rva = 0x175B0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGIAAGKKOAN"; using Fn = Fn_JGIAAGKKOAN; };
    static ::System::Boolean JGIAAGKKOAN(::GNHOCJLBCEB__IGCEHCIMHEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHOCJLBCEB_IGCEHCIMHEA_JGIAAGKKOAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GNHOCJLBCEB__IGCEHCIMHEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHOCJLBCEB_IGCEHCIMHEA_JGIAAGKKOAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HBFKMECBOND = ::System::Boolean (*)(::GNHOCJLBCEB__IGCEHCIMHEA*, const ::MethodInfo*);
    struct Hook_HBFKMECBOND { static constexpr ::std::uintptr_t rva = 0x175B0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBFKMECBOND"; using Fn = Fn_HBFKMECBOND; };
    static ::System::Boolean HBFKMECBOND(::GNHOCJLBCEB__IGCEHCIMHEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNHOCJLBCEB_IGCEHCIMHEA_HBFKMECBOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::GNHOCJLBCEB__IGCEHCIMHEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNHOCJLBCEB_IGCEHCIMHEA_HBFKMECBOND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNHOCJLBCEB__IGCEHCIMHEA) == 0x10, "GNHOCJLBCEB__IGCEHCIMHEA size mismatch");
static_assert(offsetof(GNHOCJLBCEB__IGCEHCIMHEA, IGCDCFGJMCL) == 0x0, "GNHOCJLBCEB__IGCEHCIMHEA.IGCDCFGJMCL offset mismatch");
static_assert(offsetof(GNHOCJLBCEB__IGCEHCIMHEA, LBNBPMIFDHI) == 0x8, "GNHOCJLBCEB__IGCEHCIMHEA.LBNBPMIFDHI offset mismatch");
UNITYSDK_DIAG_POP
