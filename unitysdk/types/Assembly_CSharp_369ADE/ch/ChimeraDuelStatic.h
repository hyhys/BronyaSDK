#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELSTATIC_GET_INFOSERVICE_OFFSET UNITYSDK_OFFSET(0xDDE1430)
#define RPG_CLIENT_CHIMERADUELSTATIC_SET_INFOSERVICE_OFFSET UNITYSDK_OFFSET(0xDDE1440)
#define RPG_CLIENT_CHIMERADUELSTATIC_INITINFOSERVICE_OFFSET UNITYSDK_OFFSET(0xDDDE9F0)
#define RPG_CLIENT_CHIMERADUELSTATIC_DISPOSEINFOSERVICE_OFFSET UNITYSDK_OFFSET(0xDDDF3F0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65930u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_InfoService_k_u_BackingField = 0x66E0u;
    static constexpr ::std::uintptr_t kRva_get_InfoService = 0xDDE1430u;
    static constexpr ::std::uintptr_t kRva_set_InfoService = 0xDDE1440u;
    static constexpr ::std::uintptr_t kRva_InitInfoService = 0xDDDE9F0u;
    static constexpr ::std::uintptr_t kRva_DisposeInfoService = 0xDDDF3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelStatic_TypeDefinitionIndex = 65930u;
#pragma pack(push, 1)
class ChimeraDuelStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ChimeraDuelInfoCollectionService** StaticGet_m_InfoService_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::ChimeraDuelInfoCollectionService**>(::Il2CppClass::GetStaticFieldFromIndex(ChimeraDuelStatic_TypeDefinitionIndex, 0x66E0u));
    }
    using Fn_get_InfoService = ::RPG::Client::ChimeraDuelInfoCollectionService* (*)(const ::MethodInfo*);
    struct Hook_get_InfoService { static constexpr ::std::uintptr_t rva = 0xDDE1430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InfoService"; using Fn = Fn_get_InfoService; };
    static ::RPG::Client::ChimeraDuelInfoCollectionService* get_InfoService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSTATIC_GET_INFOSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelInfoCollectionService* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSTATIC_GET_INFOSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_InfoService = ::System::Void (*)(::RPG::Client::ChimeraDuelInfoCollectionService*, const ::MethodInfo*);
    struct Hook_set_InfoService { static constexpr ::std::uintptr_t rva = 0xDDE1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InfoService"; using Fn = Fn_set_InfoService; };
    static ::System::Void set_InfoService(::RPG::Client::ChimeraDuelInfoCollectionService* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSTATIC_SET_INFOSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::ChimeraDuelInfoCollectionService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSTATIC_SET_INFOSERVICE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitInfoService = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitInfoService { static constexpr ::std::uintptr_t rva = 0xDDDE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitInfoService"; using Fn = Fn_InitInfoService; };
    static ::System::Void InitInfoService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSTATIC_INITINFOSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSTATIC_INITINFOSERVICE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DisposeInfoService = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DisposeInfoService { static constexpr ::std::uintptr_t rva = 0xDDDF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeInfoService"; using Fn = Fn_DisposeInfoService; };
    static ::System::Void DisposeInfoService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSTATIC_DISPOSEINFOSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSTATIC_DISPOSEINFOSERVICE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelStatic) == 0x10, "ChimeraDuelStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
