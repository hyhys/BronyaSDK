#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWSLIMAOICONTALKOPTIONEXTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE7D39A0)

namespace RPG::Client {
namespace offsets {
struct LimaoNewsLimaoIconTalkOptionExtData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71189u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserIDList = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7D39A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsLimaoIconTalkOptionExtData_TypeDefinitionIndex = 71189u;
#pragma pack(push, 1)
class LimaoNewsLimaoIconTalkOptionExtData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* UserIDList; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7D39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWSLIMAOICONTALKOPTIONEXTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWSLIMAOICONTALKOPTIONEXTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsLimaoIconTalkOptionExtData) == 0x18, "LimaoNewsLimaoIconTalkOptionExtData size mismatch");
static_assert(offsetof(LimaoNewsLimaoIconTalkOptionExtData, UserIDList) == 0x10, "LimaoNewsLimaoIconTalkOptionExtData.UserIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
