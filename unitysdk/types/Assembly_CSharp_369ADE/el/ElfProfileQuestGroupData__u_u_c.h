#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE107040)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE107080)
#define RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_U_U_C_ISGROUPCLOSED_B_5_0_OFFSET UNITYSDK_OFFSET(0xE107090)

namespace RPG::Client {
namespace offsets {
struct ElfProfileQuestGroupData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66339u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x48BC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_5_0 = 0x48BC8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE107040u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE107080u;
    static constexpr ::std::uintptr_t kRva_u_u_IsGroupClosed_b_u_5_0 = 0xE107090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfProfileQuestGroupData__u_u_c_TypeDefinitionIndex = 66339u;
#pragma pack(push, 1)
class ElfProfileQuestGroupData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ElfProfileQuestGroupData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ElfProfileQuestGroupData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ElfProfileQuestGroupData__u_u_c_TypeDefinitionIndex, 0x48BC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_5_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ElfProfileQuestGroupData__u_u_c_TypeDefinitionIndex, 0x48BC8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE107040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE107080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_IsGroupClosed_b_u_5_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_IsGroupClosed_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xE107090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_IsGroupClosed>b__5_0"; using Fn = Fn_u_u_IsGroupClosed_b_u_5_0; };
    ::System::Boolean u_u_IsGroupClosed_b_u_5_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_U_U_C_ISGROUPCLOSED_B_5_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFPROFILEQUESTGROUPDATA_U_U_C_ISGROUPCLOSED_B_5_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfProfileQuestGroupData__u_u_c) == 0x10, "ElfProfileQuestGroupData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
