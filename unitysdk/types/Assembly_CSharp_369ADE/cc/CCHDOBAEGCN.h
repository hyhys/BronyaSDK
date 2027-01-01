#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cb/CBIKMJHGEDE.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CCHDOBAEGCN_CTOR_OFFSET UNITYSDK_OFFSET(0xD7E9720)
#define CCHDOBAEGCN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD7E8D80)
#define CCHDOBAEGCN_GBCHFFLMIIC_OFFSET UNITYSDK_OFFSET(0xD7E9230)
#define CCHDOBAEGCN_ICNEKGBHIHP_OFFSET UNITYSDK_OFFSET(0xD7E92F0)
#define CCHDOBAEGCN_MNMPLEEMKKN_OFFSET UNITYSDK_OFFSET(0xD7E93A0)
#define CCHDOBAEGCN_HLGPIAMPANI_OFFSET UNITYSDK_OFFSET(0xD7E9400)
#define CCHDOBAEGCN_GHJCDLJOJOF_OFFSET UNITYSDK_OFFSET(0xD7E90E0)
#define CCHDOBAEGCN_GMCCDHGBMHC_OFFSET UNITYSDK_OFFSET(0xD7E9620)

namespace offsets {
struct CCHDOBAEGCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80642u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAKLDOKMHBF = 0x18u;
    static constexpr ::std::size_t kField_EALLIIAPEEJ = 0x20u;
    static constexpr ::std::size_t kField_FLHOEGBFPJB = 0x24u;
    static constexpr ::std::size_t kField_CEGEFFGMPNL = 0x28u;
    static constexpr ::std::size_t kField_MMOCIIJHFHL = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD7E9720u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD7E8D80u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_GBCHFFLMIIC = 0xD7E9230u;
    static constexpr int kSlot_GBCHFFLMIIC = 29;
    static constexpr ::std::uintptr_t kRva_ICNEKGBHIHP = 0xD7E92F0u;
    static constexpr int kSlot_ICNEKGBHIHP = 11;
    static constexpr ::std::uintptr_t kRva_MNMPLEEMKKN = 0xD7E93A0u;
    static constexpr ::std::uintptr_t kRva_HLGPIAMPANI = 0xD7E9400u;
    static constexpr ::std::uintptr_t kRva_GHJCDLJOJOF = 0xD7E90E0u;
    static constexpr ::std::uintptr_t kRva_GMCCDHGBMHC = 0xD7E9620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCHDOBAEGCN_TypeDefinitionIndex = 80642u;
#pragma pack(push, 1)
class CCHDOBAEGCN : public ::CBIKMJHGEDE {
public:
    ::RPG::GameCore::FiveDimSimpleProjectilePropSpawnerParam* FAKLDOKMHBF; // 0x18
    ::System::Boolean EALLIIAPEEJ; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single FLHOEGBFPJB; // 0x24
    ::System::Single CEGEFFGMPNL; // 0x28
    ::System::Single MMOCIIJHFHL; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD7E9720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHDOBAEGCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHDOBAEGCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD7E8D80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::POHNBOACDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHDOBAEGCN_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POHNBOACDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHDOBAEGCN_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::POHNBOACDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GBCHFFLMIIC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBCHFFLMIIC { static constexpr ::std::uintptr_t rva = 0xD7E9230u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GBCHFFLMIIC"; using Fn = Fn_GBCHFFLMIIC; };
    ::System::Void GBCHFFLMIIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHDOBAEGCN_GBCHFFLMIIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHDOBAEGCN_GBCHFFLMIIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GBCHFFLMIIC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_ICNEKGBHIHP = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_ICNEKGBHIHP { static constexpr ::std::uintptr_t rva = 0xD7E92F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ICNEKGBHIHP"; using Fn = Fn_ICNEKGBHIHP; };
    ::System::Void ICNEKGBHIHP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHDOBAEGCN_ICNEKGBHIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHDOBAEGCN_ICNEKGBHIHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ICNEKGBHIHP(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_MNMPLEEMKKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MNMPLEEMKKN { static constexpr ::std::uintptr_t rva = 0xD7E93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMPLEEMKKN"; using Fn = Fn_MNMPLEEMKKN; };
    ::System::Void MNMPLEEMKKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHDOBAEGCN_MNMPLEEMKKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHDOBAEGCN_MNMPLEEMKKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLGPIAMPANI = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, const ::MethodInfo*);
    struct Hook_HLGPIAMPANI { static constexpr ::std::uintptr_t rva = 0xD7E9400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLGPIAMPANI"; using Fn = Fn_HLGPIAMPANI; };
    ::System::Boolean HLGPIAMPANI(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::UnityEngine::RaycastHit* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHDOBAEGCN_HLGPIAMPANI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::RaycastHit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHDOBAEGCN_HLGPIAMPANI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GHJCDLJOJOF = ::RPG::GameCore::FiveDimSimpleProjectileMoveConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GHJCDLJOJOF { static constexpr ::std::uintptr_t rva = 0xD7E90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHJCDLJOJOF"; using Fn = Fn_GHJCDLJOJOF; };
    ::RPG::GameCore::FiveDimSimpleProjectileMoveConfig* GHJCDLJOJOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHDOBAEGCN_GHJCDLJOJOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimSimpleProjectileMoveConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHDOBAEGCN_GHJCDLJOJOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GMCCDHGBMHC = ::RPG::GameCore::FiveDimSimpleProjectileBakedMoveConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GMCCDHGBMHC { static constexpr ::std::uintptr_t rva = 0xD7E9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMCCDHGBMHC"; using Fn = Fn_GMCCDHGBMHC; };
    ::RPG::GameCore::FiveDimSimpleProjectileBakedMoveConfig* GMCCDHGBMHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCHDOBAEGCN_GMCCDHGBMHC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimSimpleProjectileBakedMoveConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCHDOBAEGCN_GMCCDHGBMHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCHDOBAEGCN) == 0x30, "CCHDOBAEGCN size mismatch");
static_assert(offsetof(CCHDOBAEGCN, FAKLDOKMHBF) == 0x18, "CCHDOBAEGCN.FAKLDOKMHBF offset mismatch");
static_assert(offsetof(CCHDOBAEGCN, EALLIIAPEEJ) == 0x20, "CCHDOBAEGCN.EALLIIAPEEJ offset mismatch");
static_assert(offsetof(CCHDOBAEGCN, FLHOEGBFPJB) == 0x24, "CCHDOBAEGCN.FLHOEGBFPJB offset mismatch");
static_assert(offsetof(CCHDOBAEGCN, CEGEFFGMPNL) == 0x28, "CCHDOBAEGCN.CEGEFFGMPNL offset mismatch");
static_assert(offsetof(CCHDOBAEGCN, MMOCIIJHFHL) == 0x2C, "CCHDOBAEGCN.MMOCIIJHFHL offset mismatch");
UNITYSDK_DIAG_POP
