#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CAKERACEACTIVITYDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDBA2C50)
#define RPG_CLIENT_CAKERACEACTIVITYDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA2C90)
#define RPG_CLIENT_CAKERACEACTIVITYDATA_U_U_C_GOTOENTRANCEPAGE_B_5_1_OFFSET UNITYSDK_OFFSET(0xDBA2CA0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceActivityData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64174u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6E400u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_1 = 0x6E408u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDBA2C50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA2C90u;
    static constexpr ::std::uintptr_t kRva_u_u_GotoEntrancePage_b_u_5_1 = 0xDBA2CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActivityData__u_u_c_TypeDefinitionIndex = 64174u;
#pragma pack(push, 1)
class CakeRaceActivityData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::CakeRaceActivityData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::CakeRaceActivityData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceActivityData__u_u_c_TypeDefinitionIndex, 0x6E400u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_5_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(CakeRaceActivityData__u_u_c_TypeDefinitionIndex, 0x6E408u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDBA2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEACTIVITYDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEACTIVITYDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEACTIVITYDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEACTIVITYDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GotoEntrancePage_b_u_5_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_GotoEntrancePage_b_u_5_1 { static constexpr ::std::uintptr_t rva = 0xDBA2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GotoEntrancePage>b__5_1"; using Fn = Fn_u_u_GotoEntrancePage_b_u_5_1; };
    ::System::Void u_u_GotoEntrancePage_b_u_5_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACEACTIVITYDATA_U_U_C_GOTOENTRANCEPAGE_B_5_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACEACTIVITYDATA_U_U_C_GOTOENTRANCEPAGE_B_5_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActivityData__u_u_c) == 0x10, "CakeRaceActivityData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
