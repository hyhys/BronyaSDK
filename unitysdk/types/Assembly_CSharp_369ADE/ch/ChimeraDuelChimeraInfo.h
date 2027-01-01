#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDBA980)
#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDBB0A0)
#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0xDDB5410)
#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_GETDATAWITHINRARITY_OFFSET UNITYSDK_OFFSET(0xDDBB130)
#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_ISCOREFLAMEVESSEL_OFFSET UNITYSDK_OFFSET(0xDDBA0A0)
#define RPG_CLIENT_CHIMERADUELCHIMERAINFO_GETCOREFLAMEVESSELCAPACITY_OFFSET UNITYSDK_OFFSET(0xDDBB3E0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelChimeraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65963u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CoreflameChimeras = 0x10u;
    static constexpr ::std::size_t kField_m_DataDict = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDBA980u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDBB0A0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xDDB5410u;
    static constexpr ::std::uintptr_t kRva_GetDataWithinRarity = 0xDDBB130u;
    static constexpr ::std::uintptr_t kRva_IsCoreflameVessel = 0xDDBA0A0u;
    static constexpr ::std::uintptr_t kRva_GetCoreflameVesselCapacity = 0xDDBB3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelChimeraInfo_TypeDefinitionIndex = 65963u;
#pragma pack(push, 1)
class ChimeraDuelChimeraInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraDuelChimeraInfo__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::ChimeraDuelChimeraInfo__u_u_c_u_DisplayClass5_0;
    ::Il2CppObject* m_CoreflameChimeras; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraDuelChimeraData*>* m_DataDict; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDBA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDBB0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::ChimeraDuelChimeraData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xDDB5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::RPG::Client::ChimeraDuelChimeraData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelChimeraData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_GETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDataWithinRarity = ::Il2CppList<::RPG::Client::ChimeraDuelChimeraData*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDataWithinRarity { static constexpr ::std::uintptr_t rva = 0xDDBB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDataWithinRarity"; using Fn = Fn_GetDataWithinRarity; };
    ::Il2CppList<::RPG::Client::ChimeraDuelChimeraData*>* GetDataWithinRarity(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_GETDATAWITHINRARITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChimeraDuelChimeraData*>* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_GETDATAWITHINRARITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsCoreflameVessel = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCoreflameVessel { static constexpr ::std::uintptr_t rva = 0xDDBA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCoreflameVessel"; using Fn = Fn_IsCoreflameVessel; };
    ::System::Boolean IsCoreflameVessel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_ISCOREFLAMEVESSEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_ISCOREFLAMEVESSEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCoreflameVesselCapacity = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCoreflameVesselCapacity { static constexpr ::std::uintptr_t rva = 0xDDBB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoreflameVesselCapacity"; using Fn = Fn_GetCoreflameVesselCapacity; };
    ::System::Int32 GetCoreflameVesselCapacity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELCHIMERAINFO_GETCOREFLAMEVESSELCAPACITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELCHIMERAINFO_GETCOREFLAMEVESSELCAPACITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelChimeraInfo) == 0x20, "ChimeraDuelChimeraInfo size mismatch");
static_assert(offsetof(ChimeraDuelChimeraInfo, m_CoreflameChimeras) == 0x10, "ChimeraDuelChimeraInfo.m_CoreflameChimeras offset mismatch");
static_assert(offsetof(ChimeraDuelChimeraInfo, m_DataDict) == 0x18, "ChimeraDuelChimeraInfo.m_DataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
