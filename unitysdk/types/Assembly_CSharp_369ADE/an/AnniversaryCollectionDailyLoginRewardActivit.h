#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/da/DailyLoginRewardActivityData.h"

#define RPG_CLIENT_ANNIVERSARYCOLLECTIONDAILYLOGINREWARDACTIVITYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8D4C60)
#define RPG_CLIENT_ANNIVERSARYCOLLECTIONDAILYLOGINREWARDACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET UNITYSDK_OFFSET(0xD8D4C70)

namespace RPG::Client {
namespace offsets {
struct AnniversaryCollectionDailyLoginRewardActivityData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64164u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8D4C60u;
    static constexpr ::std::uintptr_t kRva_IsExtraCondSatisfy = 0xD8D4C70u;
    static constexpr int kSlot_IsExtraCondSatisfy = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnniversaryCollectionDailyLoginRewardActivityData_TypeDefinitionIndex = 64164u;
#pragma pack(push, 1)
class AnniversaryCollectionDailyLoginRewardActivityData : public ::RPG::Client::DailyLoginRewardActivityData {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8D4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONDAILYLOGINREWARDACTIVITYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONDAILYLOGINREWARDACTIVITYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsExtraCondSatisfy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsExtraCondSatisfy { static constexpr ::std::uintptr_t rva = 0xD8D4C70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IsExtraCondSatisfy"; using Fn = Fn_IsExtraCondSatisfy; };
    ::System::Boolean IsExtraCondSatisfy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANNIVERSARYCOLLECTIONDAILYLOGINREWARDACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANNIVERSARYCOLLECTIONDAILYLOGINREWARDACTIVITYDATA_ISEXTRACONDSATISFY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsExtraCondSatisfy() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnniversaryCollectionDailyLoginRewardActivityData) == 0xA8, "AnniversaryCollectionDailyLoginRewardActivityData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
