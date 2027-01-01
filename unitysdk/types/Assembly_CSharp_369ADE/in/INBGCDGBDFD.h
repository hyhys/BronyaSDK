#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gg/GGLKJLLMHBN.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define INBGCDGBDFD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE9E1C0)
#define INBGCDGBDFD_DGBMKOOLGID_OFFSET UNITYSDK_OFFSET(0xBE9E2A0)
#define INBGCDGBDFD_CHECKNEEDREBUILD_OFFSET UNITYSDK_OFFSET(0xBE9E330)
#define INBGCDGBDFD_REBUILD_OFFSET UNITYSDK_OFFSET(0xBE9E3A0)
#define INBGCDGBDFD_IGPNOGINEFD_OFFSET UNITYSDK_OFFSET(0xBE9E9B0)
#define INBGCDGBDFD_DMIDAHCJIOA_OFFSET UNITYSDK_OFFSET(0xBE9EBB0)

namespace offsets {
struct INBGCDGBDFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65329u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBHLBMONOIJ = 0x28u;
    static constexpr ::std::size_t kField_ELJAHHOIABP = 0x30u;
    static constexpr ::std::size_t kField_LDMKNOIOFLI = 0x38u;
    static constexpr ::std::size_t kField_ODMGLBEOBDP = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE9E1C0u;
    static constexpr ::std::uintptr_t kRva_DGBMKOOLGID = 0xBE9E2A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckNeedRebuild = 0xBE9E330u;
    static constexpr int kSlot_m_CheckNeedRebuild = 8;
    static constexpr ::std::uintptr_t kRva_m_Rebuild = 0xBE9E3A0u;
    static constexpr int kSlot_m_Rebuild = 9;
    static constexpr ::std::uintptr_t kRva_IGPNOGINEFD = 0xBE9E9B0u;
    static constexpr ::std::uintptr_t kRva_DMIDAHCJIOA = 0xBE9EBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INBGCDGBDFD_TypeDefinitionIndex = 65329u;
#pragma pack(push, 1)
class INBGCDGBDFD : public ::GGLKJLLMHBN {
public:
    ::KFMGKJPDLNB* BBHLBMONOIJ; // 0x28
    ::ODJIEONBGBL* ELJAHHOIABP; // 0x30
    ::std::uint8_t LDMKNOIOFLI[0xC]; // 0x38 (opaque: System.ValueTuple<System.UInt32, System.UInt32, System.UInt32>)
    ::APCGKBOPGJL ODMGLBEOBDP; // 0x44
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::APCGKBOPGJL*, ::ODJIEONBGBL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE9E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::APCGKBOPGJL* a1, ::ODJIEONBGBL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBGCDGBDFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APCGKBOPGJL*, ::ODJIEONBGBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBGCDGBDFD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DGBMKOOLGID = ::System::Void (*)(void*, ::KFMGKJPDLNB*, const ::MethodInfo*);
    struct Hook_DGBMKOOLGID { static constexpr ::std::uintptr_t rva = 0xBE9E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBMKOOLGID"; using Fn = Fn_DGBMKOOLGID; };
    ::System::Void DGBMKOOLGID(::KFMGKJPDLNB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBGCDGBDFD_DGBMKOOLGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFMGKJPDLNB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBGCDGBDFD_DGBMKOOLGID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckNeedRebuild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckNeedRebuild { static constexpr ::std::uintptr_t rva = 0xBE9E330u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_CheckNeedRebuild"; using Fn = Fn_m_CheckNeedRebuild; };
    ::System::Boolean m_CheckNeedRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBGCDGBDFD_CHECKNEEDREBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBGCDGBDFD_CHECKNEEDREBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CheckNeedRebuild() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Rebuild { static constexpr ::std::uintptr_t rva = 0xBE9E3A0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_Rebuild"; using Fn = Fn_m_Rebuild; };
    ::System::Void m_Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBGCDGBDFD_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBGCDGBDFD_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Rebuild() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_IGPNOGINEFD = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_IGPNOGINEFD { static constexpr ::std::uintptr_t rva = 0xBE9E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGPNOGINEFD"; using Fn = Fn_IGPNOGINEFD; };
    ::RPG::GameCore::FixPoint IGPNOGINEFD(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBGCDGBDFD_IGPNOGINEFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBGCDGBDFD_IGPNOGINEFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMIDAHCJIOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMIDAHCJIOA { static constexpr ::std::uintptr_t rva = 0xBE9EBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMIDAHCJIOA"; using Fn = Fn_DMIDAHCJIOA; };
    ::System::Void DMIDAHCJIOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INBGCDGBDFD_DMIDAHCJIOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INBGCDGBDFD_DMIDAHCJIOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INBGCDGBDFD) == 0x50, "INBGCDGBDFD size mismatch");
static_assert(offsetof(INBGCDGBDFD, BBHLBMONOIJ) == 0x28, "INBGCDGBDFD.BBHLBMONOIJ offset mismatch");
static_assert(offsetof(INBGCDGBDFD, ELJAHHOIABP) == 0x30, "INBGCDGBDFD.ELJAHHOIABP offset mismatch");
static_assert(offsetof(INBGCDGBDFD, LDMKNOIOFLI) == 0x38, "INBGCDGBDFD.LDMKNOIOFLI offset mismatch");
static_assert(offsetof(INBGCDGBDFD, ODMGLBEOBDP) == 0x44, "INBGCDGBDFD.ODMGLBEOBDP offset mismatch");
UNITYSDK_DIAG_POP
