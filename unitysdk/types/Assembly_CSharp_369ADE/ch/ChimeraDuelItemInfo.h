#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELITEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDDD3810)
#define RPG_CLIENT_CHIMERADUELITEMINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDD4210)
#define RPG_CLIENT_CHIMERADUELITEMINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0xDDCB640)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelItemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65989u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DataDict = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDD3810u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDD4210u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xDDCB640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelItemInfo_TypeDefinitionIndex = 65989u;
#pragma pack(push, 1)
class ChimeraDuelItemInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChimeraDuelItemInfo__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ChimeraDuelItemData*>* m_DataDict; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDD3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDD4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::ChimeraDuelItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xDDCB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::RPG::Client::ChimeraDuelItemData* GetData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELITEMINFO_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELITEMINFO_GETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelItemInfo) == 0x18, "ChimeraDuelItemInfo size mismatch");
static_assert(offsetof(ChimeraDuelItemInfo, m_DataDict) == 0x10, "ChimeraDuelItemInfo.m_DataDict offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
