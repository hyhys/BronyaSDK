#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYSELECTFRIENDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECB4BA0)
#define RPG_CLIENT_MONOPOLYSELECTFRIENDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEC90BA0)

namespace RPG::Client {
namespace offsets {
struct MonopolySelectFriendData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69384u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubCoin = 0x10u;
    static constexpr ::std::size_t kField_FriendUID = 0x14u;
    static constexpr ::std::size_t kField_AddCoin = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB4BA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEC90BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolySelectFriendData_TypeDefinitionIndex = 69384u;
#pragma pack(push, 1)
class MonopolySelectFriendData : public ::Il2CppObject {
public:
    ::System::UInt32 SubCoin; // 0x10
    ::System::UInt32 FriendUID; // 0x14
    ::System::UInt32 AddCoin; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB4BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTFRIENDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTFRIENDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonopolySelectFriendData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEC90BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonopolySelectFriendData* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYSELECTFRIENDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolySelectFriendData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYSELECTFRIENDDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolySelectFriendData) == 0x20, "MonopolySelectFriendData size mismatch");
static_assert(offsetof(MonopolySelectFriendData, SubCoin) == 0x10, "MonopolySelectFriendData.SubCoin offset mismatch");
static_assert(offsetof(MonopolySelectFriendData, FriendUID) == 0x14, "MonopolySelectFriendData.FriendUID offset mismatch");
static_assert(offsetof(MonopolySelectFriendData, AddCoin) == 0x18, "MonopolySelectFriendData.AddCoin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
