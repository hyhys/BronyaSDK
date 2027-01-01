#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define LCBFIHEMOOC_CTOR_OFFSET UNITYSDK_OFFSET(0xC5E5A60)
#define LCBFIHEMOOC_CCTOR_OFFSET UNITYSDK_OFFSET(0xC5E62B0)
#define LCBFIHEMOOC_IGMCKPNFELO_OFFSET UNITYSDK_OFFSET(0xC5E5A70)
#define LCBFIHEMOOC_EDKLPHAPIOD_OFFSET UNITYSDK_OFFSET(0xC5E5B20)
#define LCBFIHEMOOC_AIHNOLEAEBP_OFFSET UNITYSDK_OFFSET(0xC5E5C20)
#define LCBFIHEMOOC_CNBLLPLICAA_OFFSET UNITYSDK_OFFSET(0xC5E5D20)
#define LCBFIHEMOOC_FDMCPIPLHAG_OFFSET UNITYSDK_OFFSET(0xC5E5F40)
#define LCBFIHEMOOC_AKDBNIKMIIN_OFFSET UNITYSDK_OFFSET(0xC5E6040)
#define LCBFIHEMOOC_DAMLDNBPGEB_OFFSET UNITYSDK_OFFSET(0xC5E6110)
#define LCBFIHEMOOC_OFFLNEPLJNB_OFFSET UNITYSDK_OFFSET(0xC5E5E30)
#define LCBFIHEMOOC_NAJNCENOOJP_OFFSET UNITYSDK_OFFSET(0xC5E61F0)

namespace offsets {
struct LCBFIHEMOOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86674u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFNICFLPPOK = 0x10u;
    static constexpr ::std::size_t kField_MJHHLOPFDNK = 0x18u;
    static constexpr ::std::uint32_t kStatic_GOEOFFGPIEE = 0x13310u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5E5A60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC5E62B0u;
    static constexpr ::std::uintptr_t kRva_IGMCKPNFELO = 0xC5E5A70u;
    static constexpr int kSlot_IGMCKPNFELO = 4;
    static constexpr ::std::uintptr_t kRva_EDKLPHAPIOD = 0xC5E5B20u;
    static constexpr int kSlot_EDKLPHAPIOD = 5;
    static constexpr ::std::uintptr_t kRva_AIHNOLEAEBP = 0xC5E5C20u;
    static constexpr int kSlot_AIHNOLEAEBP = 6;
    static constexpr ::std::uintptr_t kRva_CNBLLPLICAA = 0xC5E5D20u;
    static constexpr int kSlot_CNBLLPLICAA = 7;
    static constexpr ::std::uintptr_t kRva_FDMCPIPLHAG = 0xC5E5F40u;
    static constexpr int kSlot_FDMCPIPLHAG = 8;
    static constexpr ::std::uintptr_t kRva_AKDBNIKMIIN = 0xC5E6040u;
    static constexpr int kSlot_AKDBNIKMIIN = 9;
    static constexpr ::std::uintptr_t kRva_DAMLDNBPGEB = 0xC5E6110u;
    static constexpr int kSlot_DAMLDNBPGEB = 10;
    static constexpr ::std::uintptr_t kRva_OFFLNEPLJNB = 0xC5E5E30u;
    static constexpr ::std::uintptr_t kRva_NAJNCENOOJP = 0xC5E61F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LCBFIHEMOOC_TypeDefinitionIndex = 86674u;
#pragma pack(push, 1)
class LCBFIHEMOOC : public ::Il2CppObject {
public:
    using m_EnterNodeAsync_d_u_2 = ::LCBFIHEMOOC__m_EnterNodeAsync_d_u_2;
    using m_FinishNodeAsync_d_u_3 = ::LCBFIHEMOOC__m_FinishNodeAsync_d_u_3;
    using m_GetActivityDataAsync_d_u_1 = ::LCBFIHEMOOC__m_GetActivityDataAsync_d_u_1;
    using m_RerollRewardAsync_d_u_7 = ::LCBFIHEMOOC__m_RerollRewardAsync_d_u_7;
    using u_u_SendSelectRewardAsync_d_u_8 = ::LCBFIHEMOOC__u_u_SendSelectRewardAsync_d_u_8;
    ::JMDMOEIECKH* AFNICFLPPOK; // 0x10
    ::OCMGHMFKNJK* MJHHLOPFDNK; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GGPBLIJNGNC* StaticGet_GOEOFFGPIEE() noexcept {
        return reinterpret_cast<::GGPBLIJNGNC*>(::Il2CppClass::GetStaticFieldFromIndex(LCBFIHEMOOC_TypeDefinitionIndex, 0x13310u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::OCMGHMFKNJK*, ::JMDMOEIECKH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5E5A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OCMGHMFKNJK* a1, ::JMDMOEIECKH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCMGHMFKNJK*, ::JMDMOEIECKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC5E62B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IGMCKPNFELO = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_IGMCKPNFELO { static constexpr ::std::uintptr_t rva = 0xC5E5A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IGMCKPNFELO"; using Fn = Fn_IGMCKPNFELO; };
    ::Cysharp::Threading::Tasks::UniTask IGMCKPNFELO(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_IGMCKPNFELO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_IGMCKPNFELO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_IGMCKPNFELO(::System::Threading::CancellationToken a1) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_EDKLPHAPIOD = ::Il2CppObject* (*)(void*, ::DALGALNGMDM*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_EDKLPHAPIOD { static constexpr ::std::uintptr_t rva = 0xC5E5B20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EDKLPHAPIOD"; using Fn = Fn_EDKLPHAPIOD; };
    ::Il2CppObject* EDKLPHAPIOD(::DALGALNGMDM* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_EDKLPHAPIOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DALGALNGMDM*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_EDKLPHAPIOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EDKLPHAPIOD(::DALGALNGMDM* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_AIHNOLEAEBP = ::Il2CppObject* (*)(void*, ::OMDAIEBIDMP*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_AIHNOLEAEBP { static constexpr ::std::uintptr_t rva = 0xC5E5C20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AIHNOLEAEBP"; using Fn = Fn_AIHNOLEAEBP; };
    ::Il2CppObject* AIHNOLEAEBP(::OMDAIEBIDMP* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_AIHNOLEAEBP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OMDAIEBIDMP*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_AIHNOLEAEBP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AIHNOLEAEBP(::OMDAIEBIDMP* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_CNBLLPLICAA = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CNBLLPLICAA { static constexpr ::std::uintptr_t rva = 0xC5E5D20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CNBLLPLICAA"; using Fn = Fn_CNBLLPLICAA; };
    ::Il2CppObject* CNBLLPLICAA(::System::UInt32 a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_CNBLLPLICAA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_CNBLLPLICAA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CNBLLPLICAA(::System::UInt32 a1, ::System::UInt32 a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3);
    }
    using Fn_FDMCPIPLHAG = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_FDMCPIPLHAG { static constexpr ::std::uintptr_t rva = 0xC5E5F40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FDMCPIPLHAG"; using Fn = Fn_FDMCPIPLHAG; };
    ::Il2CppObject* FDMCPIPLHAG(::System::UInt32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_FDMCPIPLHAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_FDMCPIPLHAG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FDMCPIPLHAG(::System::UInt32 a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_AKDBNIKMIIN = ::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_AKDBNIKMIIN { static constexpr ::std::uintptr_t rva = 0xC5E6040u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AKDBNIKMIIN"; using Fn = Fn_AKDBNIKMIIN; };
    ::Il2CppObject* AKDBNIKMIIN(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_AKDBNIKMIIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_AKDBNIKMIIN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_AKDBNIKMIIN(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_DAMLDNBPGEB = ::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_DAMLDNBPGEB { static constexpr ::std::uintptr_t rva = 0xC5E6110u; static constexpr int slot = 10; static constexpr ::std::string_view name = "DAMLDNBPGEB"; using Fn = Fn_DAMLDNBPGEB; };
    ::Il2CppObject* DAMLDNBPGEB(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_DAMLDNBPGEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_DAMLDNBPGEB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_DAMLDNBPGEB(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2);
    }
    using Fn_OFFLNEPLJNB = ::Il2CppObject* (*)(void*, ::KPNDLNCAECC*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_OFFLNEPLJNB { static constexpr ::std::uintptr_t rva = 0xC5E5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFFLNEPLJNB"; using Fn = Fn_OFFLNEPLJNB; };
    ::Il2CppObject* OFFLNEPLJNB(::KPNDLNCAECC* a1, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_OFFLNEPLJNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::KPNDLNCAECC*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_OFFLNEPLJNB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NAJNCENOOJP = ::System::Void (*)(::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_NAJNCENOOJP { static constexpr ::std::uintptr_t rva = 0xC5E61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAJNCENOOJP"; using Fn = Fn_NAJNCENOOJP; };
    static ::System::Void NAJNCENOOJP(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LCBFIHEMOOC_NAJNCENOOJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LCBFIHEMOOC_NAJNCENOOJP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LCBFIHEMOOC) == 0x20, "LCBFIHEMOOC size mismatch");
static_assert(offsetof(LCBFIHEMOOC, AFNICFLPPOK) == 0x10, "LCBFIHEMOOC.AFNICFLPPOK offset mismatch");
static_assert(offsetof(LCBFIHEMOOC, MJHHLOPFDNK) == 0x18, "LCBFIHEMOOC.MJHHLOPFDNK offset mismatch");
UNITYSDK_DIAG_POP
