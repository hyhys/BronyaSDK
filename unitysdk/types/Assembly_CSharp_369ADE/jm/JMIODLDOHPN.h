#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JMIODLDOHPN_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0xC184250)
#define JMIODLDOHPN_MGIAPKNODHI_OFFSET UNITYSDK_OFFSET(0xC1842A0)

namespace offsets {
struct JMIODLDOHPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62112u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0xC184250u;
    static constexpr ::std::uintptr_t kRva_MGIAPKNODHI = 0xC1842A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JMIODLDOHPN_TypeDefinitionIndex = 62112u;
#pragma pack(push, 1)
class JMIODLDOHPN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JJNFOPNOPBF = ::System::Boolean (*)(::RPG::GameCore::PreloadItemFlag, ::RPG::GameCore::PreloadItemFlag, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0xC184250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    static ::System::Boolean JJNFOPNOPBF(::RPG::GameCore::PreloadItemFlag a1, ::RPG::GameCore::PreloadItemFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIODLDOHPN_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::PreloadItemFlag, ::RPG::GameCore::PreloadItemFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIODLDOHPN_JJNFOPNOPBF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGIAPKNODHI = ::System::Boolean (*)(::RPG::GameCore::PreloadItemFlag, ::RPG::GameCore::PreloadItemFlag, const ::MethodInfo*);
    struct Hook_MGIAPKNODHI { static constexpr ::std::uintptr_t rva = 0xC1842A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGIAPKNODHI"; using Fn = Fn_MGIAPKNODHI; };
    static ::System::Boolean MGIAPKNODHI(::RPG::GameCore::PreloadItemFlag a1, ::RPG::GameCore::PreloadItemFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JMIODLDOHPN_MGIAPKNODHI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::PreloadItemFlag, ::RPG::GameCore::PreloadItemFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JMIODLDOHPN_MGIAPKNODHI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JMIODLDOHPN) == 0x10, "JMIODLDOHPN size mismatch");
UNITYSDK_DIAG_POP
