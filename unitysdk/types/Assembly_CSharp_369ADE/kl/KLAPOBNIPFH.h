#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FloorConnectivityData.h"

#define KLAPOBNIPFH_CTOR_OFFSET UNITYSDK_OFFSET(0xC427B00)
#define KLAPOBNIPFH_SETUPDATA_OFFSET UNITYSDK_OFFSET(0xC4266C0)
#define KLAPOBNIPFH_OPIEMPGICII_OFFSET UNITYSDK_OFFSET(0xC426EE0)
#define KLAPOBNIPFH_BKFOGIJHFIH_OFFSET UNITYSDK_OFFSET(0xC4273D0)
#define KLAPOBNIPFH_TRYFINDNEXTPOINT_OFFSET UNITYSDK_OFFSET(0xC427680)
#define KLAPOBNIPFH_NEMHFAMJPEH_OFFSET UNITYSDK_OFFSET(0xC427A40)

namespace offsets {
struct KLAPOBNIPFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66868u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPNAHECJMBC = 0x40u;
    static constexpr ::std::size_t kField_EKACEGACALB = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC427B00u;
    static constexpr ::std::uintptr_t kRva_SetupData = 0xC4266C0u;
    static constexpr int kSlot_SetupData = 4;
    static constexpr ::std::uintptr_t kRva_OPIEMPGICII = 0xC426EE0u;
    static constexpr ::std::uintptr_t kRva_BKFOGIJHFIH = 0xC4273D0u;
    static constexpr ::std::uintptr_t kRva_TryFindNextPoint = 0xC427680u;
    static constexpr int kSlot_TryFindNextPoint = 6;
    static constexpr ::std::uintptr_t kRva_NEMHFAMJPEH = 0xC427A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLAPOBNIPFH_TypeDefinitionIndex = 66868u;
#pragma pack(push, 1)
class KLAPOBNIPFH : public ::RPG::Client::FloorConnectivityData {
public:
    ::Il2CppList<::RPG::Client::RogueSiteData*>* DPNAHECJMBC; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* EKACEGACALB; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC427B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLAPOBNIPFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLAPOBNIPFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupData { static constexpr ::std::uintptr_t rva = 0xC4266C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SetupData"; using Fn = Fn_SetupData; };
    ::System::Void SetupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLAPOBNIPFH_SETUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLAPOBNIPFH_SETUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OPIEMPGICII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPIEMPGICII { static constexpr ::std::uintptr_t rva = 0xC426EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPIEMPGICII"; using Fn = Fn_OPIEMPGICII; };
    ::System::Void OPIEMPGICII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLAPOBNIPFH_OPIEMPGICII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLAPOBNIPFH_OPIEMPGICII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BKFOGIJHFIH = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BKFOGIJHFIH { static constexpr ::std::uintptr_t rva = 0xC4273D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKFOGIJHFIH"; using Fn = Fn_BKFOGIJHFIH; };
    ::System::Void BKFOGIJHFIH(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLAPOBNIPFH_BKFOGIJHFIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLAPOBNIPFH_BKFOGIJHFIH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryFindNextPoint = ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*, const ::MethodInfo*);
    struct Hook_TryFindNextPoint { static constexpr ::std::uintptr_t rva = 0xC427680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TryFindNextPoint"; using Fn = Fn_TryFindNextPoint; };
    ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* TryFindNextPoint(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLAPOBNIPFH_TRYFINDNEXTPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLAPOBNIPFH_TRYFINDNEXTPOINT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* CallVirtual_TryFindNextPoint(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::FloorConnectivityData__EdgeConnectionInfo* a3) {
        return ::unitysdk::invoke_virtual<::RPG::Client::FloorConnectivityData__EdgeConnectionInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_NEMHFAMJPEH = ::System::UInt32 (*)(void*, ::RPG::Client::RogueSiteData*, const ::MethodInfo*);
    struct Hook_NEMHFAMJPEH { static constexpr ::std::uintptr_t rva = 0xC427A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEMHFAMJPEH"; using Fn = Fn_NEMHFAMJPEH; };
    ::System::UInt32 NEMHFAMJPEH(::RPG::Client::RogueSiteData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLAPOBNIPFH_NEMHFAMJPEH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueSiteData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLAPOBNIPFH_NEMHFAMJPEH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLAPOBNIPFH) == 0x50, "KLAPOBNIPFH size mismatch");
static_assert(offsetof(KLAPOBNIPFH, DPNAHECJMBC) == 0x40, "KLAPOBNIPFH.DPNAHECJMBC offset mismatch");
static_assert(offsetof(KLAPOBNIPFH, EKACEGACALB) == 0x48, "KLAPOBNIPFH.EKACEGACALB offset mismatch");
UNITYSDK_DIAG_POP
