#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_APPUTILS_CNAMEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xD8E1D30)

namespace RPG::Client {
namespace offsets {
struct AppUtils__CNameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61691u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IP = 0x0u;
    static constexpr ::std::size_t kField_CName = 0x8u;
    static constexpr ::std::uint32_t kStatic_Emtpy = 0x4F960u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD8E1D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppUtils__CNameData_TypeDefinitionIndex = 61691u;
#pragma pack(push, 1)
struct AppUtils__CNameData {
    ::System::String* IP; // 0x0
    ::System::String* CName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::AppUtils__CNameData* StaticGet_Emtpy() noexcept {
        return reinterpret_cast<::RPG::Client::AppUtils__CNameData*>(::Il2CppClass::GetStaticFieldFromIndex(AppUtils__CNameData_TypeDefinitionIndex, 0x4F960u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD8E1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_APPUTILS_CNAMEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_APPUTILS_CNAMEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppUtils__CNameData) == 0x10, "AppUtils__CNameData size mismatch");
static_assert(offsetof(AppUtils__CNameData, IP) == 0x0, "AppUtils__CNameData.IP offset mismatch");
static_assert(offsetof(AppUtils__CNameData, CName) == 0x8, "AppUtils__CNameData.CName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
