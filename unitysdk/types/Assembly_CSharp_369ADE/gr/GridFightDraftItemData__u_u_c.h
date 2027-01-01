#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE430F00)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE430F40)
#define RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_U_U_C_GET_ISTRAITTRACKED_B_13_0_OFFSET UNITYSDK_OFFSET(0xE430F50)

namespace RPG::Client {
namespace offsets {
struct GridFightDraftItemData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67264u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x76410u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x76418u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE430F00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE430F40u;
    static constexpr ::std::uintptr_t kRva__get_IsTraitTracked_b_u_13_0 = 0xE430F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightDraftItemData__u_u_c_TypeDefinitionIndex = 67264u;
#pragma pack(push, 1)
class GridFightDraftItemData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightDraftItemData__u_u_c_TypeDefinitionIndex, 0x76410u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightDraftItemData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightDraftItemData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightDraftItemData__u_u_c_TypeDefinitionIndex, 0x76418u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE430F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE430F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsTraitTracked_b_u_13_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_IsTraitTracked_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xE430F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsTraitTracked>b__13_0"; using Fn = Fn__get_IsTraitTracked_b_u_13_0; };
    ::System::Boolean _get_IsTraitTracked_b_u_13_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_U_U_C_GET_ISTRAITTRACKED_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTDRAFTITEMDATA_U_U_C_GET_ISTRAITTRACKED_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightDraftItemData__u_u_c) == 0x10, "GridFightDraftItemData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
