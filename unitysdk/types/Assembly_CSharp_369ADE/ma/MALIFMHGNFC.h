#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MALIFMHGNFC_AOBBAOPIHHB_OFFSET UNITYSDK_OFFSET(0xC86FCC0)

namespace offsets {
struct MALIFMHGNFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64785u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AOBBAOPIHHB = 0xC86FCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MALIFMHGNFC_TypeDefinitionIndex = 64785u;
#pragma pack(push, 1)
class MALIFMHGNFC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AOBBAOPIHHB = ::System::Boolean (*)(::RPG::GameCore::GroupCategory, const ::MethodInfo*);
    struct Hook_AOBBAOPIHHB { static constexpr ::std::uintptr_t rva = 0xC86FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBBAOPIHHB"; using Fn = Fn_AOBBAOPIHHB; };
    static ::System::Boolean AOBBAOPIHHB(::RPG::GameCore::GroupCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MALIFMHGNFC_AOBBAOPIHHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GroupCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MALIFMHGNFC_AOBBAOPIHHB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MALIFMHGNFC) == 0x10, "MALIFMHGNFC size mismatch");
UNITYSDK_DIAG_POP
