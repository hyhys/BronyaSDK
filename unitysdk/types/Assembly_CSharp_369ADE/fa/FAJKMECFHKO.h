#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FAJKMECFHKO_HCDBMMFEHHK_OFFSET UNITYSDK_OFFSET(0x17070310)
#define FAJKMECFHKO_HCDBMMFEHHK_OFFSET_2 UNITYSDK_OFFSET(0x170703A0)

namespace offsets {
struct FAJKMECFHKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59817u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HCDBMMFEHHK = 0x17070310u;
    static constexpr ::std::uintptr_t kRva_HCDBMMFEHHK_2 = 0x170703A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAJKMECFHKO_TypeDefinitionIndex = 59817u;
#pragma pack(push, 1)
class FAJKMECFHKO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HCDBMMFEHHK = ::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_HCDBMMFEHHK { static constexpr ::std::uintptr_t rva = 0x17070310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDBMMFEHHK"; using Fn = Fn_HCDBMMFEHHK; };
    static ::System::Boolean HCDBMMFEHHK(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJKMECFHKO_HCDBMMFEHHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJKMECFHKO_HCDBMMFEHHK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HCDBMMFEHHK_2 = ::System::Boolean (*)(::RPG::GameCore::TaskConfig*, const ::MethodInfo*);
    struct Hook_HCDBMMFEHHK_2 { static constexpr ::std::uintptr_t rva = 0x170703A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDBMMFEHHK"; using Fn = Fn_HCDBMMFEHHK_2; };
    static ::System::Boolean HCDBMMFEHHK_2(::RPG::GameCore::TaskConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAJKMECFHKO_HCDBMMFEHHK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TaskConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAJKMECFHKO_HCDBMMFEHHK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAJKMECFHKO) == 0x10, "FAJKMECFHKO size mismatch");
UNITYSDK_DIAG_POP
