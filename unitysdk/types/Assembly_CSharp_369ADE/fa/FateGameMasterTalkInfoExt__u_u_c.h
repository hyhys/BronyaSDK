#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE1F7AC0)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE1F7B00)
#define RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_U_U_C_GETRANDOMITEMSONOVERVIEWPAGE_B_1_0_OFFSET UNITYSDK_OFFSET(0xE1F7B10)

namespace RPG::Client {
namespace offsets {
struct FateGameMasterTalkInfoExt__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66739u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x59E30u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x59E38u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE1F7AC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1F7B00u;
    static constexpr ::std::uintptr_t kRva_m_GetRandomItemsOnOverviewPage_b_u_1_0 = 0xE1F7B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameMasterTalkInfoExt__u_u_c_TypeDefinitionIndex = 66739u;
#pragma pack(push, 1)
class FateGameMasterTalkInfoExt__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FateGameMasterTalkInfoExt__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::FateGameMasterTalkInfoExt__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FateGameMasterTalkInfoExt__u_u_c_TypeDefinitionIndex, 0x59E30u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(FateGameMasterTalkInfoExt__u_u_c_TypeDefinitionIndex, 0x59E38u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE1F7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1F7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRandomItemsOnOverviewPage_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateGameMasterTalkInfoItem*, const ::MethodInfo*);
    struct Hook_m_GetRandomItemsOnOverviewPage_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE1F7B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRandomItemsOnOverviewPage>b__1_0"; using Fn = Fn_m_GetRandomItemsOnOverviewPage_b_u_1_0; };
    ::System::Boolean m_GetRandomItemsOnOverviewPage_b_u_1_0(::RPG::Client::FateGameMasterTalkInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_U_U_C_GETRANDOMITEMSONOVERVIEWPAGE_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateGameMasterTalkInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEMASTERTALKINFOEXT_U_U_C_GETRANDOMITEMSONOVERVIEWPAGE_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameMasterTalkInfoExt__u_u_c) == 0x10, "FateGameMasterTalkInfoExt__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
