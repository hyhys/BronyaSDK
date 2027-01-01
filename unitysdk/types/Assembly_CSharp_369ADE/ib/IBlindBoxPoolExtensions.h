#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLEXTENSIONS_ISCLOSED_OFFSET UNITYSDK_OFFSET(0xDB25C00)
#define RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLEXTENSIONS_GETCLOSEDHINTTEXT_OFFSET UNITYSDK_OFFSET(0xDB28690)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct IBlindBoxPoolExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78519u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsClosed = 0xDB25C00u;
    static constexpr ::std::uintptr_t kRva_GetClosedHintText = 0xDB28690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxPoolExtensions_TypeDefinitionIndex = 78519u;
#pragma pack(push, 1)
class IBlindBoxPoolExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsClosed = ::System::Boolean (*)(::RPG::Client::BlindBox::Pool::IBlindBoxPool*, const ::MethodInfo*);
    struct Hook_IsClosed { static constexpr ::std::uintptr_t rva = 0xDB25C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsClosed"; using Fn = Fn_IsClosed; };
    static ::System::Boolean IsClosed(::RPG::Client::BlindBox::Pool::IBlindBoxPool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLEXTENSIONS_ISCLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::BlindBox::Pool::IBlindBoxPool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLEXTENSIONS_ISCLOSED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetClosedHintText = ::RPG::Client::TextID (*)(::RPG::Client::BlindBox::Pool::IBlindBoxPool*, const ::MethodInfo*);
    struct Hook_GetClosedHintText { static constexpr ::std::uintptr_t rva = 0xDB28690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClosedHintText"; using Fn = Fn_GetClosedHintText; };
    static ::RPG::Client::TextID GetClosedHintText(::RPG::Client::BlindBox::Pool::IBlindBoxPool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLEXTENSIONS_GETCLOSEDHINTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::Client::BlindBox::Pool::IBlindBoxPool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_IBLINDBOXPOOLEXTENSIONS_GETCLOSEDHINTTEXT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxPoolExtensions) == 0x10, "IBlindBoxPoolExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
