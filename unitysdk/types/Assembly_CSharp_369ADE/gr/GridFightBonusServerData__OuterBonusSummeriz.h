#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightUpdateSummarizer.h"

#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_CTOR_OFFSET UNITYSDK_OFFSET(0xE417BD0)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_ISCONCERNEDWITH_OFFSET UNITYSDK_OFFSET(0xE417970)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_UPDATEBEFORE_OFFSET UNITYSDK_OFFSET(0xE417A40)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_UPDATEAFTER_OFFSET UNITYSDK_OFFSET(0xE417AD0)
#define RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_UPDATECOIN_OFFSET UNITYSDK_OFFSET(0xE417B70)

namespace RPG::Client {
namespace offsets {
struct GridFightBonusServerData__OuterBonusSummerizer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67089u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResultData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE417BD0u;
    static constexpr ::std::uintptr_t kRva_IsConcernedWith = 0xE417970u;
    static constexpr int kSlot_IsConcernedWith = 5;
    static constexpr ::std::uintptr_t kRva_UpdateBefore = 0xE417A40u;
    static constexpr int kSlot_UpdateBefore = 8;
    static constexpr ::std::uintptr_t kRva_UpdateAfter = 0xE417AD0u;
    static constexpr int kSlot_UpdateAfter = 9;
    static constexpr ::std::uintptr_t kRva_UpdateCoin = 0xE417B70u;
    static constexpr int kSlot_UpdateCoin = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightBonusServerData__OuterBonusSummerizer_TypeDefinitionIndex = 67089u;
#pragma pack(push, 1)
class GridFightBonusServerData__OuterBonusSummerizer : public ::RPG::Client::GridFightUpdateSummarizer {
public:
    ::RPG::Client::GridFightBonusResultData* m_ResultData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE417BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsConcernedWith = ::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_IsConcernedWith { static constexpr ::std::uintptr_t rva = 0xE417970u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsConcernedWith"; using Fn = Fn_IsConcernedWith; };
    ::System::Boolean IsConcernedWith(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_ISCONCERNEDWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_ISCONCERNEDWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsConcernedWith(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_UpdateBefore = ::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateBefore { static constexpr ::std::uintptr_t rva = 0xE417A40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "UpdateBefore"; using Fn = Fn_UpdateBefore; };
    ::System::Void UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_UPDATEBEFORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_UPDATEBEFORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateBefore(::JJDFGMMMCMI a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_UpdateAfter = ::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*);
    struct Hook_UpdateAfter { static constexpr ::std::uintptr_t rva = 0xE417AD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "UpdateAfter"; using Fn = Fn_UpdateAfter; };
    ::System::Void UpdateAfter(::JJDFGMMMCMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_UPDATEAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JJDFGMMMCMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_UPDATEAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateAfter(::JJDFGMMMCMI a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_UpdateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateCoin { static constexpr ::std::uintptr_t rva = 0xE417B70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "UpdateCoin"; using Fn = Fn_UpdateCoin; };
    ::System::Void UpdateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_UPDATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTBONUSSERVERDATA_OUTERBONUSSUMMERIZER_UPDATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCoin(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightBonusServerData__OuterBonusSummerizer) == 0x18, "GridFightBonusServerData__OuterBonusSummerizer size mismatch");
static_assert(offsetof(GridFightBonusServerData__OuterBonusSummerizer, m_ResultData) == 0x10, "GridFightBonusServerData__OuterBonusSummerizer.m_ResultData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
