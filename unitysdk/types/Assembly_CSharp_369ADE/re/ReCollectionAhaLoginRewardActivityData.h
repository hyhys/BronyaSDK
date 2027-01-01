#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DailyLoginRewardActivityData.h"

#define RPG_CLIENT_RECOLLECTIONAHALOGINREWARDACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF271D30)
#define RPG_CLIENT_RECOLLECTIONAHALOGINREWARDACTIVITYDATA_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0xF271D40)

namespace RPG::Client {
namespace offsets {
struct ReCollectionAhaLoginRewardActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64234u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF271D30u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplay = 0xF271D40u;
    static constexpr int kSlot_get_IsDisplay = 20;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReCollectionAhaLoginRewardActivityData_TypeDefinitionIndex = 64234u;
#pragma pack(push, 1)
class ReCollectionAhaLoginRewardActivityData : public ::RPG::Client::DailyLoginRewardActivityData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF271D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHALOGINREWARDACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHALOGINREWARDACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplay { static constexpr ::std::uintptr_t rva = 0xF271D40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_IsDisplay"; using Fn = Fn_get_IsDisplay; };
    ::System::Boolean get_IsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECOLLECTIONAHALOGINREWARDACTIVITYDATA_GET_ISDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECOLLECTIONAHALOGINREWARDACTIVITYDATA_GET_ISDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisplay() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReCollectionAhaLoginRewardActivityData) == 0xA8, "ReCollectionAhaLoginRewardActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
